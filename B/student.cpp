#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

struct Student {
    int id;
    std::string name;
    int age;
    double gpa;
};

void addStudent(std::vector<Student>& students) {
    Student s;
    std::cout << "Nhap ID: ";
    std::cin >> s.id;
    std::cout << "Nhap ten: ";
    std::cin.ignore();
    std::getline(std::cin, s.name);
    std::cout << "Nhap tuoi: ";
    std::cin >> s.age;
    std::cout << "Nhap GPA: ";
    std::cin >> s.gpa;

    students.push_back(s);
    std::cout << "Da them sinh vien thanh cong!\n";
}

void displayStudents(const std::vector<Student>& students) {
    if (students.empty()) {
        std::cout << "Danh sach sinh vien rong.\n";
        return;
    }

    std::cout << "\n--- DANH SACH SINH VIEN ---\n";
    std::cout << "ID\tTen\t\tTuoi\tGPA\n";
    for (const auto& s : students) {
        std::cout << s.id << "\t" << s.name << "\t\t" << s.age << "\t" << s.gpa << "\n";
    }
}
Student* findStudentById(std::vector<Student>& students, int id) {
    for (auto& s : students) {
        if (s.id == id) return &s;
    }
    return nullptr;
}

void editStudent(std::vector<Student>& students) {
    int id;
    std::cout << "Nhap ID sinh vien can sua: ";
    std::cin >> id;

    Student* found = findStudentById(students, id);
    if (found == nullptr) {
        std::cout << "Khong tim thay sinh vien co ID = " << id << "\n";
        return;
    }

    std::cout << "Nhap ten moi: ";
    std::cin.ignore();
    std::getline(std::cin, found->name);
    std::cout << "Nhap tuoi moi: ";
    std::cin >> found->age;
    std::cout << "Nhap GPA moi: ";
    std::cin >> found->gpa;

    std::cout << "Cap nhat thanh cong!\n";
}
int main() {
    std::vector<Student> students;
    addStudent(students);
    displayStudents(students);
    editStudent(students);
    displayStudents(students);
    return 0;
}
