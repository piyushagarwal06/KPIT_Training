#include "Book.hpp"

#include <iostream>

Book::Book(int bookId, const std::string& title, const std::string& author, int copiesAvailable)
    : m_bookId(bookId),
      m_title(title),
      m_author(author),
      m_copiesAvailable(copiesAvailable < MINIMUM_COPIES ? MINIMUM_COPIES : copiesAvailable),
      m_copiesIssued(0)
{
}

int Book::bookId() const
{
    return m_bookId;
}

std::string Book::title() const
{
    return m_title;
}

std::string Book::author() const
{
    return m_author;
}

int Book::copiesAvailable() const
{
    return m_copiesAvailable;
}

int Book::copiesIssued() const
{
    return m_copiesIssued;
}

bool Book::issueBook(int copies)
{
    if (copies <= 0 || copies > m_copiesAvailable)
    {
        return false;
    }
    m_copiesAvailable -= copies;
    m_copiesIssued += copies;
    return true;
}

bool Book::returnBook(int copies)
{
    if (copies <= 0 || copies > m_copiesIssued)
    {
        return false;
    }
    m_copiesAvailable += copies;
    m_copiesIssued -= copies;
    return true;
}

void Book::display() const
{
    std::cout << "Book " << m_bookId << " (" << m_title << " by " << m_author << ")"
              << " | available " << m_copiesAvailable
              << " | issued " << m_copiesIssued << std::endl;
}
