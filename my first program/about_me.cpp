#include <iostream>
using namespace std;
int main() {
    //=============================================================
    //VARIABLE DECLARATIONS
    //These are the "storage boxes" where we keep users answers
    //=============================================================
    string name;//stores the user's name
     string course;//store the course(BBIT OR BCS)
     string hobby;//stores hobby
     string reason;//stores why they choose the course
     string expectation;//stores what they expect to learn
     string defination;//store their defination of programming

     //=============================================================
     //QUESTION 1:NAME
     //=============================================================
     cout<<"========================================"<<endl
     ;
     cout<<"WELCOME TO YOUR FIRST PROGRAM!"      <<endl;
     cout<<"========================================"<<endl;
     cout << endl; 
cout<<"1. what is your name?";
getline(cin,name);//Read the full line (including spaces)
//=============================================================
//QUESTION 2:COURSE(BBIT/BCS)
//=============================================================
 cout<<"2. what is your course(BBIT/BCS):";
 getline(cin,course);
 //=============================================================
 //QUESTION 3:HOBBY
 //=============================================================
 cout<<"3. what is your hobby?";
 getline(cin,hobby);
 //=============================================================
 //QUESTION 4:REASON FOR CHOOSING THE COURSE
 //=============================================================
 cout<<"4. why did you choose this course?";
 getline(cin,reason);
 //=============================================================
//QUESTION 5:EXPECTATION
//=============================================================
cout<<"5. what do you expect to learn in programming?";
getline(cin,expectation);
//=============================================================
//QUESTION 6:DEFINATION OF PROGRAMMING
//=============================================================
cout<<"6. in your own words, what is programming?";
getline(cin,defination);
//=============================================================
//DISPLAY THE SUMMARY
//=============================================================
cout<<"========================================"<<endl;
cout<<" YOUR PROFILES SUMMARY"<<endl;
cout<<"========================================"<<endl;
cout<<endl;
cout<<"name: "<<name<<endl;
cout<<"course: "<<course<<endl;
cout<<"Hobby: "<<hobby<<endl;
cout<<"reason: "<<reason<<endl;
cout<<"expectation: "<<expectation<<endl;
cout<<"programming is: "<<defination<<endl;
cout<<endl;
cout<<"========================================"<<endl;
cout<<"THANK YOU FOR COMPLETING THIS!"<<endl;
cout<<"========================================"<<endl;
return 0;










}                                                                                      