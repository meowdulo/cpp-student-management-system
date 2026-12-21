#include "roster.h"
#include <iostream>

Roster::Roster() : lastIndex(-1) {
    for (int i = 0; i < numStudents; i++){
        classRosterArray[i] = nullptr;
    }
}

void Roster::parse(string studentdata){

    //studentID
    size_t rightComma = studentdata.find(","); // find commas in data string
    string sstudentID = studentdata.substr(0, rightComma);
    //first name
    size_t leftComma = rightComma + 1;
    rightComma = studentdata.find(",", leftComma);
    string sFirst = studentdata.substr(leftComma, rightComma - leftComma);
    //last name
    leftComma = rightComma + 1;
    rightComma = studentdata.find(",", leftComma);
    string sLast = studentdata.substr(leftComma, rightComma - leftComma);
    //email
    leftComma = rightComma + 1;
    rightComma = studentdata.find(",", leftComma);
    string sEmailAddress = studentdata.substr(leftComma, rightComma - leftComma);
    //age
    leftComma = rightComma + 1;
    rightComma = studentdata.find(",", leftComma);
    int sAge = stoi(studentdata.substr(leftComma, rightComma - leftComma));
    //days to complete 1
    leftComma = rightComma + 1;
    rightComma = studentdata.find(",", leftComma);
    int daysToComplete1 = stoi(studentdata.substr(leftComma, rightComma - leftComma));
    //days to complete 2
    leftComma = rightComma +1;
    rightComma = studentdata.find(",", leftComma);
    int daysToComplete2 = stoi(studentdata.substr(leftComma, rightComma - leftComma));
    //days to complete 3
    leftComma = rightComma + 1;
    rightComma = studentdata.find(",", leftComma);
    
   // if (rightComma == string::npos) return;
    
    int daysToComplete3 = stoi(studentdata.substr(leftComma, rightComma - leftComma));
    
    leftComma = rightComma + 1; // Move to the next segment after daysToComplete3
    string degreeProgramString = studentdata.substr(leftComma);
     
    DegreeProgram dp;

     if (degreeProgramString == "SOFTWARE") {
         dp = SOFTWARE;
     } else if (degreeProgramString == "SECURITY") {
         dp = SECURITY;
     } else if (degreeProgramString == "NETWORK") {
         dp = NETWORK;
     } else {
        
         std::cerr << "Invalid degree program: " << degreeProgramString << std::endl;
         return;
     }
    
    add(sstudentID, sFirst, sLast, sEmailAddress, sAge, daysToComplete1, daysToComplete2, daysToComplete3, dp);
}

// add

void Roster::add(string studentID, string firstName, string lastName, string emailAddress, int age, int daysInCourse1, int daysInCourse2, int daysInCourse3, DegreeProgram dp){
    
    int parr[3] = {daysInCourse1, daysInCourse2, daysInCourse3};
    
    classRosterArray[++lastIndex] = new Student(studentID,firstName, lastName, emailAddress, age, parr, dp);
}

//remove

void Roster::removeStudentByID(string studentID){
    bool success = false;
    for(int i = 0; i <= Roster::lastIndex; i++){
        if (classRosterArray[i]->getstudentID() == studentID){
            success = true;
            if (i < numStudents - 1){
                Student* temp = classRosterArray[i];
                classRosterArray[i] = classRosterArray[numStudents - 1];
                classRosterArray[numStudents - 1] = temp;
            }
            Roster::lastIndex--;
        }
    }    if (success){
        //cout << /*studentID*/std::endl << std::endl;
        this->printAll();
    }
    else cout << studentID << " not found.\n"; // << std::endl << std::endl;

}
    
//print all

void Roster::printAll(){
    Student::printHeader();
        for (int i = 0; i <=Roster::lastIndex; i++){
            classRosterArray[i]->print();
          //  classRosterArray[i]->print();
            //print(classRosterArray[i])
            /*classRosterArray[i]->getstudentID(); cout << '\t';
            cout << "First Name: " << classRosterArray[i]->getfirstName(); cout << '\t';
            cout << "Last Name: " << classRosterArray[i]->getlastName(); cout << '\t';
            //cout << "Email: " << classRosterArray[i]->getemailAddress(); cout << '\t';
            cout << "Age: " << classRosterArray[i]->getage(); cout << '\t' <<" ";
            cout << "Days In Course: {" << classRosterArray[i]->getdaysToComplete()[0]; cout << ",";
            cout << classRosterArray[i]->getdaysToComplete()[1]; cout << ",";
            cout << classRosterArray[i]->getdaysToComplete()[2]; cout << "}" << '\t';
            cout << "Degree Program: " << degreeProgramStrings[classRosterArray[i]-> getDegreeProgram()] << std:: endl; */
        }
    }

// print average days in course

void Roster::printAverageDays(){
    for(int i = 0; i <= Roster::lastIndex; i++){
        cout << classRosterArray[i]->getstudentID() << ": ";
        cout << (classRosterArray[i]->getdaysToComplete()[0]
                 + classRosterArray[i]->getdaysToComplete()[1]
                 +classRosterArray[i]->getdaysToComplete()[2])/3.0 << std::endl;
    }
    cout << '\t' << std::endl;
}

//print invalid emails

void Roster::printInvalidemails(){
    bool any = false;
    for (int i = 0; i <= Roster::lastIndex; i++){
        string semail = (classRosterArray[i]->getemailAddress());
        if (semail.find('.') == string::npos ||
            semail.find('@') == string::npos ||
            semail.find(' ') != string::npos) {
            
            any = true;
            cout << semail << ": " << classRosterArray[i]->getfirstName() << std::endl;
        }
    }
    if (!any) cout << "NONE" << std::endl;
}

// print by degree program

void Roster::printByDegreeProgram(DegreeProgram dp){
    Student::printHeader();
    for (int i = 0; i <=Roster::lastIndex; i++){
        if (Roster::classRosterArray[i]->getDegreeProgram() == dp) classRosterArray[i]->print();
    }
    //cout << std::endl;
}



Roster::~Roster(){
    cout << "\nDESTRUCTOR CALLED" << std::endl << std::endl;
    for (int i = 0; i < numStudents; i++){
        cout << "Destroying student #" << i + 1 << std::endl;
        delete classRosterArray[i];
        classRosterArray[i] = nullptr;
    }
}
