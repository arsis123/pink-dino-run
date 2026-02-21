#include <iostream>
#include <fstream>
#include <iomanip>
#include <windows.h>
void setColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}
using namespace std;
void mainMenu();
class Management {
public:
    Management() {
        mainMenu();
    }
};

class Details {
    public:
    static string name , gender;
    int phoneNo;
    int age;
    string add;
    static int cId;
    char arr[100];
    void information()
    {
        cout << "\nEnter the customer ID: ";
        cin >> cId;
        cout << "\nEnter the name: ";
        cin >> name;
        cout << "\nEnter the age: ";
        cin >> age;
        cout << "\nGender: ";
        cin >> gender;
        cout << "Your details are saved with us\n" << endl;
    }

};
int Details::cId;
string Details::name;
string Details::gender;

class registration {
public:
    static int choice;
    int choice1;
    int back;
    static float charges;

void flights() {

        string flightN[]={"Morocco","France","Italy","Spain","Canada","Dubai"};

        for(int i=0;i<6;i++)
         {
            cout << (i+1) << ".Flight to " << flightN[i]<<endl;
         }
        cout << "\nWelcome to WRS Airlines!" << endl;
        cout << "Press the number of the country of which you want to book the flight: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
             {
                cout<<"___________________Welcome to Morocoo Airlines_____________________\n"<<endl;
                cout<<"Your comfort is our priority. Enjoy the journey!"<<endl;
                cout<<"Following are the flights \n"<<endl;
                cout<<"1. MR - 198"<<endl;
                cout<<"\t23-2-2026 2:00PM 20hrs Rs. 24000"<<endl;
                cout<<"2.MR - 158"<<endl;
                cout<<"\t25-2-2026 6:00AM 23hrs Rs. 30000"<<endl;
                cout << "3. MR - 508" << endl;
                cout << "\t27-07-2026 11:00AM 11hrs Rs. 9000" << endl;
                cout << "\nSelect the flight you want to book: ";
                cin >> choice1;

                if(choice1 == 1) {
                    charges = 24000;
                    cout << "\nYou have successfully booked the flight MR - 198" << endl;
                }  else if (choice1 == 2) {
                    charges = 30000;
                    cout << "\nYou have successfully booked the flight MR - 158" << endl;
                } else if (choice1 == 3) {
                    charges = 9000;
                    cout << "\nYou have successfully booked the flight MR - 508" << endl;
                } else {
                    cout << "Invalid input, shifting to the previous menu" << endl;
                flights();
                }
                cout << "Press any key to go back to the main menu" << endl;
                cin >> back;
                mainMenu();
                break;
        }
                case 2:
                {
                cout<<"__________________Welcome to France Airlines____________________\n"<<endl;
                cout<<"Your comfort is our priority. Enjoy the journey!"<<endl;
                cout<<"Following are the flights \n"<<endl;
                cout<<"1. FR - 298"<<endl;
                cout<<"\t18-3-2026 2:00PM 20hrs Rs. 34000"<<endl;
                cout<<"2. FR - 258"<<endl;
                cout<<"\t20-3-2026 6:00AM 23hrs Rs. 30000"<<endl;
                cout << "3. FR - 208" << endl;
                cout << "\t22-03-2026 11:00AM 21hrs Rs. 37000" << endl;
                cout << "\nSelect the flight you want to book: ";
                cin >> choice1;

                if(choice1 ==1) {
                    charges = 34000;
                    cout << "\nYou have successfully booked the flight FR - 298" << endl;
                } else if (choice1 == 2) {
                    charges = 30000;
                    cout << "\nYou have successfully booked the flight FR - 258" << endl;
               } else if (choice1 == 3) {
                charges = 37000;
                cout << "\nYou have successfully booked the flight FR - 208" << endl;
               } else {
                cout << "Invalid input, shifting to the previous menu" << endl;
                flights();
              }

                cout << "Press any key to go back to the main menu" << endl;
                cin >> back;
                mainMenu();
                break;
            }
            case 3:
            {
                cout<<"___________________Welcome to Italy Airlines_____________________\n"<<endl;
                cout<<"Your comfort is our priority. Enjoy the journey!"<<endl;
                cout<<"Following are the flights \n"<<endl;
                cout<<"1.IT - 398"<<endl;
                cout<<"\t12-4-2026 2:00PM 20hrs Rs. 24000"<<endl;
                cout<<"2.IT - 358"<<endl;
                cout<<"\t14-4-2026 6:00AM 23hrs Rs. 30000"<<endl;
                cout << "3. IT - 108" <<endl;
                cout << "\t16-04-2026 11:00AM 21hrs Rs. 27000" << endl;
                cout << "\nSelect the flight you want to book: ";
                cin >> choice1;

            if (choice1 == 1) {
                charges = 24000;
                cout << "\nYou have successfully booked the flight IT - 398" << endl;
            } else if (choice1 == 2) {
                charges = 30000;
                cout << "\nYou have successfully booked the flight IT - 358" << endl;
            } else if (choice1 == 3) {
                charges = 27000;
                cout << "\nYou have successfully booked the flight IT - 108" << endl;
            } else {
                cout << "Invalid input, shifting to the previous menu" << endl;
                flights();
            }

            cout << "Press any key to go back to the main menu" << endl;
            cin >> back;
            mainMenu();
            break;
     }

            case 4:
        {
            cout << "___________________Welcome to Spain Airlines_____________________\n" << endl;
            cout << "Your comfort is our priority. Enjoy the journey!" << endl;

            cout << "Following are the flights \n" << endl;
            cout << "1. SP - 567" << endl;
            cout << "\t08-10-2026 9:00AM 22hrs Rs. 37000" << endl;
            cout << "2. SP - 158" << endl;
            cout << "\t11-02-2026 6:00AM 23hrs Rs. 39000" << endl;
            cout << "3. SP - 208" << endl;
            cout << "\t14-11-2026 11:00AM 21hrs Rs. 42000" << endl;

            cout << "\nSelect the flight you want to book: ";
            cin >> choice1;

            if (choice1 == 1) {
                charges = 37000;
                cout << "\nYou have successfully booked the flight SP - 567" << endl;
            } else if (choice1 == 2) {
                charges = 39000;
                cout << "\nYou have successfully booked the flight SP - 158" << endl;
            } else if (choice1 == 3) {
                charges = 42000;
                cout << "\nYou have successfully booked the flight SP - 208" << endl;
            } else {
                cout << "Invalid input, shifting to the previous menu" << endl;
                flights();
            }

            cout << "Press any key to go back to the main menu" << endl;
            cin >> back;
            mainMenu();
            break;
        }
        case 5:
        {
            cout << "___________________Welcome to Canada Airlines_____________________\n" << endl;
            cout << "Your comfort is our priority. Enjoy the journey!" << endl;
            cout << "Following are the flights \n" << endl;
            cout << "1. CA - 198" << endl;
            cout << "\t08-12-2026 9:00PM 20hrs Rs. 44000" << endl;
            cout << "2. CA - 158" << endl;
            cout << "\t19-11-2026 6:00AM 23hrs Rs. 34000" << endl;
            cout << "3. CA - 208" << endl;
            cout << "\t14-11-2026 11:00AM 21hrs Rs. 42000" << endl;

            cout << "\nSelect the flight you want to book: ";
            cin >> choice1;

            if (choice1 == 1) {
                charges = 34000;
                cout << "\nYou have successfully booked the flight CA - 198" << endl;
            } else if (choice1 == 2) {
                charges = 34000;
                cout << "\nYou have successfully booked the flight CA - 158" << endl;
            } else if (choice1 == 3) {
                charges = 42000;
                cout << "\nYou have successfully booked the flight CA - 208" << endl;
            } else {
                cout << "Invalid input, shifting to the previous menu" << endl;
                flights();
            }

            cout << "Press any key to go back to the main menu" << endl;
            cin >> back;
            mainMenu();
            break;
        }
    case 6: {
            cout << "___________________Welcome to Dubai Airlines_____________________\n" << endl;
            cout << "Your comfort is our priority. Enjoy the journey!" << endl;
            cout << "Following are the flights \n" << endl;
            cout << "1. DU - 898" << endl;
            cout << "\t17-10-2025 2:00PM 20hrs Rs. 36000" << endl;
            cout << "2. DU - 958" << endl;
            cout << "\t16-02-2025 6:00AM 23hrs Rs. 37000" << endl;
            cout << "3. DU - 608" << endl;
            cout << "\t15-11-2025 11:00AM 21hrs Rs. 31000" << endl;

            cout << "\nSelect the flight you want to book: ";
            cin >> choice1;

            if (choice1 == 1) {
                charges = 36000;
                cout << "\nYou have successfully booked the flight DU - 958" << endl;
            }else if (choice1 == 2) {
                charges = 37000;
                cout << "\nYou have successfully booked the flight DU - 158" << endl;
            } else if (choice1 == 3) {
                charges = 31000;
                cout << "\nYou have successfully booked the flight DU - 608" << endl;
            } else {
                cout << "Invalid input, shifting to the previous menu" << endl;
                flights();
            }

            cout << "Press any key to go back to the main menu" << endl;
            cin >> back;
            mainMenu();
            break;
        }

        default:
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
            string destination=" ";
            ofstream outf("records.txt");

                outf<<"__________WRS Airlines__________"<<endl;
                outf<<"_____________Ticket_____________"<<endl;
                outf<<"________________________________"<<endl;

                outf<<"Customer ID:\t\t"<<Details::cId<<endl;
                outf<<"Customer Name:\t\t"<<Details::name<<endl;
                outf << "Customer Gender:" << Details::gender << endl;
                outf << "\tDescription" << endl;


        if (registration::choice == 1) {
            destination = "Morocco";
        } else if (registration::choice == 2) {
            destination = "France";
        } else if (registration::choice == 3) {
            destination = "Italy";
        } else if (registration::choice == 4) {
            destination = "Spain";
        } else if (registration::choice == 5) {
            destination = "Canada";
        } else if (registration::choice == 6) {
            destination = "Dubai";
        }

        outf << "Destination\t\t" << destination << endl;
        outf << "Flight cost :\t\t" << registration::charges << endl;
        outf.close();
      }

    char arr[100];
    void dispBill() {
        ifstream ifs("records.txt");
        if (!ifs) {
            cout << "File Error!" << endl;
        }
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
    system("cls"); // clear screen for neat look
    setColor(13); // 💖 pink
    cout<<"\t                 WRS Airlines \n"<<endl;
    setColor(15); // 🤍 white
    cout<<"\t___________________Main Menu_____________________"<<endl;
    cout<<"\t|\t\t\t\t\t\t|"<<endl;
    cout << "\t|\t Press 1 to add the Customer Details \t|" << endl;
    cout << "\t|\t Press 2 for Flight Registration     \t|" << endl;
    cout << "\t|\t Press 3 for Ticket and Charges      \t|" << endl;
    cout << "\t|\t Press 4 to Exit                     \t|" << endl;
    cout << "Enter the choice: ";
    setColor(11); // light blue input color
    cin >> Achoice;

    switch (Achoice) {
        case 1:
            setColor(13);
            cout <<"         ________Customers_______________________________\n"<<endl;
            setColor(15);
            d.information();
            break ;
        case 2:
            setColor(13);
            cout <<"__________Book a flight using using this system_______________\n" << endl;
            setColor(15);
            r.flights();
            break ;
        case 3:
            setColor(13);
            cout <<"___________GET YOUR TICKET__________________\n" << endl;
            setColor(15);
            t.Bill();
            cout << "Press 1 to display your ticket "<< endl;
            cin >>back;
            if (back == 1) {
                setColor(11);
                t.dispBill();
            }
            break;
        case 4:
            setColor(13);
            cout << "\n\n\t________________Thank you_______________________" << endl;
            setColor(15);
            return;
        default:
            setColor(12);
            cout << "Invalid input, Please try again\n" << endl;
            setColor(15);
            break;
        }
    }
}

int main()
{
    Management Mobj;
    return 0;
}
