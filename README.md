# Object-Oriented Shopping & Banking Simulator

### Table of Contents
1. [About The Project](#about-the-project)
   - [Built With](#built-with)
2. [Getting Started](#getting-started)
   - [Prerequisites](#prerequisites)
   - [Installation](#installation)
3. [Usage](#usage)
   - [Banking](#banking)
   - [Shopping](#shopping)
4. [Roadmap](#roadmap)
5. [Contact](#contact)
6. [Acknowledgements](#acknowledgements)

## About the Project
The Object-Oriented Shopping & Banking Simulator is a C++ console-based application that combines banking and shopping functionalities into a single program.

The project was developed to practise and strengthen my understanding of C++ and Object-Oriented Programming (OOP) principles through practical implementation. It allows users to interact with different features, including customer account management, banking operations, and shopping activities through a menu-driven interface.

### Built With
- C++
- Microsoft Visual Studio

## Getting Started
Follow these instructions to download the project and run it on your local machine.

### Prerequisites
- Microsoft Visual Studio
- A C++ development environment with the Desktop development with C++ workload installed.

### Installation
1. Clone the repository:
```bash
git clone https://github.com/emgvz/oop-shopping-sim.git
```
2. Navigate to the downloaded repository.
3.  Open `ShoppingSimulation.sln` using Microsoft Visual Studio.
4.  Build the solution by selecting **Build → Build Solution**.
5.  Run the application by clicking the **Local Windows Debugger** (Play) button in the Visual Studio toolbar. Alternatively, press `Ctrl + F5`.

## Usage
**Note:** For the best viewing experience, maximize the console window. Some tables and formatted output may not display correctly in smaller window sizes.

The application provides users with two main functionalities: Banking and Shopping. By using a menu-driven interface, users can navigate between these features and perform various operations.


### Banking
1. View Account Details
   - Allows users to view the details of their existing customer accounts, this includes account information and both chequing and savings balances. 
2. View Bank Transactions
   - Allows users to retrieve their banking transaction history by entering their Account ID. The application searches for the associated account and displays its recorded transactions.
3. Withdraw Funds
   - Allows users to withdraw funds from their existing bank accounts by providing their Account ID and the desired withdrawal amount.
4. Deposit Funds
   - Allows users to deposit funds to their existing bank accounts by providing their Account ID and the desired deposit amount.
5. Create New Accounts
   - Allows users to create a new customer account by providing initial chequing and savings balances, their first and last name, email, phone number, residential address, and occupation.
6. Edit/Update Accounts
   - Allows users to modify an existing customer account by entering their Account ID. The application looks up for the associated account and displays a submenu where users can modify their first and last name, email, phone number, residential address, and occupation.

### Shopping
1. Browse Catalog
   - Allows the users to view products that are available in the simulated shop, 
2. Make a Purchase
   - Allows the user to purchase products by entering their Account ID, which account to be used, and which product they want to purchase by entering the product ID. After, it prints their shopping transaction history.
4. View Purchase Transaction
   - Allows the user to view transaction histories by entering an Account ID, the application looks up for the associated account and displays the transactions made by purchasing an item.
5. View Purchased Items
   - Allows the user to view products that they have purchased.

## Roadmap
One of my future goals is to expand this project by integrating the Qt framework and use it to transition this console-based application into a fully functional graphical user interface (GUI).

Rather than replacing the existing console-based application, I intend to create a separate version for it, this allows users to choose between a traditional menu-driven interface and a graphical interface. Both applications will share the same underlying C++ functionality.

## Contact
Emile Galvez - emilegalvez123@gmail.com

## Acknowledgements
Special thanks to Alex from [learncpp.com](https://learncpp.com/) for the comprehensive C++ resources.
