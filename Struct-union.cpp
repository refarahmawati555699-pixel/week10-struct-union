#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
using namespace std;

struct studentType
{
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

void getData(vector<studentType> &students, int num)
{
    for (int i = 0; i < num; i++)
    {
        studentType s;
        cout << "\nMahasiswa ke-" << i + 1 << endl;
        cout << "Masukkan nama depan   : ";
        cin >> s.studentFName;
        cout << "Masukkan nama belakang: ";
        cin >> s.studentLName;
        cout << "Masukkan nilai ujian (0-100): ";
        cin >> s.testScore;

                while (s.testScore < 0 || s.testScore > 100)
        {
            cout << " Nilai harus antara 0-100. Ulangi: ";
            cin >> s.testScore;
        }

        students.push_back(s);
    }
}

void assignGrade(vector<studentType> &students)
{
    for (auto &s : students)
    {
        if (s.testScore >= 90)
            s.grade = 'A';
        else if (s.testScore >= 80)
            s.grade = 'B';
        else if (s.testScore >= 70)
            s.grade = 'C';
        else if (s.testScore >= 60)
            s.grade = 'D';
        else
            s.grade = 'F';
    }
}

int findHighestScore(const vector<studentType> &students)
{
    int highest = students[0].testScore;
    for (const auto &s : students)
    {
        if (s.testScore > highest)
            highest = s.testScore;
    }
    return highest;
}

void printHighestScorers(const vector<studentType> &students, int highest)
{
    cout << "\nMahasiswa dengan skor tertinggi (" << highest << ") \n";
    for (const auto &s : students)
    {
        if (s.testScore == highest)
        {
            cout << s.studentLName << ", " << s.studentFName << endl;
        }
    }
}

void printAllStudents(const vector<studentType> &students)
{
    cout << "\nData Mahasiswa \n";
    cout << left << setw(25) << "Nama Lengkap"
         << setw(10) << "Nilai"
         << setw(8) << "Grade" << endl;
    cout << "-------------------------------------------\n";
    for (const auto &s : students)
    {
        cout << left << setw(25)
             << (s.studentLName + ", " + s.studentFName)
             << setw(10) << s.testScore
             << setw(8) << s.grade << endl;
    }
}

int main()
{
    vector<studentType> students;
    int numStudents;

    cout << "Masukkan jumlah mahasiswa: ";
    cin >> numStudents;

    if (numStudents <= 0)
    {
        cout << "Jumlah mahasiswa tidak boleh nol.\n";
        return 0;
    }

    getData(students, numStudents);
    assignGrade(students);
    printAllStudents(students);
    int highest = findHighestScore(students);
    printHighestScorers(students, highest);

    return 0;
}
