#ifndef STUDENT_H
#define STUDENT_H
#include <string>


class Student {
	public:
    	static constexpr int SUBJECTS_NUMBER = 30;
	private:
		int id;
		std::string name;
		std::string phone_number ;           
		double gpa;
		std::string subjects[SUBJECTS_NUMBER];
		std::string finished_subjects[SUBJECTS_NUMBER];

	public:
		Student(int id, const std::string& name, const std::string& phone_number, double gpa, const std::string subjects[], const std::string finished_subjects[]);
			int get_id() const;
			std::string get_name() const;
			std::string get_phone_number () const;
			double get_gpa() const;
			void get_remaining_subjects() const;
			std::string get_subjects(int i) const;
};

#endif
