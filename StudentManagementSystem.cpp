// Write a C++ program that does the following:
// Create a Student class with the following private data members:
//  string name
//  int rollNumber
//  float marks — marks in 3 subjects

// Add the following public member functions:
//  A constructor to initialize the student's name, roll number, and marks
//  A function float getAverage() that returns the average of the 3 marks
//  A function void displayInfo() to display all the details of the student:

// Name: ___, Roll Number: ___, Marks: ___ ___ ___, Average: ___

// In the main() function:

// Let the user enter data for N students using a loop (ask the user for N)

// Create an array of Student objects

// After entering details of all students, display the info of each student

// Print the name of the student who got the highest average marks

#include <iostream>
#include <string.h>
using namespace std;
const int SIZE = 3;

class Student{

    private:

        string name;
        int rollNumber;
        float marks[SIZE];

    public:

        void inputInfo();
        float getAverage();
        void displayInfo();
        string displayName();

};

void Student::inputInfo(){
    cout<<"Enter name : ";
    cin>>name;
    cout<<"Enter Roll Number : ";
    cin>>rollNumber;
    for(int i = 0; i < SIZE; i++){
        cout<<"Enter the number of subject no. "<<i+1<<" : ";
        cin>>marks[i];
    }
}

float Student::getAverage(){
    int sum=0;
    for(int i = 0; i < SIZE; i++){
        sum+=marks[i];
    }
    float average=float(sum)/float(SIZE);
    return average;
}

void Student::displayInfo(){
    cout<<"Name : "<<name<<endl;
    cout<<"Roll Number : "<<rollNumber<<endl;
    for(int i = 0; i < SIZE; i++){
        cout<<"Marks in Subject "<<i+1<<" : "<<marks[i]<<endl;
    }
    cout<<"Average : "<<getAverage()<<endl;
}

string Student::displayName(){
    return name;
}

int main(){

    int numOfStudents;

    cout<<"Enter the number of students : ";
    cin>>numOfStudents;

    Student* ds = new Student[numOfStudents];

    for(int i=0; i<numOfStudents; i++){
        ds[i].inputInfo();
        cout<<endl;
    }

    cout<<"******STUDENTS' DETAILS******"<<endl;
    for(int i=0; i<numOfStudents; i++){
        ds[i].displayInfo();
        cout<<endl;
    }

    float topperAverage;
    topperAverage=ds[0].getAverage();

    for(int i = 1; i < numOfStudents; i++) {
        float avg = ds[i].getAverage();
        if (avg > topperAverage) {
            topperAverage = avg;
        }
    }

    
    for(int i=0; i<numOfStudents; i++){
        if(topperAverage==ds[i].getAverage()){
            cout<<"Topper : "<<ds[i].displayName()<<" with average of "<<ds[i].getAverage()<<endl;
        }
    }

    delete ds;
    return 0;
}