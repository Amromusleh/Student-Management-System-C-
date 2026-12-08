#ifndef STUDENT_MANAGER_H
#define STUDENT_MANAGER_H
#include "student.h"

struct Node {
    Student student;
    Node* next;
    Node* prev;
};

class StudentManager {
    private:
        Node* head;
        Node* tail;
        int count;

    public:
        StudentManager();
        ~StudentManager();
        void add_front(const Student& s);
        void add_back(const Student& s);
        Student* student_search(int id);
        void remove_student(int id);
        int get_count() const;
        void display_all() const;
        void display_reversed() const;
    };

#endif