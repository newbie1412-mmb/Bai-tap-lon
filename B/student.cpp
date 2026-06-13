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
void deleteStudent(std::vector<Student>& students) {
    int id;
    std::cout << "Nhap ID sinh vien can xoa: ";
    std::cin >> id;

    auto it = std::remove_if(students.begin(), students.end(),
        [id](const Student& s) { return s.id == id; });

    if (it == students.end()) {
        std::cout << "Khong tim thay sinh vien co ID = " << id << "\n";
    } else {
        students.erase(it, students.end());
        std::cout << "Da xoa sinh vien thanh cong!\n";
    }
}
// Menu chinh cho module Student
void studentMenu() {
    std::vector<Student> students;
    int choice = 0;

    do {
        std::cout << "\n===== QUAN LY SINH VIEN =====\n";
        std::cout << "1. Them sinh vien\n";
        std::cout << "2. Hien thi danh sach\n";
        std::cout << "3. Sua thong tin sinh vien\n";
        std::cout << "4. Xoa sinh vien\n";
        std::cout << "0. Quay lai\n";
        std::cout << "Chon: ";
        std::cin >> choice;

        switch (choice) {
            case 1: addStudent(students); break;
            case 2: displayStudents(students); break;
            case 3: editStudent(students); break;
            case 4: deleteStudent(students); break;
            case 0: std::cout << "Quay lai menu chinh...\n"; break;
            default: std::cout << "Lua chon khong hop le!\n"; break;
        }
    } while (choice != 0);
}
int main() {
    studentMenu();
    return 0;
}
