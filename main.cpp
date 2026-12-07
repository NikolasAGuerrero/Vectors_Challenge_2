/*
 * Name: Nikolas Guerrero
 * Date: 12/07/2026
 * Assignment: Challenge 2 - Dynamic Grade Analysis
 * Purpose: Store grades in a vector and perform
 * basic statistical analysis using a menu-driven program.
 */

#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>
#include <limits>

using namespace std;

// Add a grade to the vector //
void addGrade(vector<double>& grades) {
    double grade;

    cout << "Enter grade: ";
    cin >> grade;

    while (cin.fail()) {
        cout << "Invalid input. Enter a numeric grade: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cin >> grade;
    }

    grades.push_back(grade);
    cout << "Grade added.\n";
}

// Display all grades //
void displayGrades(const vector<double>& grades) {
    if (grades.empty()) {
        cout << "No grades available.\n";
        return;
    }

    cout << "Grades:\n";
    for (double grade : grades) {
        cout << grade << " ";
    }
    cout << endl;
}

// Calculate the average //
void calculateAverage(const vector<double>& grades) {
    if (grades.empty()) {
        cout << "No grades available.\n";
        return;
    }

    double sum = accumulate(grades.begin(), grades.end(), 0.0);
    double average = sum / grades.size();

    cout << "Average Grade: " << average << endl;
}

// Find highest and lowest grades //
void findHighLow(const vector<double>& grades) {
    if (grades.empty()) {
        cout << "No grades available.\n";
        return;
    }

    double highest = *max_element(grades.begin(), grades.end());
    double lowest = *min_element(grades.begin(), grades.end());

    cout << "Highest Grade: " << highest << endl;
    cout << "Lowest Grade: " << lowest << endl;
}

// Count grades above threshold // 
void countAboveThreshold(const vector<double>& grades) {
    if (grades.empty()) {
        cout << "No grades available.\n";
        return;
    }

    double threshold;
    int count = 0;

    cout << "Enter threshold: ";
    cin >> threshold;

    while (cin.fail()) {
        cout << "Invalid input. Enter a number: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cin >> threshold;
    }

    for (double grade : grades) {
        if (grade > threshold) {
            count++;
        }
    }

    cout << count << " grade(s) above " << threshold << endl;
}

int main() {
    vector<double> grades;
    int choice;

    do {
        cout << "\n=== Grade Analysis Menu ===\n";
        cout << "1. Add a Grade\n";
        cout << "2. Display All Grades\n";
        cout << "3. Calculate Average Grade\n";
        cout << "4. Find Highest and Lowest Grade\n";
        cout << "5. Count Grades Above Threshold\n";
        cout << "6. Quit\n";
        cout << "Enter choice: ";

        cin >> choice;

        while (cin.fail()) {
            cout << "Invalid menu choice. Enter a number: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cin >> choice;
        }

        switch (choice) {
            case 1:
                addGrade(grades);
                break;

            case 2:
                displayGrades(grades);
                break;

            case 3:
                calculateAverage(grades);
                break;

            case 4:
                findHighLow(grades);
                break;

            case 5:
                countAboveThreshold(grades);
                break;

            case 6:
                cout << "Goodbye!\n";
                break;

            default:
                cout << "Invalid menu option.\n";
        }

    } while (choice != 6);

    return 0;
}