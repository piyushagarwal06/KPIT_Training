#include "Student.hpp"

#include <iomanip>
#include <iostream>

Student::Student(int rollNumber, const std::string& studentName, double markOne, double markTwo, double markThree)
    : m_rollNumber(rollNumber),
      m_studentName(studentName),
      m_marks({validMark(markOne), validMark(markTwo), validMark(markThree)})
{
}

double Student::validMark(double mark)
{
    if (mark < MINIMUM_MARK)
    {
        return MINIMUM_MARK;
    }
    if (mark > MAXIMUM_MARK)
    {
        return MAXIMUM_MARK;
    }
    return mark;
}

int Student::rollNumber() const
{
    return m_rollNumber;
}

std::string Student::studentName() const
{
    return m_studentName;
}

double Student::mark(int subjectIndex) const
{
    if (subjectIndex < 0 || subjectIndex >= SUBJECT_COUNT)
    {
        return MINIMUM_MARK;
    }
    return m_marks[subjectIndex];
}

bool Student::setMark(int subjectIndex, double mark)
{
    if (subjectIndex < 0 || subjectIndex >= SUBJECT_COUNT)
    {
        return false;
    }
    if (mark < MINIMUM_MARK || mark > MAXIMUM_MARK)
    {
        return false;
    }
    m_marks[subjectIndex] = mark;
    return true;
}

double Student::calculateTotal() const
{
    double total = 0.0;
    for (const double subjectMark : m_marks)
    {
        total += subjectMark;
    }
    return total;
}

double Student::calculateAverage() const
{
    return calculateTotal() / SUBJECT_COUNT;
}

std::string Student::grade() const
{
    const double average = calculateAverage();
    if (average >= DISTINCTION_AVERAGE)
    {
        return "Distinction";
    }
    if (average >= FIRST_CLASS_AVERAGE)
    {
        return "First class";
    }
    if (average >= PASS_AVERAGE)
    {
        return "Pass";
    }
    return "Fail";
}

void Student::display() const
{
    std::cout << "Roll " << m_rollNumber << " (" << m_studentName << ")"
              << " | marks " << m_marks[0] << ", " << m_marks[1] << ", " << m_marks[2]
              << " | total " << calculateTotal()
              << " | average " << calculateAverage()
              << " | grade " << grade() << std::endl;
}
