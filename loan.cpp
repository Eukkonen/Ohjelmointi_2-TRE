#include "loan.hh"
#include <iostream>

// Default values for renewal amount and loan period
const unsigned int RENEWAL_AMOUNT = 6;
const unsigned int LOAN_PERIOD = 28;

Loan::Loan(shared_ptr<Book> book, shared_ptr<Person> person, shared_ptr<Date> date): book_(book),person_(person), date_(date), renewals_used_(0)
{
   
}

Loan::~Loan()
{
}

bool Loan::is_late() const{

    return *date_ < today;
}

bool Loan::renew(){
    if (renewals_used_ >= RENEWAL_AMOUNT){
        return false;
    }

    date_->advance_by(LOAN_PERIOD);
    return true;
}

shared_ptr<Book> Loan::get_book() const{
    return book_;
}
shared_ptr<Person> Loan::get_person() const{
    return person_;
}
shared_ptr<Date> Loan::get_date() const{
    return date_;
}