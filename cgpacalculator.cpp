#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int numCourses;
    cout << "Enter number of courses: ";
    cin >> numCourses;

    string courseName[numCourses];
    double grade[numCourses], creditHours[numCourses];
    double totalCredits = 0, totalGradePoints = 0;

    // Input course details
    for (int i = 0; i < numCourses; i++) {
        cout << "\nEnter name of course " << i + 1 << ": ";
        cin >> courseName[i];
        cout << "Enter grade (e.g., 4 for A, 3 for B, etc.): ";
        cin >> grade[i];
        cout << "Enter credit hours: ";
        cin >> creditHours[i];

        totalCredits += creditHours[i];
        totalGradePoints += grade[i] * creditHours[i];
    }

    // Calculate GPA
    double GPA = totalGradePoints / totalCredits;

    // Display results
    cout << "\n--- CGPA Report ---\n";
    cout << left << setw(15) << "Course" 
         << setw(10) << "Grade" 
         << setw(15) << "Credit Hours" << endl;
    for (int i = 0; i < numCourses; i++) {
        cout << left << setw(15) << courseName[i]
             << setw(10) << grade[i]
             << setw(15) << creditHours[i] << endl;
    }
    cout << "\nTotal Credits: " << totalCredits;
    cout << "\nTotal Grade Points: " << totalGradePoints;
    cout << "\nCGPA: " << fixed << setprecision(2) << GPA << endl;

    return 0;
}