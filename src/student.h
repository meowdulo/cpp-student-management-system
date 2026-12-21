#pragma once
#include <iostream>
#include <iomanip>
# define STUDENT_H
# include <string>
# include <array>
#include "degree.h"

using std::string;
using std::cout;

class Student{
    
public:
    const static int daysToCompleteArraySize = 3;
    
private:
    string studentID;
    string firstName;
    string lastName;
    string emailAddress;
    int age;
   // int daysToComplete[daysToCompleteArraySize];
    int* daysToComplete = new int [3];
    DegreeProgram degreeProgram;
    
public:
    Student();
    Student(string studentID, string firstName, string lastName, string emailAddress, int age, int daysToComplete[], DegreeProgram degreeProgram);
    ~Student();
   
    //getters
    string getstudentID();
    string getfirstName();
    string getlastName();
    string getemailAddress();
    int getage();
    int* getdaysToComplete();
    DegreeProgram getDegreeProgram();
    
    //setters
    void setstudentID(string studentID);
    void setfirstName(string firstName);
    void setlastName(string lastName);
    void setemail(string emailAddress);
    void setage(int age);
    void setdaysToComplete(int daysToComplete[]);
    void setDegreeProgram(DegreeProgram dp);
    
    static void printHeader();
    
    void print();
};
