#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

struct Course {
    string name;
    double grade;
    double credits;
};

int main() {
    int numCourses;
    double totalGradePoints = 0;
    double totalCredits = 0;
    vector<Course> courses;

    cout << "--- CGPA Calculator ---" << endl;
    cout << "Enter the number of courses: ";
    cin >> numCourses;

    // Input Loop
    for (int i = 0; i < numCourses; i++) {
        Course c;
        cout << "\nEnter details for Course " << i + 1 << ":" << endl;
        cout << "Course Name/ID: ";
        cin >> c.name;
        cout << "Grade (e.g., 4.0, 3.5): ";
        cin >> c.grade;
        cout << "Credit Hours: ";
        cin >> c.credits;

        // Calculations
        totalGradePoints += (c.grade * c.credits);
        totalCredits += c.credits;
        
        courses.push_back(c);
    }

    // Final Calculations
    double cgpa = (totalCredits > 0) ? (totalGradePoints / totalCredits) : 0;

    // Display Results
    cout << "\n--- Academic Summary ---" << endl;
    cout << left << setw(15) << "Course" << setw(10) << "Grade" << setw(10) << "Credits" << endl;
    cout << "------------------------------------" << endl;

    for (const auto& c : courses) {
        cout << left << setw(15) << c.name 
             << setw(10) << c.grade 
             << setw(10) << c.credits << endl;
    }

    cout << "------------------------------------" << endl;
    cout << "Total Credits: " << totalCredits << endl;
    cout << fixed << setprecision(2); // Format to 2 decimal places
    cout << "Overall CGPA: " << cgpa << endl;

    return 0;
}