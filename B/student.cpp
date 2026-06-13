#include <iostream>
#include <vector>
#include <string>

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

int main() {
    std::vector<Student> students;
    addStudent(students);
    displayStudents(students);
    return 0;
}
