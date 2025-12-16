#ifndef CONTACTBOOK_H
#define CONTACTBOOK_H

#include <iostream>
#include "contact.h"
using namespace std;

class contactBook
{
private:
    int contactCounter = 0;
    contact Contacts[100];

public:

    void addContact(contact c)
    {
        if (contactCounter < 100)
        {
            Contacts[contactCounter] = c;
            contactCounter++;
        }
        else
        {
            cout << "Contact book is full!" << endl;
        }
    }


    void deleteContact(int id)
    {
        for (int i = 0; i < contactCounter; i++)
        {
            if (Contacts[i].getID() == id)
            {
                for (int j = i; j < contactCounter - 1; j++)
                {
                    Contacts[j] = Contacts[j + 1];
                }
                contactCounter--;
                cout << "Contact deleted successfully" << endl;
                return;
            }
        }
        cout << "Contact not found!" << endl;
    }


    void searchContact(int id)
    {
        for (int i = 0; i < contactCounter; i++)
        {
            if (Contacts[i].getID() == id)
            {
                Contacts[i].print();
                return;
            }
        }
        cout << "Contact not found!" << endl;
    }


    void allContacts()
    {
        cout << "" << endl;
        for (int i = 0; i < contactCounter; i++)
        {
            Contacts[i].print();
            cout << endl;
        }
        cout << "" << endl;
    }
};

#endif
