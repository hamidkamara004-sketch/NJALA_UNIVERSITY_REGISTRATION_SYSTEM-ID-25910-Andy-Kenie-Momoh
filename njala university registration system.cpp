#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

using namespace std;

// =====================================================
//                BASE CLASS: PERSON
// =====================================================
class Person {
protected:
    int id;
    string name;
    string gender;
    int age;

public:
    // Default Constructor
    Person() {
        id = 0;
        name = "";
        gender = "";
        age = 0;
    }

    // Parameterized Constructor
    Person(int id, string name, string gender, int age) {
        this->id = id;
        this->name = name;
        this->gender = gender;
        this->age = age;
    }

    // Setters
    void setId(int id) {
        this->id = id;
    }

    void setName(string name) {
        this->name = name;
    }

    void setGender(string gender) {
        this->gender = gender;
    }

    void setAge(int age) {
        this->age = age;
    }

    // Getters
    int getId() {
        return id;
    }

    string getName() {
        return name;
    }

    string getGender() {
        return gender;
    }

    int getAge() {
        return age;
    }

    // Virtual Display Method
    virtual void display() {
        cout << "Student ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Gender: " << gender << endl;
        cout << "Age: " << age << endl;
    }

    // Virtual Destructor
    virtual ~Person() {}
};

// =====================================================
//                STUDENT CLASS
// =====================================================
class Student : public Person {
private:
    string department;
    string programme;
    int level;
    double GPA;

public:
    // Default Constructor
    Student() : Person() {
        department = "";
        programme = "";
        level = 0;
        GPA = 0.0;
    }

    // Parameterized Constructor
    Student(int id, string name, string gender, int age,
            string department, string programme,
            int level, double GPA)
        : Person(id, name, gender, age) {

        this->department = department;
        this->programme = programme;
        this->level = level;
        this->GPA = GPA;
    }

    // Setters
    void setDepartment(string department) {
        this->department = department;
    }

    void setProgramme(string programme) {
        this->programme = programme;
    }

    void setLevel(int level) {
        this->level = level;
    }

    void setGPA(double GPA) {
        this->GPA = GPA;
    }

    // Getters
    string getDepartment() {
        return department;
    }

    string getProgramme() {
        return programme;
    }

    int getLevel() {
        return level;
    }

    double getGPA() {
        return GPA;
    }

    // Display Method
    void display() override {
        cout << "\n========== STUDENT DETAILS ==========" << endl;
        Person::display();
        cout << "Department: " << department << endl;
        cout << "Programme: " << programme << endl;
        cout << "Level: " << level << endl;
        cout << "GPA: " << fixed << setprecision(2)
             << GPA << endl;
    }
};

// =====================================================
//                COURSE CLASS
// =====================================================
class Course {
private:
    string courseCode;
    string courseTitle;
    int creditHour;

public:
    // Default Constructor
    Course() {
        courseCode = "";
        courseTitle = "";
        creditHour = 0;
    }

    // Parameterized Constructor
    Course(string code, string title, int credit) {
        courseCode = code;
        courseTitle = title;
        creditHour = credit;
    }

    // Setters
    void setCourseCode(string code) {
        courseCode = code;
    }

    void setCourseTitle(string title) {
        courseTitle = title;
    }

    void setCreditHour(int credit) {
        creditHour = credit;
    }

    // Getters
    string getCourseCode() {
        return courseCode;
    }

    string getCourseTitle() {
        return courseTitle;
    }

    int getCreditHour() {
        return creditHour;
    }

    // Display Method
    void displayCourse() {
        cout << "\nCourse Code: " << courseCode << endl;
        cout << "Course Title: " << courseTitle << endl;
        cout << "Credit Hour: " << creditHour << endl;
    }
};

// =====================================================
//       NJALA UNIVERSITY REGISTRATION SYSTEM
// =====================================================
class RegistrationSystem {
private:
    vector<Student> students;
    vector<Course> courses;

public:

    // =================================================
    // ADD STUDENT
    // =================================================
    void addStudent() {

        int id, age, level;
        string name, gender, department, programme;
        double GPA;

        cout << "\nEnter Student ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Student Name: ";
        getline(cin, name);

        cout << "Enter Gender: ";
        getline(cin, gender);

        cout << "Enter Age: ";
        cin >> age;
        cin.ignore();

        cout << "Enter Department: ";
        getline(cin, department);

        cout << "Enter Programme: ";
        getline(cin, programme);

        cout << "Enter Level: ";
        cin >> level;

        cout << "Enter GPA: ";
        cin >> GPA;

        Student s(id, name, gender, age,
                  department, programme,
                  level, GPA);

        students.push_back(s);

        cout << "\nStudent Registered Successfully!"
             << endl;
    }

    // =================================================
    // VIEW STUDENTS
    // =================================================
    void viewStudents() {

        if (students.empty()) {
            cout << "\nNo Students Registered!"
                 << endl;
            return;
        }

        for (int i = 0; i < students.size(); i++) {
            students[i].display();
        }
    }

    // =================================================
    // SEARCH STUDENT
    // =================================================
    void searchStudent() {

        int id;
        bool found = false;

        cout << "\nEnter Student ID to Search: ";
        cin >> id;

        for (int i = 0; i < students.size(); i++) {

            if (students[i].getId() == id) {

                students[i].display();
                found = true;
                break;
            }
        }

        if (!found) {
            cout << "\nStudent Not Found!"
                 << endl;
        }
    }

    // =================================================
    // UPDATE STUDENT
    // =================================================
    void updateStudent() {

        int id;
        bool found = false;

        cout << "\nEnter Student ID to Update: ";
        cin >> id;
        cin.ignore();

        for (int i = 0; i < students.size(); i++) {

            if (students[i].getId() == id) {

                string department, programme;
                int level;
                double GPA;

                cout << "Enter New Department: ";
                getline(cin, department);

                cout << "Enter New Programme: ";
                getline(cin, programme);

                cout << "Enter New Level: ";
                cin >> level;

                cout << "Enter New GPA: ";
                cin >> GPA;

                students[i].setDepartment(department);
                students[i].setProgramme(programme);
                students[i].setLevel(level);
                students[i].setGPA(GPA);

                cout << "\nStudent Updated Successfully!"
                     << endl;

                found = true;
                break;
            }
        }

        if (!found) {
            cout << "\nStudent Not Found!"
                 << endl;
        }
    }

    // =================================================
    // DELETE STUDENT
    // =================================================
    void deleteStudent() {

        int id;
        bool found = false;

        cout << "\nEnter Student ID to Delete: ";
        cin >> id;

        for (auto it = students.begin();
             it != students.end();
             it++) {

            if (it->getId() == id) {

                students.erase(it);

                cout << "\nStudent Deleted Successfully!"
                     << endl;

                found = true;
                break;
            }
        }

        if (!found) {
            cout << "\nStudent Not Found!"
                 << endl;
        }
    }

    // =================================================
    // ADD COURSE
    // =================================================
    void addCourse() {

        string code, title;
        int credit;

        cin.ignore();

        cout << "\nEnter Course Code: ";
        getline(cin, code);

        cout << "Enter Course Title: ";
        getline(cin, title);

        cout << "Enter Credit Hour: ";
        cin >> credit;

        Course c(code, title, credit);

        courses.push_back(c);

        cout << "\nCourse Added Successfully!"
             << endl;
    }

    // =================================================
    // VIEW COURSES
    // =================================================
    void viewCourses() {

        if (courses.empty()) {

            cout << "\nNo Courses Available!"
                 << endl;
            return;
        }

        for (int i = 0; i < courses.size(); i++) {

            cout << "\n========== COURSE DETAILS =========="
                 << endl;

            courses[i].displayCourse();
        }
    }

    // =================================================
    // TOTAL STUDENTS
    // =================================================
    void totalStudents() {

        cout << "\nTotal Registered Students: "
             << students.size() << endl;
    }

    // =================================================
    // MAIN MENU
    // =================================================
    void menu() {

        int choice;

        do {

            cout << "\n======================================";
            cout << "\n NJALA UNIVERSITY REGISTRATION SYSTEM";
            cout << "\n======================================";
            cout << "\n1. Register Student";
            cout << "\n2. View Students";
            cout << "\n3. Search Student";
            cout << "\n4. Update Student";
            cout << "\n5. Delete Student";
            cout << "\n6. Add Course";
            cout << "\n7. View Courses";
            cout << "\n8. Total Students";
            cout << "\n0. Exit";
            cout << "\n======================================";
            cout << "\nEnter Choice: ";

            cin >> choice;

            switch (choice) {

            case 1:
                addStudent();
                break;

            case 2:
                viewStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                updateStudent();
                break;

            case 5:
                deleteStudent();
                break;

            case 6:
                addCourse();
                break;

            case 7:
                viewCourses();
                break;

            case 8:
                totalStudents();
                break;

            case 0:
                cout << "\nExiting System..." << endl;
                break;

            default:
                cout << "\nInvalid Choice!" << endl;
            }

        } while (choice != 0);
    }
};

// =====================================================
//                    MAIN FUNCTION
// =====================================================
int main() {

    RegistrationSystem system;

    system.menu();

    return 0;
}