#include<iostream>
#include<ctime>
#include<string>
#include<vector>


    
   
int main(){
    /* 1:track calories eaten
    2:weight , height for checking body condition
    3:track weight loosed per day
    4:calories loosed from exercies 
    5:calculate calories defict
    */

    //1
     int weight,height;
     //2
     int option;
     //4
     int date;
     //5
     int exercisecount;
     std::vector<std::string> exerciseType={};

    time_t now=time(0);
    char* dt=ctime(&now);
    std::cout<<"1 - create new account\n";
    std::cout<<"2 - check overall progress\n";
    std::cout<<"3 - progress for - "<<dt;
    std::cout<<"4 - progress for specific day \n";
    std::cout<<"5 - enter your today's progress - "<<dt;
    std::cout<<"enter your choice (only enter the number from the menu) : ";
    std::cin>>option;
switch (option)
{
case 1:
    std::cout<<"enter your weight in kg: ";
    std::cin>>weight;
    std::cout<<"enter your height in cm: ";
    std::cin>>height;
    std::cout<<"your weight is "<<weight<<"and height is "<<height;
    break;
case 2: std::cout<<"---------------------your progress---------------------";
case 3: std::cout<<"---------------------progress for "<<dt<<"----------------------";
case 4: std::cout<<"please enter the date  : ";
        std::cin>>date;
        std::cout<<"---------------------progress for day----------------------\n";
case 5: std::cout<<"lets record your today's pogress";
        std::cout<<"Enter the types of exercise in number or count (ex-> 5 or 7) ";
        std::cin>>exercisecount;
        std::cout<<"enter the names one by one";
default:
    break;
}




    





}