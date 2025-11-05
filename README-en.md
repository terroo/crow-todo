# ToDo++ (`crow-todo`)
A web application for task management, developed with Crow C++, MySQL, and Tailwind CSS.

![Crow ToDo++](./crow-todo.jpg)

---

# [🇬🇧 README in English here](./README-en.md)

---

# 💻 Step-by-step to run on your machine ↓
> Windows and Unix-Like (macOS, GNU/Linux, \*BSD, Haiku,...)

---

## 🪟 Windows:

### ▶️ Install:
1. [How to Install Crow and C++ on Windows](https://terminalroot.com/how-to-install-crow-cpp-on-windows/)
2. [Install MySQL on Windows](https://terminalroot.com.br/2023/05/como-instalar-o-apache-php-8-e-mysql-no-windows.html#mysql)
3. [How to Connect to MySQL with C/C++ on Windows](https://terminalroot.com.br/2023/09/como-conectar-ao-mysql-com-c-cpp-no-windows.html)

### ©️ Clone the project:
> Or download it directly and then unzip it.

```bash
git clone https://github.com/terroo/crow-todo
cd crow
```

### 🎲 Import the database dump:
```bash
mysql -u root -p < cpp.sql
```

### 🗄️ Change your MySQL credentials:
> Open the file: `todo.cpp` and change lines **16** (`[YOUR_USER]`) and **17** (`[YOUR_PASS]`):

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
> Assuming the `asio` and `crow` libraries are in the path: `C:\Includes`. Modify the path if you did not follow the installation tutorial mentioned above.

### 🏃 Run:
```bash
app.exe
```

### 🌎 Access via your browser:
<http://localhost:18081/>

---

## 🦬 Unix-Like:
> macOS, GNU/Linux, \*BSD, Haiku,...

### ▶️ Install:
1. [How to Install Crow and C++ on Apache](https://terminalroot.com/how-to-run-crow-cpp-with-apache/)
2. [Install MySQL](https://terminalroot.com/how-to-connect-mysql-with-c-cpp-on-ubuntu-and-any-distro/)
3. [Install the C/C++ Connector](https://terminalroot.com.br/2023/10/como-conectar-mysql-com-c-cpp-no-ubuntu-e-qualquer-distro.html)

### ©️ Clone the project:
```bash
git clone https://github.com/terroo/crow-todo
cd crow
```

### 🎲 Import the database dump:
```bash
mysql -u root -p < cpp.sql
```

### 🗄️ Change your MySQL credentials:
> Open the file: `todo.cpp` and change lines **16** (`[YOUR_USER]`) and **17** (`[YOUR_PASS]`):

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
> Using [CMake](https://terminalroot.com.br/tags#cmake).

```bash
cmake -B build .
cmake --build build
```

### 🏃 Run:
```bash
./build/app-crow-todo
```

### 🌎 Access via your browser:
<http://localhost:18081/>

Credentials to log into the application:
+ Login: `marcos@cpp.io`
+ Password: `teste123@`

If you want to create your own credentials to log in, insert them via MySQL, for example:
> `mysql -u root -p -D cpp # Then enter your password`

```sql
INSERT INTO `login` VALUES (NULL,'YOUR NAME','LAST NAME','YOUR_USER@EMAIL.COM', SHA2('[YOUR_PASSWORD]', 256),'admin');
```
> Replace the uppercase data with your corresponding details.

---

## 📹 [Video series](https://bit.ly/CrowTodoPlaylist) showing how `crow-todo`/ToDo++ was made:
### ▶︎•၊၊||၊|။||||။၊|။• <https://bit.ly/CrowTodoPlaylist>
> Both the videos and the system log messages are in 🇧🇷 Portuguese.


