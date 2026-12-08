#ifndef LOAN_HH
#define LOAN_HH

#include "book.hh"
#include "person.hh"
#include "date.hh"
#include <memory>

using namespace std;

class Loan
{
public:
    Loan(shared_ptr<Book> book, shared_ptr<Person> person, shared_ptr<Date> date); 
    ~Loan();
    
    bool is_late() const;
    bool renew();
    //void set_book(shared_ptr<Book> book);
    //void set_person(shared_ptr<Person> person);
    //void set_date(shared_ptr<Book> date);

    shared_ptr<Book> get_book() const;
    shared_ptr<Person> get_person() const;
    shared_ptr<Date> get_date() const;

private:

    shared_ptr<Book> book_;
    shared_ptr<Person> person_;
    shared_ptr<Date> date_;
    unsigned int renewals_used_;

};

#endif // LOAN_HH
