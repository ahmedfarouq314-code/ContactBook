#include <iostream>

using namespace std;
#include<phoneNumber.h>
#include<contact.h>
#include<contactBook.h>

int main()
{
    contactBook b;
int x,id;
do
{
    cout<<"_____________________________________________________ "<<endl;
    cout<<"|press 0 To exit                                    |"<<endl;
    cout<<"|press 1 To add Phone Number & type phone           |"<<endl;
    cout<<"|press 2 To add contact                             |"<<endl;
    cout<<"|press 3 To delete contact                          |"<<endl;
    cout<<"|press 4 To search contact                          |"<<endl;
    cout<<"|press 5 To all contact                             |"<<endl;
    cout<<"|___________________________________________________|"<<endl;
    cin>>x;
    switch(x)
    {
        case 0: return 0;
        case 1 :
            {
                phoneNumber p;
                p.information();
                break;



            }
        case 2:
            {
              contact c;
                c.information();
               b.addContact(c);
                break;


            }
        case 3:
            {


               cout<<"enter the ID to delete"<<endl;
               cin>>id;
         b.deleteContact(id);
            break;


            }
        case 4:
            {

cout<<"enter the search to delete"<<endl;
cin>>id;
              b.searchContact(id);
                break;

            }
        case 5:
            b.allContacts();
            break;




            }

}while(x!=0);
    return 0;
}

