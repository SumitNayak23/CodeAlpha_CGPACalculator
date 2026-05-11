#include <iostream>
#include <iomanip>
#include <string>
#include <vector>

struct Course {
    std::string name;
    double gradePoint;
    double creditHours;
};

int main() {
    std::cout << "=== CGPA Calculator ===\n";
    int semesters;
    std::cout << "Enter number of semesters: ";
    std::cin >> semesters;
    if (semesters <= 0) {
        std::cout << "Invalid number of semesters.\n";
        return 1;
    }

    double totalCreditsAll = 0.0;
    double totalGradePointsAll = 0.0;

    for (int s = 1; s <= semesters; ++s) {
        int courseCount;
        std::cout << "\nSemester " << s << " - number of courses: ";
        std::cin >> courseCount;
        if (courseCount <= 0) {
            std::cout << "Invalid course count.\n";
            return 1;
        }

        std::vector<Course> courses;
        courses.reserve(courseCount);
        double semesterCredits = 0.0;
        double semesterGradePoints = 0.0;

        for (int i = 1; i <= courseCount; ++i) {
            Course course;
            std::cout << "Course " << i << " name: ";
            std::cin >> course.name;
            std::cout << "  Grade point (e.g. 4.0, 3.7): ";
            std::cin >> course.gradePoint;
            std::cout << "  Credit hours: ";
            std::cin >> course.creditHours;

            if (course.gradePoint < 0.0 || course.creditHours < 0.0) {
                std::cout << "  Invalid grade or credit hours.\n";
                return 1;
            }

            semesterCredits += course.creditHours;
            semesterGradePoints += course.gradePoint * course.creditHours;
            courses.push_back(course);
        }

        std::cout << "\nSemester " << s << " course details:\n";
        std::cout << std::left << std::setw(15) << "Course"
                  << std::setw(12) << "Grade"
                  << std::setw(12) << "Credits"
                  << std::setw(14) << "Grade Points" << "\n";
        for (auto &c : courses) {
            std::cout << std::left << std::setw(15) << c.name
                      << std::setw(12) << c.gradePoint
                      << std::setw(12) << c.creditHours
                      << std::setw(14) << (c.gradePoint * c.creditHours) << "\n";
        }

        double semesterGPA = semesterCredits > 0 ? semesterGradePoints / semesterCredits : 0.0;
        std::cout << "Semester " << s << " GPA: " << std::fixed << std::setprecision(2) << semesterGPA << "\n";

        totalCreditsAll += semesterCredits;
        totalGradePointsAll += semesterGradePoints;
    }

    double cgpa = totalCreditsAll > 0 ? totalGradePointsAll / totalCreditsAll : 0.0;
    std::cout << "\nOverall CGPA: " << std::fixed << std::setprecision(2) << cgpa << "\n";
    return 0;
}
