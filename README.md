# Advanced_ATM_Simulation_C
"Advanced ATM Simulation System in C with PIN, OTP, and transaction alerts".


##  Project Description
This is a  C-based ATM simulation system designed to mimic a real-world ATM machine with enhanced security features.  
It allows a user to (check balance, deposit money, withdraw money, and exit safely) , (with additional features like PIN authentication, OTP verification, and transaction confirmation alerts) .

The project emphasizes *(structured programming, conditional logic, and user interaction), making it an ideal project for beginners and intermediate learners.


## Features: 
-  PIN Authentication:  – Only authorized users can access the ATM (3 attempts allowed)  
-  Menu Driven System  – Simple interface to perform operations  
•   Check Balance – Display current account balance  
- Deposit Money  – Add amount to account balance  
- Withdraw Money -  Includes OTP verification & Y/N confirmation  
- Low Balance Alert  – Beep sound (`\a`) for insufficient balance  
- Controlled Loop – Program continues until the user chooses to exit  

##  How It Works
1. User enters *PIN* to login.  
2. If correct, the ATM menu is displayed:  
   - Check Balance  
   - Deposit Money  
   - Withdraw Money  
   - Exit  
3. For *withdrawal*,  the system generates a random *OTP*.  
4. User enters OTP, and confirms withdrawal with *Y/N*.  
5. *Balance updates* after successful transactions.  
6. Program ends when the user selects *Exit*.

##  Technologies Used
- Language: C Programming  
- IDE: CodeBlocks / Turbo C / VS Code  
- *Concepts Covered:* 
  - Conditional Statements (`if-else`)  
  - Loops (`while`)  
  - Switch-case  
  - Random Number Generation (`rand()`)  
  - Console Input/Output  

---

## 📌 How to Run
1. Copy the `ATM.c` file into a C compiler (VS Code / CodeBlocks / Turbo C)  
2. Compile the program  
3. Run the executable  
4. Follow on-screen instructions to interact with the ATM  

---

##  Learning Outcomes
By completing this project, you will learn:  
- How to implement  menu-driven programs in C  
- How to use conditional logic for secure authentication*
- How to handle user input and validations
- How to simulate real-world applications in C  

---

##  Future Enhancements
- Implement file handling to save transactions permanently
- Add multiple user accounts  
- Introduce password/passphrase or OTP via email simulation*  
- Create a GUI version using C libraries or Python.
