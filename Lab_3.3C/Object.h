#pragma once
class Object
{
private:
    static int count;
public:
    Object();
    Object(const Object&);
    ~Object();

    static int getCount();
};

