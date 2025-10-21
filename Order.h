#pragma once
#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include "Student.h"
using namespace std;

enum class OrderStatus {
    InProgress,
    Delivered,
    Cancelled
};

class Order 
{
private:
    Student student;
    string food;
    static int ID;  
    OrderStatus status;

public:
    Order(Student st ,string f);
    int getOrderId() const;
    void setFood(string f);
    void setStatus(OrderStatus newStatus);
    OrderStatus getStatus() const;
    void printInfo() const;
    void saveToFile(ofstream & out) const;
    static Order loadFromLine(const string & line);
};

int Order::ID = 1;


