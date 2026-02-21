#include <iostream>
#include <fstream>
#include <iomanip>
#include <windows.h>
#include <cstdlib>
 // For color support
using namespace std;

void mainMenu();

// Function to set console text color
void setColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

// Function to display the aviation logo
void displayLogo() {
    setColor(11); // Green color for the logo
    cout << "//                                        ,--,                                   " << endl;
    cout << "//                                     ,---.'|                    ,--.           " << endl;
    cout << "//       ,---,         ,---,,-.----.   |   | :      ,---,       ,--.'|    ,---,. " << endl;
    cout << "//      '  .' \\     ,`--.' |\\    /  \\  :   : |   ,`--.' |   ,--,:  : |  ,'  .' | " << endl;
    cout << "//     /  ;    '.   |   :  :;   :    \\ |   ' :   |   :  :,`--.'`|  ' :,---.'   | " << endl;
    cout << "//    :  :       \\  :   |  '|   | .\\ : ;   ; '   :   |  '|   :  :  | ||   |   .' " << endl;
    cout << "//    :  |   /\\   \\ |   :  |.   : |: | '   | |__ |   :  |:   |   \\ | ::   :  |-, " << endl;
    cout << "//    |  :  ' ;.   :'   '  ;|   |  \\ : |   | :.'|'   '  ;|   : '  '; |:   |  ;/| " << endl;
    cout << "//    |  |  ;/  \\   \\   |  ||   : .  / '   :    ;|   |  |'   ' ;.    ;|   :   .' " << endl;
    cout << "//    '  :  | \\  \\ ,'   :  ;;   | |  \\ |   |  ./ '   :  ;|   | | \\   ||   |  |-, " << endl;
    cout << "//    |  |  '  '--' |   |  '|   | ;\\  \\;   : ;   |   |  ''   : |  ; .''   :  ;/| " << endl;
    cout << "//    |  :  :       '   :  |:   ' | \\.'|   ,/    '   :  ||   | '`--'  |   |    \\ " << endl;
    cout << "//    |  | ,'       ;   |.' :   : :-'  '---'     ;   |.' '   : |      |   :   .' " << endl;
    cout << "//    `--''         '---'   |   |.'              '---'   ;   |.'      |   | ,'   " << endl;
    cout << "//                          `---'                        '---'        `----'     " << endl;
    setColor(15); // Reset to white
}

class Management {
public:
    Management() {
        displayLogo(); // Display logo when Management object is created
        mainMenu();//constructor
    }
};

class Details {
public:
    static string name , gender;
    int age;
    string add;
  //  static int cId;
    static long long cId;
    char arr[100];
    void information()
    {
        system("cls");
        setColor(13);
        cout << "\nEnter the customer ID: ";
        setColor(11);
        cin >> cId;
        setColor(13);
        cout << "\nEnter the name: ";
        setColor(11);
       // cin >> name;
        cin.ignore();        // clears leftover newline
        getline(cin, name);  // allows spaces
        setColor(13);
        cout << "\nEnter the age: ";
        setColor(11);
        cin >> age;
        setColor(13);
        cout << "\nGender: ";
        setColor(11);
        cin >> gender;
        setColor(15);
        cout << "Your details are saved with us\n" << endl;
    }
};
//int Details::cId;
long long Details::cId;
string Details::name;
string Details::gender;

class registration {
public:
    static int choice;
    int choice1;
    int back;
    static float charges;

    void flights() {
        system("cls");
        string flightN[]={"Morocco","France","Italy","Spain","Canada","Dubai"};

        setColor(13);
        for(int i=0;i<6;i++)
        {
            cout << (i+1) << ".Flight to " << flightN[i]<<endl;
        }
        setColor(15);
        cout << "\nWelcome to WRS Airlines!" << endl;
        setColor(11);
        cout << "Press the number of the country of which you want to book the flight: ";
        cin >> choice;


    // void flights(){
      //  system("cls");
        //string flightN[]={"Morocco","France","Italy","Spain","Canada","Dubai"};
//setColor(13);
       // for(int i=0;i<6;i++)
       // {
         //   cout << (i+1) << ".Flight to " << flightN[i]<<endl;
       // }
      //  setColor(15);
       // cout << "\nWelcome to WRS Airlines!" << endl;
        //setColor(11);
       // cout << "Press the number of the country of which you want to book the flight: ";
       // cin >> choice;

//                if(choice1 == 1) {
//                    charges = 24000;
//                    setColor(15);
//                    cout << "\nYou have successfully booked the flight MR - 198" << endl;
//                }  else if (choice1 == 2) {
//                    charges = 30000;
//                    setColor(15);
//                    cout << "\nYou have successfully booked the flight MR - 158" << endl;
//                } else if (choice1 == 3) {
//                    charges = 9000;
//                    setColor(15);
//                    cout << "\nYou have successfully booked the flight MR - 508" << endl;
//                } else {
//                    setColor(12);
//                    cout << "Invalid input, shifting to the previous menu" << endl;
//                    flights();
//                }
//                setColor(11);
//                /*cout << "Press any Number to go back to the main menu" << endl;
//                cin >> back;*/
//                system("pause");
//                mainMenu();
//                break;

        switch (choice)
        {
            case 1:
            {
                setColor(13);
                cout<<"___________________Welcome to Morocoo Airlines_____________________\n"<<endl;
                setColor(15);
                cout<<"Your comfort is our priority. Enjoy the journey!"<<endl;
                cout<<"Following are the flights \n"<<endl;
                cout<<"1. MR - 198"<<endl;
                cout<<"\t23-2-2026 2:00PM 20hrs Rs. 24000"<<endl;
                cout<<"2.MR - 158"<<endl;
                cout<<"\t25-2-2026 6:00AM 23hrs Rs. 30000"<<endl;
                cout << "3. MR - 508" << endl;
                cout << "\t27-07-2026 11:00AM 11hrs Rs. 9000" << endl;
                setColor(11);
                cout << "\nSelect the flight you want to book: ";
                cin >> choice1;

                if(choice1 == 1) {
                    charges = 24000;
                    setColor(15);
                    cout << "\nYou have successfully booked the flight MR - 198" << endl;
                }  else if (choice1 == 2) {
                    charges = 30000;
                    setColor(15);
                    cout << "\nYou have successfully booked the flight MR - 158" << endl;
                } else if (choice1 == 3) {
                    charges = 9000;
                    setColor(15);
                    cout << "\nYou have successfully booked the flight MR - 508" << endl;
                } else {
                    setColor(12);
                    cout << "Invalid input, shifting to the previous menu" << endl;
                    flights();
                }
                setColor(11);
                cout << "Press any key to go back to the main menu" << endl;
                cin >> back;
                mainMenu();
                break;
            }

            case 2:
            {
                setColor(13);
                cout<<"__________________Welcome to France Airlines____________________\n"<<endl;
                setColor(15);
                cout<<"Your comfort is our priority. Enjoy the journey!"<<endl;
                cout<<"Following are the flights \n"<<endl;
                cout<<"1. FR - 298"<<endl;
                cout<<"\t18-3-2026 2:00PM 20hrs Rs. 34000km Price:8000yaun"<<endl;
                cout<<"2. FR - 258"<<endl;
                cout<<"\t20-3-2026 6:00AM 23hrs Rs. 30000km Price:7800yaun"<<endl;
                cout << "3. FR - 208" << endl;
                cout << "\t22-03-2026 11:00AM 21hrs Rs. 37000km Price:7900yaun" << endl;
                setColor(11);
                cout << "\nSelect the flight you want to book: ";
                cin >> choice1;

                if(choice1 ==1) {
                    charges = 8000;
                    setColor(15);
                    cout << "\nYou have successfully booked the flight FR - 298" << endl;
                } else if (choice1 == 2) {
                    charges = 7800 ;
                    setColor(15);
                    cout << "\nYou have successfully booked the flight FR - 258" << endl;
                } else if (choice1 == 3) {
                    charges = 7900 ;
                    setColor(15);
                    cout << "\nYou have successfully booked the flight FR - 208" << endl;
                } else {
                    setColor(12);
                    cout << "Invalid input, shifting to the previous menu" << endl;
                    flights();
                }
                setColor(11);
                cout << "Press any Number to go back to the main menu" << endl;
                cin >> back;
                mainMenu();
                break;
            }

            case 3:
            {
                setColor(13);
                cout<<"___________________Welcome to Italy Airlines_____________________\n"<<endl;
                setColor(15);
                cout<<"Your comfort is our priority. Enjoy the journey!"<<endl;
                cout<<"Following are the flights \n"<<endl;
                cout<<"1.IT - 398"<<endl;
                cout<<"\t12-4-2026 2:00PM 20hrs Rs. 24000km Price:5000yaun"<<endl;
                cout<<"2.IT - 358"<<endl;
                cout<<"\t14-4-2026 6:00AM 19hrs Rs. 30000km Price:5400yaun"<<endl;
                cout << "3. IT - 108" <<endl;
                cout << "\t16-04-2026 11:00AM 21hrs Rs. 27000km Price:3900yaun" << endl;
                setColor(11);
                cout << "\nSelect the flight you want to book: ";
                cin >> choice1;


                if (choice1 == 1) {
                    charges = 5000 ;
                    setColor(15);
                    cout << "\nYou have successfully booked the flight IT - 398" << endl;
                } else if (choice1 == 2) {
                    charges = 5400 ;
                    setColor(15);
                    cout << "\nYou have successfully booked the flight IT - 358" << endl;
                } else if (choice1 == 3) {
                    charges = 3900 ;
                    setColor(15);
                    cout << "\nYou have successfully booked the flight IT - 108" << endl;
                } else {
                    setColor(12);
                    cout << "Invalid input, shifting to the previous menu" << endl;
                    flights();
                }

                setColor(11);
                cout << "Press any Number to go back to the main menu" << endl;
                cin >> back;
                mainMenu();
                break;
            }

            case 4:
            {
                setColor(13);
                cout << "___________________Welcome to Spain Airlines_____________________\n" << endl;
                setColor(15);
                cout << "Your comfort is our priority. Enjoy the journey!" << endl;
                cout << "Following are the flights \n" << endl;
                cout << "1. SP - 567" << endl;
                cout << "\t08-10-2026 9:00AM 22hrs Rs. 37000km Price:9000yaun" << endl;
                cout << "2. SP - 158" << endl;
                cout << "\t11-02-2026 6:00AM 23hrs Rs. 39000km Price:8800yaun" << endl;
                cout << "3. SP - 208" << endl;
                cout << "\t14-11-2026 11:00AM 21hrs Rs. 42000km Price:8900yaun" << endl;
                setColor(11);
                cout << "\nSelect the flight you want to book: ";
                cin >> choice1;

                if (choice1 == 1) charges = 9000 ;
                else if (choice1 == 2) charges = 8800 ;
                else if (choice1 == 3) charges = 8900 ;
                else {
                    setColor(12);
                    cout << "Invalid input, shifting to the previous menu" << endl;
                    flights();
                }

                setColor(15);
                cout << "\nFlight booked successfully." << endl;
                setColor(11);
                cout << "Press any Number to go back to the main menu" << endl;
                cin >> back;
                mainMenu();
                break;
            }

            case 5:
            {
                setColor(13);
                cout << "___________________Welcome to Canada Airlines_____________________\n" << endl;
                setColor(15);
                cout << "Your comfort is our priority. Enjoy the journey!" << endl;
                cout << "Following are the flights \n" << endl;
                cout << "1. CA - 198" << endl;
                cout << "\t08-12-2026 9:00PM 20hrs Rs. 44000km Price:4000 yaun" << endl;
                cout << "2. CA - 158" << endl;
                cout << "\t19-11-2026 6:00AM 23hrs Rs. 34000km Price:3900 yaun" << endl;
                cout << "3. CA - 208" << endl;
                cout << "\t14-11-2026 11:00AM 21hrs Rs. 42000km Price:4100 yaun" << endl;
                setColor(11);
                cout << "\nSelect the flight you want to book: ";
                cin >> choice1;

                if (choice1 == 1) charges = 4000 ;
                else if (choice1 == 2) charges = 3900 ;
                else if (choice1 == 3) charges = 4100 ;
                else {
                    setColor(12);
                    cout << "Invalid input, shifting to the previous menu" << endl;
                    flights();
                }

                setColor(15);
                cout << "\nFlight booked successfully." << endl;
                setColor(11);
                cout << "Press any Number to go back to the main menu" << endl;
                cin >> back;
                mainMenu();
                break;
            }

            case 6:
            {
                setColor(13);
                cout << "___________________Welcome to Dubai Airlines_____________________\n" << endl;
                setColor(15);
                cout << "Your comfort is our priority. Enjoy the journey!" << endl;
                cout << "Following are the flights \n" << endl;
                cout << "1. DU - 898" << endl;
                cout << "\t17-10-2025 2:00PM 20hrs Rs. 36000km,Price:3500Yaun " << endl;
                cout << "2. DU - 958" << endl;
                cout << "\t16-02-2025 6:00AM 23hrs Rs. 37000km,Price:3000Yaun" << endl;
                cout << "3. DU - 608" << endl;
                cout << "\t15-11-2025 11:00AM 21hrs Rs. 31000km,Price:3300Yaun" << endl;
                setColor(11);
                cout << "\nSelect the flight you want to book: ";
                cin >> choice1;

                if (choice1 == 1) charges = 3500 ;
                else if (choice1 == 2) charges = 3000 ;
                else if (choice1 == 3) charges = 3300 ;
                else {
                    setColor(12);
                    cout << "Invalid input, shifting to the previous menu" << endl;
                    flights();
                }

                setColor(15);
                cout << "\nFlight booked successfully." << endl;
                setColor(11);
                cout << "Press any Number to go back to the main menu" << endl;
                cin >> back;
                mainMenu();
                break;
            }

            default:
                setColor(12);
                cout << "Invalid input, Shifting you to the main menu!" << endl;
                mainMenu();
                break;
        }
     }


};
int registration::choice;
float registration::charges;

class ticket : public registration ,public Details
{
public:
    void Bill()
    {
        system("cls");
        string destination=" ";
        ofstream outf("records.txt");

        setColor(13);
        outf<<"__________WRS Airlines__________"<<endl;
        outf<<"_____________Ticket_____________"<<endl;
        outf<<"________________________________"<<endl;
        setColor(15);

        outf<<"Customer ID:\t\t"<<Details::cId<<endl;
        outf<<"Customer Name:\t\t"<<Details::name<<endl;
        outf << "Customer Gender:" << Details::gender << endl;
        outf << "\tDescription" << endl;

        if (registration::choice == 1) destination = "Morocco";
        else if (registration::choice == 2) destination = "France";
        else if (registration::choice == 3) destination = "Italy";
        else if (registration::choice == 4) destination = "Spain";
        else if (registration::choice == 5) destination = "Canada";
        else if (registration::choice == 6) destination = "Dubai";

        outf << "Destination\t\t" << destination << endl;
        outf << "Flight cost :\t\t" << registration::charges << endl;
        outf.close();
    }

    char arr[100];
    void dispBill() {
        ifstream ifs("records.txt");
        if (!ifs) {
            setColor(12);
            cout << "File Error!" << endl;
        }
        setColor(15);
        while (!ifs.eof()) {
            ifs.getline(arr, 100);
            cout << arr << endl;
        }
        ifs.close();
    }
};

void mainMenu()
{
    int  Achoice;
    int back;

    Details d;
    registration r;
    ticket t;
    while(true){
        setColor(13);
        cout<<"\t***************** WRS Airlines ****************** \n"<<endl;
        cout<<"\t___________________Main Menu_____________________"<<endl;
        setColor(15);
        cout<<"\t|\t\t\t\t\t\t|"<<endl;
        cout << "\t|\t Press 1 to add the Customer Details \t|" << endl;
        cout << "\t|\t Press 2 for Flight Registration     \t|" << endl;
        cout << "\t|\t Press 3 for Ticket and Charges      \t|" << endl;
        cout << "\t|\t Press 4 to Exit                     \t|" << endl;
        setColor(11);
        cout << "Enter the choice: ";
        cin >> Achoice;

        switch (Achoice) {
            case 1:
                setColor(13);
                cout <<"         ________________Customers______________________\n"<<endl;
                d.information();
                break ;
            case 2:
                setColor(13);
                cout <<"__________Book a flight using this system_______________\n" << endl;
                r.flights();
                break ;
            case 3:
                setColor(13);
                cout <<"___________GET YOUR TICKET__________________\n" << endl;
                t.Bill();
                setColor(11);
                cout << "Press 1 to display your ticket "<< endl;
                cin >>back;
                if (back == 1) {
                    t.dispBill();
                }
                break;
            case 4:
                system("cls");
                setColor(13);
                cout << "\n\n\t________________Thank you_______________________" << endl;
                setColor(15);
                return;
            default:
                setColor(12);
                cout << "Invalid input, Please try again\n" << endl;
                break;
        }
    }
}

int main()
{
    Management Mobj;
    return 0;
}
