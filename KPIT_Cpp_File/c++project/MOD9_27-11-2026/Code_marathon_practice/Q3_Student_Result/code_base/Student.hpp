#ifndef STUDENT_HPP
#define STUDENT_HPP

#include <array>
#include <string>

class Student
{
public:
    Student(int rollNumber, const std::string& studentName, double markOne, double markTwo, double markThree);

    int rollNumber() const;
    std::string studentName() const;
    double mark(int subjectIndex) const;

    bool setMark(int subjectIndex, double mark);

    double calculateTotal() const;
    double calculateAverage() const;
    std::string grade() const;
    void display() const;

private:
    static constexpr int SUBJECT_COUNT = 3;
    static constexpr double MINIMUM_MARK = 0.0;
    static constexpr double MAXIMUM_MARK = 100.0;
    static constexpr double DISTINCTION_AVERAGE = 75.0;
    static constexpr double FIRST_CLASS_AVERAGE = 60.0;
    static constexpr double PASS_AVERAGE = 40.0;

    static double validMark(double mark);

    int m_rollNumber;
    std::string m_studentName;
    std::array<double, SUBJECT_COUNT> m_marks;
};

#endif
