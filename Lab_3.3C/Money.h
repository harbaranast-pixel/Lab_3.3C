#pragma once
#include "Object.h"
#include <string>
#include <iostream>

using namespace std;

class Money :
    public Object
{
private:
    long hryv;
    unsigned char kop;

public:

    Money();
    Money(long h, unsigned char k);
    Money(const Money& m);
    ~Money() {}

    bool Init(long h, unsigned char k);
    void Read();
    void Display() const;
    string toString() const;

    long GetHryv() const { return hryv; }
    unsigned char GetKop() const { return kop; }
    void SetHryv(long value) { hryv = value; }
    bool SetKop(unsigned char value);

    Money& operator = (const Money& m);
    Money& operator ++ ();
    Money& operator -- ();
    Money operator ++ (int);
    Money operator -- (int);

    friend Money operator + (const Money& m1, const Money& m2);
    friend double operator / (const Money& m1, const Money& m2);
    friend Money operator / (const Money& m, double d);

    friend ostream& operator << (ostream& out, const Money& m);
    friend istream& operator >> (istream& in, Money& m);
    operator string() const;

};

