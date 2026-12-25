#include <iostream>
#include <iomanip>
#include <string>
using namespace std;


double gradePoints(string grade)
{
    if (grade=="A"||grade=="A+")
    {
        return 4.0;
    }

    else if(grade=="A-")
    {
        return 3.67;
    }

     else if(grade=="B+")
    {
        return 3.33;
    }

     else if(grade=="B")
    {
        return 3.0;
    }

     else if(grade=="B-")
    {
        return 2.67;
    }

     else if(grade=="C+")
    {
        return 2.33;
    }

     else if(grade=="C")
    {
        return 2.0;
    }

     else if(grade=="C-")
    {
        return 1.67;
    }

     else if(grade=="D")
    {
        return 1.0;
    }

    else
    {
        return 0.0;
    }
}


int main()
{
    const int NUM=20;
    string course[NUM];
    string grades[NUM];
    int credit[NUM];
    int n;
    double totalPoints=0.0;
    int totalCredits=0;
    double gpa;

    cout<<"How many courses? ";
    cin>>n;

    if (n>NUM)
    {
        cout<<"Too many courses!";
        return 0;
    }

    cin.ignore();

    for(int i=0;i<n;i++)
    {
        cout<<"Course name: ";
        getline(cin,course[i]);

        cout<<"Letter grade: ";
        getline(cin,grades[i]);

        cout<<"Credit Hours: ";
        cin>>credit[i];

        cin.ignore();

    }
    cout << endl;
    cout << left << setw(13) << "Course" << setw(7) << "Grade" << "Credits" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << setw(13) << course[i] << setw(7) << grades[i] << credit[i] << endl;

        totalPoints += gradePoints(grades[i]) * credit[i];
        totalCredits += credit[i];
    }
    gpa=totalPoints/totalCredits;
    cout<<endl;

    cout<<"Total credits: "<<totalCredits<<endl;
    cout << "GPA: " << fixed << setprecision(2) << gpa << endl;








}


