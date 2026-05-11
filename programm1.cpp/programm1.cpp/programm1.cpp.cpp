#include <iostream>
#include <string>
#include <vector>
using namespace std;
class Student {
private:
    string fullName;
    string residence;
    string faculty;
public:
    friend int countIVTInDormitory(const vector<Student>& students);
    friend istream& operator>>(istream& is, Student& s);
};
istream& operator>>(istream& is, Student& s) {
    cout << "Full name: ";
    getline(is, s.fullName);
    cout << "Residence: ";
    getline(is, s.residence);
    cout << "Faculty: ";
    getline(is, s.faculty);
    return is;
}
int countIVTInDormitory(const vector<Student>& students) {
    int count = 0;
    for (const auto& s : students) {
        if (s.faculty == "IVT" && s.residence == "dormitory")
            ++count;
    }
    return count;
}
int main() {
    vector<Student> students;
    int n;
    cout << "Number of students: ";
    cin >> n;
    cin.ignore();
    for (int i = 0; i < n; ++i) {
        cout << "\nStudent " << i + 1 << ":\n";
        Student s;
        cin >> s;
        students.push_back(s);
    }
    cout << "\nIVT students living in dormitory: " << countIVTInDormitory(students) << endl;
    return 0;
}
