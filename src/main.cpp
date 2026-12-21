#include <iostream>
#include <iostream>
#include "roster.h"

int main() {
    
cout << "Scripting and Programming - Applications, C++, 011654911, Vanesa Bulnes\n";
    
    const std::string studentData[] = {"A1,John,Smith,John1989@gm ail.com,20,30,35,40,SECURITY", "A2,Suzan,Erickson,Erickson_1990@gmailcom,19,50,30,40,NETWORK", "A3,Jack,Napoli,The_lawyer99yahoo.com,19,20,40,33,SOFTWARE", "A4,Erin,Black,Erin.black@comcast.net,22,50,58,40,SECURITY", "A5,Vanesa,Bulnes,vbulnes@wgu.edu,22, 30, 32, 31,SOFTWARE"
    };
    const int numStudents = 5;
    Roster roster;
    
    //print all
    
    for(int i = 0; i < numStudents; i++) roster.parse(studentData[i]);
    //cout << "Displaying All Students:" << std::endl;
    roster.printAll();
    cout << std::endl;
    
    //print invalid emails
    
    roster.printInvalidemails();
    cout << std::endl;
    
    //print average days in course
    
    cout << "Average Days in Courses: " <<std::endl;
    roster.printAverageDays();
    
    //print by degree program
    
    cout << "Degree Program: Software";
    roster.printByDegreeProgram(SOFTWARE);
    
    //remove ("A3")
    
   roster.removeStudentByID("A3");
    //cout << std::endl;
    
    //print all again
    
    //for(int i = 0; i < numStudents; i++) roster.parse(studentData[i]);
   // roster.printAll();
    
    //remove ("A3") again with error
    
    roster.removeStudentByID("A3");
    //cout << std::endl;
    
  // system("pause");
    return 0;
}
