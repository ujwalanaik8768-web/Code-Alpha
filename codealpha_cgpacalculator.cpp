#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int numCourses;
    float grade, gradePoints;
    int credits;

    float totalGradePoints = 0.0;
    int totalCredits = 0;

    cout << "Enter number of courses: ";
    cin >> numCourses;

    cout << "\nEnter details for each course:\n\n";

    for (int i = 1; i <= numCourses; i++) {
        cout << "Course " << i << ":\n";

        cout << "  Enter grade (grade point): ";
        cin >> grade;

        cout << "  Enter credit hours: ";
        cin >> credits;

        gradePoints = grade * credits;

        totalGradePoints += gradePoints;
        totalCredits += credits;

        cout << "  Grade Points for Course " << i << ": "
             << gradePoints << "\n\n";
    }

    float cgpa = totalGradePoints / totalCredits;

    cout << "--------- RESULT ---------\n";
    cout << "Total Credits      : " << totalCredits << endl;
    cout << "Total Grade Points : " << totalGradePoints << endl;
    cout << "Final CGPA         : " 
         << fixed << setprecision(2) << cgpa << endl;

    return 0;
}
