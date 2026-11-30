#include <iostream>
using namespace std;

int main()
{
    int students, subjects;
    int grades[10][10];

    cout << "Enter number of students: ";
    cin >> students;

    cout << "Enter number of subjects: ";
    cin >> subjects;

    if (students < 1 || students > 10 ||
        subjects < 1 || subjects > 10)
    {
        cout << "Invalid input";
        return 0;
    }
    for (int i = 0; i < students; i++)
    {
        for (int j = 0; j < subjects; j++)
        {
            cout << "Enter grade for student "
                 << i + 1 << ", subject " << j + 1 << ": ";
            cin >> grades[i][j];
        }
    }
    cout << "\nStudent Grades:\n";

    for (int i = 0; i < students; i++)
    {
        for (int j = 0; j < subjects; j++)
        {
            cout << grades[i][j] << "\t";
        }
        cout << endl;
    }
    cout << "\nStudent Averages:\n";

    for (int i = 0; i < students; i++)
    {
        int sum = 0;

        for (int j = 0; j < subjects; j++)
        {
            sum = sum + grades[i][j];
        }

        double average = (double)sum / subjects;

        cout << "Student " << i + 1
             << ": " << average << endl;
    }
    cout << "\nSubject Averages:\n";

    for (int j = 0; j < subjects; j++)
    {
        int sum = 0;

        for (int i = 0; i < students; i++)
        {
            sum = sum + grades[i][j];
        }

        double average = (double)sum / students;

        cout << "Subject " << j + 1
             << ": " << average << endl;
    }

    return 0;
}
