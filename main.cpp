#include <iostream>
#include <string>
using namespace std;

int main() {
    const double PASS_MARK = 60;
    const int NUM_SUBJECTS = 3;

    int choice;

    cout << "=============================\n";
    cout << " Welcome to Student Grade Calculator\n";
    cout << "=============================\n";

    do {
        cout << "\n1. Calculate one student's grade\n";
        cout << "2. Calculate for several students\n";
        cout << "3. Grading system info\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1: {
            string name;
            double mark, total = 0;

            cout << "Enter student name: ";
            cin >> name;

            for (int i = 1; i <= NUM_SUBJECTS; i++) {
                cout << "Enter mark " << i << " (0-100): ";
                cin >> mark;
                while (mark < 0 || mark > 100) {
                    cout << "Invalid mark! Enter again (0-100): ";
                    cin >> mark;
                }
                total += mark;
            }

            double average = total / NUM_SUBJECTS;

            cout << "\nName: " << name << endl;
            cout << "Total: " << total << endl;
            cout << "Average: " << average << endl;

            if (average >= 90)
                cout << "Grade: A\n";
            else if (average >= 80)
                cout << "Grade: B\n";
            else if (average >= 70)
                cout << "Grade: C\n";
            else if (average >= 60)
                cout << "Grade: D\n";
            else
                cout << "Grade: F\n";

            if (average >= PASS_MARK) {
                cout << "Status: Pass\n";
                if (average >= 85 && total >= 255) {
                    cout << "Excellent performance!\n";
                }
            } else {
                cout << "Status: Fail\n";
            }
            break;
        }

        case 2: {
            int count;
            cout << "How many students? ";
            cin >> count;
            while (count <= 0) {
                cout << "Invalid number! Enter again: ";
                cin >> count;
            }

            for (int s = 1; s <= count; s++) {
                string name;
                double mark, total = 0;

                cout << "\n--- Student " << s << " ---\n";
                cout << "Name: ";
                cin >> name;

                for (int i = 1; i <= NUM_SUBJECTS; i++) {
                    cout << "Mark " << i << " (0-100): ";
                    cin >> mark;
                    while (mark < 0 || mark > 100) {
                        cout << "Invalid mark! Enter again: ";
                        cin >> mark;
                    }
                    total += mark;
                }

                double average = total / NUM_SUBJECTS;
                cout << name << " -> Average: " << average;
                if (average >= PASS_MARK)
                    cout << " (Pass)\n";
                else
                    cout << " (Fail)\n";
            }
            break;
        }

        case 3:
            cout << "\nA: 90+  B: 80-89  C: 70-79  D: 60-69  F: below 60\n";
            cout << "Pass mark: " << PASS_MARK << endl;
            break;

        case 4:
            cout << "Goodbye!\n";
            break;

        default:
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 4);

    return 0;
}
