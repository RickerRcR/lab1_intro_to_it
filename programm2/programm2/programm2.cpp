#include <iostream>
#include <string>
using namespace std;
class Student {
private:
    string name;
    string residence;
    string faculty;
public:
    friend int countIVT_Dorm(Student arr[], int size) {
        int count = 0;
        for (int i = 0; i < size; i++) {
            if (arr[i].faculty == "IVT" && arr[i].residence == "dormitory") {
                count++;
            }
        }
        return count;
    }
    void input(int num) {
        cout << "\nStudent " << num << ":\n";
        cout << "FIO: ";
        cin.ignore();
        getline(cin, name);
        cout << "Place of residence (dormitory, house): ";
        getline(cin, residence);
        cout << "Facultet: ";
        getline(cin, faculty);
    }
    void display() {
        cout << name << " | " << residence << " | " << faculty << endl;
    }
};
int main() {
    setlocale(0, "");
    int n;
    cout << "Write count student: ";
    cin >> n;
    Student* students = new Student[n];
    for (int i = 0; i < n; i++) {
        students[i].input(i + 1);
    }
    for (int i = 0; i < n; i++) {
        students[i].display();
    }
    int result = countIVT_Dorm(students, n);
    cout << "\nResult:\n";
    cout << "Students of IVT who live in the dormitory: " << result << endl;
    delete[] students;
    return 0;
}
