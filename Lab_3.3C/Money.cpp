#include "Money.h"
#include <sstream>

bool Money::SetKop(unsigned char value) {
    if (value < 100) { kop = value; return true; }
    return false;
}

Money::Money(long h, unsigned char k) : Object() {
    SetHryv(h);
    if (!SetKop(k)) SetKop(0);
}

Money::Money(const Money& m) : Object(m) {
    SetHryv(m.GetHryv());
    SetKop(m.GetKop());
}

Money::Money() : Object() {
    SetHryv(0);
    SetKop(0);
}

bool Money::Init(long h, unsigned char k) {
    SetHryv(h);
    return SetKop(k);
}

string Money::toString() const {
    stringstream ss;
    ss << hryv << "," << (kop < 10 ? "0" : "") << (int)kop;
    return ss.str();
}

void Money::Display() const { cout << toString() << endl; }

void Money::Read() {
    long h; int k;
    do {
        cout << "¬вед≥ть гривн≥: "; cin >> h;
        cout << "¬вед≥ть коп≥йки: "; cin >> k;
    } while (!Init(h, (unsigned char)k));
}

Money& Money::operator=(const Money& m) {
    hryv = m.hryv;
    kop = m.kop;
    return *this;
}

Money& Money::operator++() {
    if (++kop >= 100) { hryv++; kop -= 100; }
    return *this;
}

Money& Money::operator--() {
    if (kop == 0) { hryv--; kop = 99; }
    else { kop--; }
    return *this;
}

Money Money::operator++(int) {
    Money temp = *this;
    ++(*this);
    return temp;
}

Money Money::operator--(int) {
    Money temp = *this;
    --(*this);
    return temp;
}

Money operator+(const Money& m1, const Money& m2) {
    long h = m1.hryv + m2.hryv;
    int k = m1.kop + m2.kop;
    if (k >= 100) { h++; k -= 100; }
    return Money(h, (unsigned char)k);
}

double operator/(const Money& m1, const Money& m2) {
    return (m1.hryv * 100.0 + m1.kop) / (m2.hryv * 100.0 + m2.kop);
}

Money operator/(const Money& m, double d) {
    long total_kop = (long)((m.hryv * 100 + m.kop) / d);
    return Money(total_kop / 100, (unsigned char)(total_kop % 100));
}

ostream& operator<<(ostream& out, const Money& m) {
    out << m.toString();
    return out;
}

istream& operator>>(istream& in, Money& m) {
    m.Read();
    return in;
}

Money::operator string() const {
    return toString();
}
