#ifndef BOOK_HPP
#define BOOK_HPP

#include <string>

class Book
{
public:
    Book(int bookId, const std::string& title, const std::string& author, int copiesAvailable);

    int bookId() const;
    std::string title() const;
    std::string author() const;
    int copiesAvailable() const;
    int copiesIssued() const;

    bool issueBook(int copies);
    bool returnBook(int copies);

    void display() const;

private:
    static constexpr int MINIMUM_COPIES = 0;
    int m_bookId;
    std::string m_title;
    std::string m_author;
    int m_copiesAvailable;
    int m_copiesIssued;
};

#endif
