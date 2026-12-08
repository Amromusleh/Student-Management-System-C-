#include <iostream>
#include "studentManager.h"

StudentManager::StudentManager() {
    head = nullptr;
    tail = nullptr;
    count = 0;
}


Node*create_node(const Student& s) {
    Node* new_node = new Node{s, nullptr, nullptr};
    return new_node;
}

StudentManager::~StudentManager() {
    Node* current = head;
    
    while (current  != nullptr) {
        Node* temp_next = current -> next;
        delete current;
        current = temp_next;
    }
    head = nullptr;
    tail = nullptr;
    count = 0;
}

void StudentManager::add_front(const Student& s) {
    Node* node = create_node(s);
    if (head == nullptr) {
        node->prev = nullptr;
        node->next = nullptr;
        head = node;
        tail = node;
        count++;
        return;
    }
    node->next = head;
    node->prev = nullptr;
    head->prev = node;
    head = node;
    count++;
}

void StudentManager::add_back(const Student& s) {
    Node* node = create_node(s);
    if (head == nullptr) {
        node->prev = nullptr;
        node->next = nullptr;
        head = node;
        tail = node;
        count++;
        return;
    }
    node->prev=tail;
    node->next =nullptr;
    tail->next=node;
    tail = node;
    count++;
}
Student* StudentManager::student_search(int id) {
    Node* current = head;
    while (current!= nullptr) {
        if (current->student.get_id() == id) {
            return &(current->student);
        }
        current = current->next;

    }
    return nullptr;

}
void StudentManager:: remove_student(int id) {
    Node* current = head;
    while (current != nullptr) {
        if (current->student.get_id() == id){
            if (current->prev!=nullptr) {
                current->prev->next= current->next;
            }else{
                head = current->next;
            }

            if (current->next!= nullptr) {
                current->next->prev = current->prev;
            }else {
                tail = current->prev;
            }
            delete current;
            count--;
            return;
        }
        current = current->next;
    }
    
}


int StudentManager::get_count() const {
    return count;
}

void StudentManager::display_all() const {
    Node* current = head;

    while (current!=nullptr) {
        std::cout<<"id: "<<current->student.get_id()<<" name: "<<current->student.get_name()<<" GPA: "<<current->student.get_gpa()<<"\n";
        current = current->next;
    }
    
}
void StudentManager::display_reversed() const {
    Node* current = tail;

    while (current!=nullptr) {
        std::cout<<"id: "<<current->student.get_id()<<" name: "<<current->student.get_name()<<" GPA: "<<current->student.get_gpa()<<"\n";
        current = current->prev;
    }
}