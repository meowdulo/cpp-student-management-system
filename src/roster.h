#pragma once
#define ROSTER_H
#include <string>
#include "student.h"

class Roster {
    
    
private:
    int lastIndex = -1;
    const static int numStudents = 5;
    Student* classRosterArray[numStudents];
    
public:
    Roster();
    void parse(string row);
    void add(string sstudentID, string sfirstName, string slastName, string semailAddress, int sage, int sdaysToComplete1, int sdaysToComplete2, int sdaysToComplete3, DegreeProgram dp);
    void printAll();
    void printByDegreeProgram(DegreeProgram dp);
    void printInvalidemails();
    void printAverageDays();
    void removeStudentByID(string studentID);
    ~Roster();
};
