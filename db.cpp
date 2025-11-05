#include "todo.hpp"

ToDo::~ToDo(){
  mysql_close(connect);
}

std::string ToDo::datetime(){
  std::time_t t = std::time(nullptr);
  std::tm local_tm = *std::localtime(&t);
  std::ostringstream oss;
  oss << std::put_time(&local_tm, "%d/%m/%Y %H:%M:%S");
  const std::string out = oss.str();
  return out;
}

void ToDo::log(const std::string& msg){
  std::ofstream logfile("./server.log", std::ios::app);
  logfile << datetime() << " " << msg + '\n';
}

bool ToDo::auth(const std::string& user, const std::string& pass){
  std::string query = "SELECT 1 FROM login WHERE user = '" + user + "' AND pass = SHA2('" + pass + "', 256) LIMIT 1";
   
  if(mysql_query(connect, query.c_str())){
    log("Falha ao EXECUTAR a consulta.");
    return false;
  }

  store_update();

  bool ok =mysql_num_rows(res) > 0;
  
  mysql_free_result(res);
  if(ok) select_user();

  return ok;
}

void ToDo::store_update(){
  res = mysql_store_result(connect);
  if(!res){
    log("Falha ao OBTER o resultado");
  }
}

void ToDo::select_user(){
  std::string query = "SELECT name FROM login WHERE user = '" + user + "'";
  if(mysql_query(connect, query.c_str())){
    log("Falha ao EXECUTAR a consulta.");
  }
   
  store_update();
  MYSQL_ROW row = mysql_fetch_row(res);
  if(row && row[0]){
      this->user = row[0];
  }else{
    log("Nenhum resultado encontrado.");
  }

  mysql_free_result(res);
}

void ToDo::select_tasks(){
  tasks.clear();
  std::string query = "SELECT * FROM tasks";
  if(mysql_query(connect, query.c_str())){
    log("Falha ao SELECIONAR as tarefas.");
  }
   
  store_update();

  MYSQL_ROW row;

  while((row = mysql_fetch_row(res))){
    if(row[0] && row[1]){
      tasks.push_back({row[0], row[1]});
    }
  }

  mysql_free_result(res);
}

bool ToDo::updel(int id, const std::string& task){

  std::string query;

  if(task.empty()){
    query = "DELETE FROM tasks WHERE id = " + std::to_string(id) + " LIMIT 1";
  }else{
    query = "UPDATE tasks SET task = '" + task + "' WHERE id = " + std::to_string(id) + " LIMIT 1";
  }
   
  if(mysql_query(connect, query.c_str())){
    log("Falha ao EDITAR/DELETAR a consulta.");
    return false;
  }

  return mysql_affected_rows(connect) > 0;
}
