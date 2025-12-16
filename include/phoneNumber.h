#ifndef PHONENUMBER_H
#define PHONENUMBER_H
#include <iostream>
using namespace std;

class phoneNumber
{
private:
    string phone;
    string type;
public:
    phoneNumber() {}

    phoneNumber(string phone, string type)
    {
        this->phone = phone;
        this->type = type; // ’ÕÕ  «·›«’·… «·„‰ﬁÊÿ… Â‰«
    }

    void setPhone(string phone)
    {
        this->phone = phone;
    }

    void setType(string type)
    {
        this->type = type;
    }

    // Getters
    string getPhone()
    {
        return phone;
    }

    string getType()
    {
        return type;
    }

    // Display function («Œ Ì«—Ì)
    void print()
    {
        cout << "Phone Number: " << phone << endl;
        cout << "Type: " << type << endl;
    }

    void information()
    {
        cout << "Please enter your phone Number: ";
        cin >> phone;
        cout << "Please enter your phone type (home | work | mobile): ";
        cin >> type;
    }
};

#endif // PHONENUMBER_H
