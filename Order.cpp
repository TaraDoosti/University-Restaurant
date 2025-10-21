#include "Order.h"
#include <sstream> 
using namespace std;

int Order::ID = 1;

Order::Order(Student st, string f)
{
    student = st;
    food = f;
    ID = ID++; 
    status = OrderStatus::InProgress;
}

int Order::getOrderId() const
{
    return ID;
}

void Order::setFood(string f)
{
    food = f;
}

void Order::setStatus(OrderStatus newStatus)
{
    status = newStatus;
}

OrderStatus Order::getStatus() const
{
    return status;
}

void Order::printInfo() const
{
    cout << "Order ID: " << ID << endl;
    cout << "Student: " << student.getFirstName() << " "
        << student.getLastName() << " (" << student.getID() << ")" << endl;
    cout << "Food: " << food << endl;
    cout << "Status: ";

    switch (status)
    {
    case OrderStatus::InProgress:
        cout << "In Progress";
        break;
    case OrderStatus::Delivered:
        cout << "Delivered";
        break;
    case OrderStatus::Cancelled:
        cout << "Cancelled";
        break;
    }
    cout << endl;
}

void Order::saveToFile(ofstream& out) const
{
    out << ID << ","
        << student.getID() << ","
        << student.getFirstName() << ","
        << student.getLastName() << ","
        << food << ",";

    switch (status)
    {
    case OrderStatus::InProgress:
        out << "InProgress";
        break;
    case OrderStatus::Delivered:
        out << "Delivered";
        break;
    case OrderStatus::Cancelled:
        out << "Cancelled";
        break;
    }
    out << endl;
}

Order Order::loadFromLine(const string& line)
{
    stringstream ss(line);
    string orderIdStr, stuIdStr, name, lastName, food, statusStr;

    getline(ss, orderIdStr, ',');
    getline(ss, stuIdStr, ',');
    getline(ss, name, ',');
    getline(ss, lastName, ',');
    getline(ss, food, ',');
    getline(ss, statusStr);

    Student st(name, lastName, stoi(stuIdStr));
    Order order(st, food);
    order.ID = stoi(orderIdStr);

    if (statusStr == "InProgress")
        order.status = OrderStatus::InProgress;
    else if (statusStr == "Delivered")
        order.status = OrderStatus::Delivered;
    else
        order.status = OrderStatus::Cancelled;

    return order;
}
