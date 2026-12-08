#include <iostream>
#include "student.h"

Student::Student(int id, const std::string& name, const std::string& phone_number, double gpa, const std::string subjects[], const std::string finished_subjects[]) {
    this->id = id;
    this->name= name ;
    this->phone_number= phone_number;
    this->gpa=gpa ;
    for (int i = 0; i <SUBJECTS_NUMBER; i++) {
        this->subjects[i] = subjects[i];
    }
    for (int i = 0; i <SUBJECTS_NUMBER; i++) {
        this->finished_subjects[i] = finished_subjects[i];
    }
}

// int get_id() const;
int Student::get_id() const{
    return id;
}

// std::string get_name() const;
std::string Student::get_name() const{
    return name;
}

// std::string get_phone_number () const;
std::string Student::get_phone_number() const{
    return phone_number;
}

// double get_gpa() const;
double Student::get_gpa() const {
    return gpa;
}

// int get_subjects_remaining() const;
void Student::get_remaining_subjects() const{
    	for(int i = 0; i <SUBJECTS_NUMBER;i++) {
		if(subjects[i] == "") {
			continue;
		}
		bool is_completed = false;
		for(int j = 0; j < SUBJECTS_NUMBER; j++) {

			if (subjects[i] == finished_subjects[j]) {
				is_completed = true;
			}
		}
		if (!is_completed) {
			std::cout<<subjects[i]<<"\n";
		}
	}
}

// std::string get_subjects(int i) const;
std::string Student::get_subjects(int i) const{
   if (i >= 0 && i < SUBJECTS_NUMBER) {
        return subjects[i];
    }
    return "";
}