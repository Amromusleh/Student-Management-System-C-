#include "studentManager.h"
#include <iostream>
#include <limits>
#include <string>

namespace {

Student read_student_from_input() {
    int id = 0;
    std::string name;
    std::string phone;
    double gpa = 0.0;

    std::cout << "Enter ID: ";
    std::cin >> id;

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cout << "Enter Name: ";
    std::getline(std::cin, name);

    std::cout << "Enter Phone Number: ";
    std::getline(std::cin, phone);

    std::cout << "Enter GPA: ";
    std::cin >> gpa;

    std::string subjects[Student::SUBJECTS_NUMBER];
    std::string finished_subjects[Student::SUBJECTS_NUMBER];

    for (int i = 0; i < Student::SUBJECTS_NUMBER; i++) {
        subjects[i] = "";
        finished_subjects[i] = "";
    }

    int sub_count = 0;
    std::cout << "How many total subjects (max " << Student::SUBJECTS_NUMBER << ")? ";
    std::cin >> sub_count;
    if (sub_count < 0) sub_count = 0;
    if (sub_count > Student::SUBJECTS_NUMBER) sub_count = Student::SUBJECTS_NUMBER;

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    for (int i = 0; i < sub_count; i++) {
        std::cout << "Subject " << (i + 1) << ": ";
        std::getline(std::cin, subjects[i]);
    }

    int fin_count = 0;
    std::cout << "How many finished subjects (max " << Student::SUBJECTS_NUMBER << ")? ";
    std::cin >> fin_count;
    if (fin_count < 0) fin_count = 0;
    if (fin_count > Student::SUBJECTS_NUMBER) fin_count = Student::SUBJECTS_NUMBER;

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    for (int i = 0; i < fin_count; i++) {
        std::cout << "Finished Subject " << (i + 1) << ": ";
        std::getline(std::cin, finished_subjects[i]);
    }

    return Student(id, name, phone, gpa, subjects, finished_subjects);
}

} 

int main() {
    StudentManager manager;
    int choice = -1;

    do {
        std::cout << "\n=== Student Management System ===\n"
                  << "1. Add Student (Front)\n"
                  << "2. Add Student (Back)\n"
                  << "3. Search Student by ID\n"
                  << "4. Remove Student by ID\n"
                  << "5. Display All Students\n"
                  << "6. Display Students Reversed\n"
                  << "7. Show Total Count\n"
                  << "0. Exit\n"
                  << "Choice: ";

        if (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid input. Please enter a number.\n";
            choice = -1;
            continue;
        }

        switch (choice) {
            case 1: {
                Student s = read_student_from_input();
                manager.add_front(s);
                std::cout << "Added to front.\n";
                break;
            }
            case 2: {
                Student s = read_student_from_input();
                manager.add_back(s);
                std::cout << "Added to back.\n";
                break;
            }
            case 3: {
                int target_id = 0;
                std::cout << "Enter ID to search: ";
                std::cin >> target_id;
                Student* found = manager.student_search(target_id);
                if (found != nullptr) {
                    std::cout << "Found -> ID: " << found->get_id()
                              << " | Name: " << found->get_name()
                              << " | Phone: " << found->get_phone_number()
                              << " | GPA: " << found->get_gpa() << "\n"
                              << "Remaining subjects:\n";
                    found->get_remaining_subjects();
                } else {
                    std::cout << "Student not found.\n";
                }
                break;
            }
            case 4: {
                int target_id = 0;
                std::cout << "Enter ID to remove: ";
                std::cin >> target_id;
                manager.remove_student(target_id);
                break;
            }
            case 5:
                manager.display_all();
                break;
            case 6:
                manager.display_reversed();
                break;
            case 7:
                std::cout << "Total students: " << manager.get_count() << "\n";
                break;
            case 0:
                std::cout << "Exiting...\n";
                break;
            default:
                std::cout << "Unknown choice.\n";
                break;
        }
    } while (choice != 0);

    return 0;
}