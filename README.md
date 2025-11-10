# ToDo++(`crow-todo`)
Uma aplicação web para gerenciamento de tarefas, desenvolvida com Crow C++, MySQL e Tailwind CSS.

![Crow ToDo++](./crow-todo.jpg) 

---

# [🇬🇧 README in English here](./README-en.md)

---

# 💻 Passo a passo para rodar na sua máquina ↓
> Windows e Unix-Like(macOS,GNU/Linux,\*BSD, Haiku,...)

---

## 🪟 Windows:

### ▶️ Instale:
1. [Como Instalar o Crow e C++ no Windows](https://terminalroot.com.br/2025/06/como-instalar-o-crow-cpp-no-windows.html)
1. [Instale o MySQL no Window](https://terminalroot.com.br/2023/05/como-instalar-o-apache-php-8-e-mysql-no-windows.html#mysql)
1. [Como Conectar ao MySQL com C/C++ no Windows](https://terminalroot.com.br/2023/09/como-conectar-ao-mysql-com-c-cpp-no-windows.html)

### ©️ Clone o projeto:
> Ou faça o download direto e depois descompacte.

```bash
git clone https://github.com/terroo/crow-todo
cd crow
```

### 🎲 Faça o dump da base de dados:
```bash
mysql -u root -p < cpp.sql
```

### 🗄️ Altere suas credenciais para o MySQL:
> Abra o arquivo: `todo.cpp` e mude as linhas **16**(`[YOUR_USER]`) e **17**(`[YOUR_PASS]`):

```cpp
// ...
  connect = mysql_real_connect(
    connect,
    "localhost",
    "[YOUR_USER]",
    "[YOUR_PASS]",
    "cpp",0, NULL, 0
  );
// ...
```

### 🏗️ Compile:
```bash
g++ main.cpp -I"C:/Includes/asio/include" -I"C:/Includes/crow/include" -lws2_32 -lmswsock -o app.exe
```
> Assumindo que as bibliotecas `asio` e `crow` estão no caminho: `C:\Includes`, modifique o caminho se você não seguiu o tutorial de instalação citado acima.

### 🏃 Rode:
```bash
app.exe
```

### 🌎 Acesse pelo navegador:
<http://localhost:18081/>

---

## 🦬 Unix-Like:
> macOS, GNU/Linux, \*BSD, Haiku,...

### ▶️ Instale:
1. [Como Instalar o Crow e C++ no Apache](https://terminalroot.com.br/2025/08/como-rodar-o-crow-cpp-com-apache.html)
1. [Instale o MySQL](https://terminalroot.com.br/2023/03/como-instalar-mariadb-mysql-no-ubuntu-2210.html)
1. [Instale o Conector C/C++](https://terminalroot.com.br/2023/10/como-conectar-mysql-com-c-cpp-no-ubuntu-e-qualquer-distro.html)

### ©️ Clone o projeto:
```bash
git clone https://github.com/terroo/crow-todo
cd crow
```

### 🎲 Faça o dump da base de dados:
```bash
mysql -u root -p < cpp.sql
```

### 🗄️ Altere suas credenciais para o MySQL:
> Abra o arquivo: `todo.cpp` e mude as linhas **16**(`[YOUR_USER]`) e **17**(`[YOUR_PASS]`):

```cpp
// ...
  connect = mysql_real_connect(
    connect,
    "localhost",
    "[YOUR_USER]",
    "[YOUR_PASS]",
    "cpp",0, NULL, 0
  );
// ...
```

### 🏗️ Compile:
> Com [CMake](https://terminalroot.com.br/tags#cmake).

```bash
cmake -B build .
cmake --build build
```

### 🏃 Rode:
```bash
./build/app-crow-todo
```

### 🌎 Acesse pelo navegador:
<http://localhost:18081/>

Dados para logar no aplicativo:
+ Login: `marcos@cpp.io`
+ Senha: `teste123@`

Se quiser criar suas credenciais para logar, insira pelo MySQL, exemplo:
> `mysql -u root -p -D cpp # Depois informe sua senha`

```sql
INSERT INTO `login` VALUES (NULL,'SEU NOME','SOBRENOME','SEU_USUARIO@EMAIL.COM', SHA2('[SUA_SENHA]', 256),'admin');
```
> Altere os dados em maiúsculos por seus correspondentes dados.

---

## 📹 [Série de vídeos]([https://bit.ly/CrowTodoPlaylist](https://www.youtube.com/watch?v=8rUIkUj7fjk&list=PLUJBQEDDLNcmn_qxFhZYa02Y_gHDBXfly&index=24)) que mostram como `crow-todo`/ToDo++ foi feito:
### [▶︎•၊၊||၊|။||||။၊|။•](https://www.youtube.com/watch?v=8rUIkUj7fjk&list=PLUJBQEDDLNcmn_qxFhZYa02Y_gHDBXfly&index=24)
