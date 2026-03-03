#include <iostream>
using namespace std;

void login() { // Login page
    /*string username, password;

    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter password: ";
    cin >> password;
    
    if (username == "user" && password == "user123") {
        cout << endl;
        cout << endl;
        cout << endl;
        cout << "Succefully Logged into Amber Bakery   ....!                                    " << endl;
        cout << endl;
        cout << endl;
      
       //Make blink effect
        cout << "-----------------------------------------------------------------------------------------------------------------" << endl;
        cout << "                                      WELLCOME TO Amber Bakery                                                   " << endl;
        cout << "-----------------------------------------------------------------------------------------------------------------" << endl;
        
        cout << endl;
        cout << endl;

 }
    else {
        cout << "Login failed. Please try again." << endl;
        //exit(0);
        //exit(0);
    }*/

    string username = "myusername";
    string password = "mypassword";
    string inputUsername, inputPassword;
    
    bool loggedIn = false;
    while (!loggedIn) {


        cout << "Enter Your Username & Password...!" << endl;
        cout << endl;
        cout << "Username: ";
        cin >> inputUsername;

        
        cout << "Password: ";
        cin >> inputPassword;

       if (inputUsername == "user" && inputPassword == "user123") {

            
            cout << endl;
            cout << "Succefully Logged into your Amber Bakery  ....!                                    " << endl;
            cout << endl;
            cout << endl;
            
            
            cout << "-----------------------------------------------------------------------------------------------------------------" << endl;
            cout << "                                      WELLCOME TO Amber Bakery                                                   " << endl;
            cout << "-----------------------------------------------------------------------------------------------------------------" << endl;
            cout << endl;
            cout << endl;
            
            loggedIn = true;
        }
        else {
            cout << endl;
            cout << "Invalid username or password. Please try again." << endl;
            cout << endl;
            cout << endl;
        }
    }

    // Code to run after successful login goes here
    
    }

void displayMenu() {
    //system("cls");

    
    cout << "\t\t\t\t\t\t\t M A I N    M E N U "<< endl;
    cout << "\t\t\t\t\t---------------------------------------" << endl;
    cout << endl;
    cout << "\t\t\t\t\tPlease select an option from the menu:" << endl;
    cout << "\t\t\t\t\t1. View Food list Details" << endl;
    cout << "\t\t\t\t\t2. Manage Foods" << endl;
    cout << "\t\t\t\t\t3. Buy a Food" << endl;
    cout << "\t\t\t\t\t4. View Amber Bakery Details" << endl;
    cout << "\t\t\t\t\t5. Log out" << endl;
    
    }

void Foodtable() {

    cout << "-----------------------------------------------" << endl;
    cout << "|        Foods         |   Price               |" << endl;
    cout << "-----------------------------------------------" << endl;
    cout << "| Bread                |   100                 |" << endl;
    cout << "| Doughnut             |   80                  |" << endl;
    cout << "| Pastry               |   85                  |" << endl;
    cout << "| Cupcake              |   90                  |" << endl;
    cout << " ----------------------------------------------" << endl;
    cout << endl;
    
    }
void ViewFoodlistDetails() {

    //code for get spaces
    system("cls");

    // Code to view Food details
    cout << "\033[34m"; //Make blink effect
    cout << "\033[5m"; //Make blink effect
    cout << "------------------------------------------------------------------------------------------------" << endl;
    cout << "                                       VIEW Food Details                                        " << endl;
    cout << "------------------------------------------------------------------------------------------------" << endl;
    cout << "\033[0m"; //Stop blink effect
    
     /*cout << "-----------------------------------------------" << endl;
    cout << "| Foods                |   Price                |" << endl;
    cout << "-----------------------------------------------" << endl;
    cout << "|  Bread               |   100                 |" << endl;
    cout << "| Doughnut             |   80                  |" << endl;
    cout << "| Pastry               |   85                  |" << endl;
    cout << "| Cupcake              |   90                  |" << endl;
    cout << " ----------------------------------------------" << endl;**/
    Foodtable();
    cout << endl;
    cout << "------------------------------------------------------------------------------------------------" << endl;
    
    }

void ManageFoods() {
    system("cls");

    // Code to view food details
    cout << "\033[1;34m"; //Make blink effect
    cout << "\033[1;5m"; //Make blink effect
    cout << "------------------------------------------------------------------------------------------------" << endl;
    cout << "                                        MANAGE FOODS                                            " << endl;
    cout << "------------------------------------------------------------------------------------------------" << endl;
    cout << "\033[1;0m"; //Stop blink effect
    
    int choice1;

    cout << "\t\t\t\t1. Add a new Food\n";
    cout << "\t\t\t\t2. Remove an existing Food\n";
    cout << endl;

    cout << "Enter your choice: ";
    cin >> choice1;

    string Foodname;
    string quantity;
    string yes = "yes";
    switch (choice1) {
    	
    	case 1:


        // Code to add a new Food to the database or file
        cout << "Enter New Food Name : " << endl;
        cin >> Foodname;  //get food name

        cout << "Enter Food quantity : " << endl;
        cin >> quantity;   
        cout << endl;


        cout << "Successfully added "  "meal." + Foodname + " under " "meal." + quantity + " identification number.....!" << endl;   //output added doctor detail
        cout << endl;
        cout << endl;
        
        cout << "Do you want Add more Foods into list (if your add more type ''yes'') ?" << endl;  //asking option to continue
        cin >> yes;
        if (yes == "yes") { //code for after user selecting yes option
            cout << "Enter New Food Name : " << endl;
            cin >> Foodname;

            cout << "Enter New quantity : " << endl;
            cin >> quantity;
            cout << endl;

            
            cout << "Successfully added "  "meal." + Foodname + " under " "meal." + quantity + " identification number.....!" << endl;
            cout << endl;
            cout << endl;

        }
        else {
            cout << "\033[1;44m";// set blue color for fonts
            cout << "Exiting From Add Food Page....!\n";
            cout << "\033[1;0m";
            cout << endl;
            cout << endl;

        }
        break;
    case 2:
        // code to remove an existing food from the database
        Foodtable();
        cout << "Enter Removing Food Name : " << endl;
        cin >> Foodname;  //get removing food name

        cout << "Enter Removing quantity : " << endl;
        cin >> quantity;
        cout << endl;

        
        cout << "Successfully removed "  "meal." + Foodname + " under " "meal." + quantity + " identification number.....!" << endl;   //output deleted doctor detail
        cout << endl;
        cout << endl;

        cout << "Do you want Delete more Food from the list (if your add more type ''yes'') ?" << endl;  //asking option to continue
        cin >> yes;
        if (yes == "yes") { //code for after user selecting yes option
            cout << "Enter Removing Food Name : " << endl;
            cin >> Foodname;

            cout << "Enter Removing quantity  : " << endl;
            cin >> quantity;
            cout << endl;

            cout << "\033[1;42m";
            cout << "Successfully Deleted "  "meal." + Foodname + " under " "meal." + quantity + " identification number.....!" << endl;
            cout << "\033[1;0m";
            cout << endl;
            cout << endl;

        }
        else {
            cout << "\033[1;44m";// set blue color for fonts
            cout << "Exiting From Remoive Food Page....!\n";
            cout << "\033[1;0m";
            cout << endl;
            cout << endl;

        }
        //cout << "Food removed successfully....!\n";
        break;
    default:

        cout << "Invalid choice!\n";
        return;
    }


}

void BuyaFood() {
    system("cls");
    string Foodname;
    string quantity;

    // Code to manage foods

    cout << "\033[1;34m"; //Make blink effect
    cout << "\033[1;5m"; //Make blink effect
    cout << "------------------------------------------------------------------------------------------------" << endl;
    cout << "                                      Buy a Food                                                " << endl;
    cout << "------------------------------------------------------------------------------------------------" << endl;
    cout << "\033[1;0m"; //Stop blink effect

    cout << endl;
    Foodtable(); //import food details

    cout << "Select your Food and order by self......!" << endl;
    cout << endl;
    cout << endl;

    cout << "Enter Food Name for Buy : " << endl;
    cin >> Foodname;
    cout << "Enter quantity of Food: " << endl;
    cin  >> quantity;
    cout << endl;

    cout << "\033[32m";
    cout << "Food " + Foodname + " your order is placed " + quantity + "......!" << endl;
    cout << "\033[0m";
    cout << endl;



}

void  ViewAmberBakeryDetails() { //view Bakers details....
    system("cls");
    cout << "\033[1;34m"; //Make blink effect
    cout << "\033[1;5m"; //Make blink effect
    cout << "------------------------------------------------------------------------------------------------" << endl;
    cout << "                                   VIEW Bakery  DETAILS                                         " << endl;
    cout << "------------------------------------------------------------------------------------------------" << endl;
    cout << "\033[1;0m"; //Stop blink effect
    cout << endl;
    cout << endl;

    cout << "\033[1;44m";
    cout << "\t\t\t\t\t\t\t   OUR PURPOSE   " << endl;
    cout << "\033[1;0m";
    cout << "\t\t\t\t\t\t\t----------------" << endl;
    cout << "\033[1;0m";
    cout << endl;

    cout << "\t\tMaking a positive difference Foods to people’s lives through outstanding personalised care." << endl;
    cout << "\t\t              Amber Bakers  is a leading independent Bakers" << endl;
    cout << "\t\t         group in the United Kingdom and the largest in terms of revenue." << endl;
    cout << "\t\t                  Our Purpose is to make a positive difference to " << endl;
    cout << "\t\t               people’s lives through outstanding personalised care." << endl;
    cout << "\t\t    " << endl;
    cout << "\t\t    " << endl;

    cout << "\t\t\t\t\tAmber Bakers OFFICE :   Amber Bakers Group plc   " << endl;
    cout << "\t\t\t\t\t                      3 Dorset Rise   " << endl;
    cout << "\t\t\t\t\t                      London." << endl;
    cout << "\t\t\t\t\tCOMPANY NUMBER      :   09084066   " << endl;
    cout << endl;
    cout << endl;
    cout << endl;


}

void logout() {
    system("cls");
    cout << "\033[1;31m"; //Make blink effect
    cout << "\033[1;5m"; //Make blink effect
    cout << "------------------------------------------------------------------------------------------------" << endl;
    cout << "|                                                                                               |" << endl;
    cout << "|                                                                                               |" << endl;
    cout << "|                                                                                               |" << endl;
    cout << "|                                        Log Out.....!                                          |" << endl;
    cout << "|                         Thank You for Getting Touch With Us......!                            |" << endl;
    cout << "|                                                                                               |" << endl;
    cout << "|                                                                                               |" << endl;
    cout << "------------------------------------------------------------------------------------------------" << endl;
    cout << "\033[1;0m"; //Stop blink effect
    cout << endl;
    cout << endl;
}


int main() {        //Home page of Amber Bakers
    cout << "------------------------------------------------------------------------------------------------" << endl;
    cout << "|                                                                                               |" << endl;
    cout << "|                                                                                               |" << endl;
    cout << "|                                                                                               |" << endl;
    cout << "|                                                                                               |" << endl;
    cout << "|                                                                                               |" << endl;
    cout << "|                      Need Login to access the  Amber Bakery                                   |" << endl;
    cout << "|                                                                                               |" << endl;
    cout << "|                                                                                               |" << endl;
    cout << "|                                                                                               |" << endl;
    cout << "|                                                                                               |" << endl;
    cout << "|                                                                                               |" << endl;
    cout << "------------------------------------------------------------------------------------------------" << endl;


    cout << endl;
    cout << "___________________________________________________________________________________" << endl;
    cout << "                                   Login Page                                      " << endl;
    cout << "___________________________________________________________________________________" << endl;
    cout << endl;
    cout << endl;
    login();

    int choice;
    bool islogin = true;

    while (islogin) {
        displayMenu();
        cin >> choice;

        switch (choice) {

        case 1:

            ViewFoodlistDetails();
            break;
        case 2:
            ManageFoods();
            break;
        case 3:
            BuyaFood();
            break;
        case 4:
            ViewAmberBakeryDetails();
            break;
        case 5:
            logout();
            islogin = false;
            break;
        default:

            cout << endl;
            cout << "\033[1;31m"; //Make blink effect
            cout << "\033[1;5m"; //Make blink effect
            cout << "Invalid choice...  Press Any Key to Exit........!" << endl;
            cout << "\033[1;0m"; //Make blink effect

            exit(0);
            break;
        }
    }
    return 0;
}
