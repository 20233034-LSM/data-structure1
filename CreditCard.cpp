
#include "CreditCard.h"				// provides CreditCard

using namespace std;				// make std:: accessible
									// standard constructor
CreditCard::CreditCard(const string& no, const string& nm, int lim, double bal, double rate) {
  number = no;
  name = nm;
  balance = bal;
  limit = lim;
  interestRate = rate;
}
									// make a charge
bool CreditCard::chargeIt(double price) {
  if (price + balance > double(limit)) {
	  cout << " over limit : " << limit << endl;
    return false;		
    }			// over limit
  if (price <= 0) {
    return false;
  }
  balance += price;
  return true;						// the charge goes through
}

void CreditCard::makePayment(double payment) {	// make a payment
  if (payment <= 0) {
    return;
  }
  balance -= payment;
  balance += balance * interestRate;
}

bool CreditCard::setNumber(const string& no){
  if (no.length() != 19){
    cout << "Invaild format\n";
    return false;
  } 
  for (int i = 0; i < no.length(); i++) {
    if (i == 4 || i == 9 || i == 14) {
      if (no[i] != ' '){
        cout << "Invaild format\n";
        return false;
      }
    }
    else {
      if (!isdigit(no[i])){
        cout << "Invaild format\n";
        return false;
      }
    }
  }
  number = no;
  return true;
}

void CreditCard::setName(const string& nm) {
  name = nm;
}

void CreditCard::setBalance(double bal) {
  if (bal >= 0) balance = bal;
} 

void CreditCard::setLimit(int lim) {
  if (lim >= 0) limit = lim;
}

  									// print card information
ostream& operator<<(ostream& out, const CreditCard& c) {
  out << "Number = "        << c.getNumber()      << "\n"
      << "Name = "          << c.getName()        << "\n"
      << "Balance = "       << c.getBalance()     << "\n"
      << "Limit = "         << c.getLimit()       << "\n";
  return out;
}



