#pragma once
#include "student.h"
#include <iostream>
#include <sstream>


//const int daysToCompleteArraySize = 3;

Student::Student(){
    this->studentID = "";
    this->firstName = "";
    this->lastName = "";
    this->emailAddress = "";
    this->age = 0;
    for(int i = 0; i < daysToCompleteArraySize; i++) this->daysToComplete[i] = 0;
    this->degreeProgram = DegreeProgram::SOFTWARE;
}

Student::Student(string studentID, string firstName, string lastName, string emailAddress, int age, int daysToComplete[], DegreeProgram degreeProgram){
    this->studentID = studentID;
    this->firstName = firstName;
    this->lastName = lastName;
    this->emailAddress = emailAddress;
    this->age = age;
    for(int i = 0; i < daysToCompleteArraySize; i++) this->daysToComplete[i] = daysToComplete[i];
    this->degreeProgram = degreeProgram;
}

Student::~Student() {
  delete[] daysToComplete;
}


string Student::getstudentID() {return this->studentID;}
string Student::getfirstName() {return this->firstName;}
string Student::getlastName() {return this->lastName;}
string Student::getemailAddress() {return this->emailAddress;}
int Student::getage() {return this->age;}
int* Student::getdaysToComplete() {return this->daysToComplete;}
DegreeProgram Student::getDegreeProgram() {return this->degreeProgram;}

void Student::setstudentID(string studentID) { this->studentID = studentID;}
void Student::setfirstName(string firstName) {this->firstName= firstName;}
void Student::setlastName(string lastName) {this->lastName= lastName;}
void Student::setemail(string emailAddress) {this->emailAddress = emailAddress;}
void Student::setage(int age) {this->age = age;}
void Student::setdaysToComplete(int daysToComplete[]){
for (int i = 0; i < daysToCompleteArraySize; i++) this->daysToComplete[i] = daysToComplete[i];
}
void Student::setDegreeProgram(DegreeProgram dp) { this->degreeProgram = dp;}

void Student::printHeader(){
    cout << "\n";
}
void Student::print(){
    cout << this->getstudentID() << '\t';
    cout << "First Name: " << this->getfirstName() << '\t';
    cout << "Last Name: " << this->getlastName() << '\t';
   // cout << this->getemailAddress() << '\t';
    cout << "Age: " << this->getage() << '\t';
    cout << " Days in Course: {" << this->getdaysToComplete()[0] << ',';
    cout << this->getdaysToComplete()[1] << ',';
    cout << this->getdaysToComplete()[2]; cout << "}" << '\t';
    cout << degreeProgramStrings[this->getDegreeProgram()] << '\n';
}
