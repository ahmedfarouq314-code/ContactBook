#ifndef CONTACT_H
#define CONTACT_H
#include <iostream>
using namespace std;
#include<phoneNumber.h>



class contact
{
    private:
 int Id;
    string name;
    string gender;
    string city;
    string note;
    int phoneCounter=0;
    phoneNumber phones[4];

    public:
        contact() {}
          contact(int Id,
             string name,
             string gender,
             string city,
             string note)

          {
              this->Id=Id;
                 this->name=name;
        this->gender=gender;
        this->city=city;
        this->note=note;

          }

            void setID(int Id)
    {
        this->Id=Id;
    }
    void setName(string  name)
    {
        this->name=name;
    }
    void setGender(string gender)
    {
        this->gender=gender;
    }
    void setCity(string city)
    {
        this->city=city;
    }
    void setNote(string note)
    {
        this->note=note;
    }
    int getID()
    {
        return Id;
    }
    string getName()
    {
        return name;
    }
    string getGender()
    {
        return gender;
    }
 string getCity()
    {
        return city;
    }
    string getNote()
    {
        return note;
    }
    void print()
    {
        cout<<" id : "<<Id<<endl;
        cout<<" name : "<<name<<endl;
        cout<<"gender : "<<gender<<endl;
        cout<<"city : "<<city<<endl;
        cout<<"note : "<<note<<endl;
         for(int i=0;i<phoneCounter;i++)
          {
              phones[i].print();
          }

    }
      void information()
    {


        cout<<"please enter id : "<<endl;
        cin>>Id;
        cout<<"please enter your name : " <<endl;
        cin>>name;
        cout<<"please enter your Gender : "<<endl;
        cin>>gender;
        cout<<"please enter your city : "<<endl;
        cin>>city;
        cout<<"please enter your note : "<<endl;
        cin>>note;
          cout<<"please enter  Number of  phone : "<<endl;
          cin>>phoneCounter;
          for(int i=0;i<phoneCounter;i++)
          {
              phones[i].information();
          }

    }







};


#endif // CONTACT_H
