#include <iostream>
#include "loginsystem.h"
#include <conio.h>
#include <windows.h>
#include "settings.h"
#include "calculator.h"
#include "space_trader_demo1.h"
#include "clock.h"
#include "planner.h"
#include "art.h"


using namespace std;
int main()
{

    SetConsoleOutputCP(CP_UTF8);
    system("chcp 65001 >nul");
     HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    system("cls");
    
    a: login_logic();
    if (logged_in) 
    {   system("cls");
        cout << "Welcome, " << username << "!" << endl;
    }
    else
    {   system("cls");
        cout << "Login failed." << endl;
        cout << "Try again or exit? (y/n): ";
        char choice;
        cin >> choice;
        if (choice == 'y' || choice == 'Y')
         {
            goto a;
        } 
        else {
            exit(0);}

            
    }
    while(logged_in)
    {
        system("cls");
        cout<<"enter the number of the app you want to open: "<<endl;
        system("pause");
        setColor(14);
        cout << "\n\n\t\t\tWELCOME TO YOUR PHONE SIMULATOR \n\n";
        setColor(9);
       cout << "\t\t\t#========================#" << endl; 
       cout<< "\t\t\t||      PHONE MENU      ||"<<endl;
       setColor(12);
       cout << "\t\t\t||1.  ⚙️  Settings       ||" << endl;
       cout << "\t\t\t||2.  🧮  Calculator    ||" << endl;
       cout << "\t\t\t||3.  🎮  spacetrader   ||" << endl;
       cout << "\t\t\t||4.  🗓️   Planner       ||" << endl;
       cout << "\t\t\t||5.  🎨   Pixel Draw   ||" << endl;
       cout << "\t\t\t||6.  ⏰   Clock        ||" << endl;
       cout << "\t\t\t#========================#" << endl;
       char key = _getch();
        system("cls");
        switch(key)
        {
        case '1':
            settings_logic();
            break;
        case '2':
            calculator_logic();
            break;
        case '3':
            running_game();
            
            break;
        case '4':
            planner_logic();
            system("pause");
            break;
            
        case '5':
            showMainMenu();
            system("pause");
            break;
        case '6':
            clock_logic();
            system("pause");
            break;        
        default:
           cout << "Invalid choice. Please try again." << endl;
            system("pause");
             break;
        }

        
    }
    return 0;


}