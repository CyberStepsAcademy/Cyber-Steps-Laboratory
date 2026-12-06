#include <iostream>
#include <string>
using namespace std;

int main() {
    bool emergency = false;
    string correctPassword = "1234";

    while (!emergency) {
        string name;
        int age;
        string password;

        cout << "____________________\n";
        cout << "System login\n";
        cout << "____________________\n";

        cout << "enter your name:  ";
        getline(cin >> ws, name); // يتخطى أي مسافة أو سطر جديد سابق

        while (true) {
            cout << "enter your age:   ";

            if (!(cin >> age)) {
                cin.clear();
                cin.ignore(10000, '\n'); // ضروري لمسح الأحرف غير الرقمية مثل abc
              
                  cout << "\nعذراً، يرجى إدخال العمر بالأرقام الإنجليزية (مثل 20).\n";
                continue;
            }

            // إذا كتب المستخدم مثلاً 20abc، نفرغ بقية السطر حتى لا تذهب إلى password
   
     cin.ignore(10000, '\n');
            break;
        }

        cout << "enter your password :  ";
        cin >> password;

        if (age >= 18 && password == correctPassword) {
            cout << "\n[+]   تم تسجيل الدخول بنجاح  "<< endl;

            int choice = 0;
            while (choice != 3) {
                cout << "\nـــ*Services List* ـــ\n";
               
                cout << "1 - Display Data \n ";
                cout << "2 - welcom massage \n";
                cout << "3- log out \n";
                cout << "Now!, choose what you want to do!  ";

                if (!(cin >> choice)) {
                    cin.clear();
                    cin.ignore(10000, '\n');
                    cout << "اختيار غير صحيح، حاول مرة أخرى.\n";
                    continue;
                }

                switch (choice) {
                    case 1:
                        cout << "The name is:   " << name << endl;
                        cout << "The age is:   " << age << endl;
                        break;

                    case 2:
                        cout << "أهلاً وسهلاً بك في النظام يا " << name << "!\n";
                        break;

                    case 3:
                        cout << "تم تسجيل الخروج بنجاح.\n";
                        break;

                    default:
                        cout << "اختيار غير صحيح، حاول مرة أخرى.\n";
                }
            }
        } else {
            cout << "\nعذراً، فشل تسجيل الدخول! تحقق من العمر (18+) أو كلمة المرور.\n";
        }
    }

    cout << "\nتم إغلاق النظام.\n";
    return 0;
}

