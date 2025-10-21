#include "Menu.h"
#include "Student.h"
#include "Order.h"
#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

int main()
{
    Menu MainMenu;
    MainMenu.addToMenu("Aash");
    MainMenu.addToMenu("Adasi");
    MainMenu.addToMenu("Rice");

    vector<Order> orders;
    int choice;

    while (true)
    {
        cout << "1.Menu" << endl;
        cout << "2.New Order" << endl;
        cout << "3.Order Delivered" << endl;
        cout << "4.Cancel Order" << endl;
        cout << "5.Change Order" << endl;
        cout << "6.Review" << endl;
        cout << "7.Quit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            MainMenu.printAll();
            break;

        case 2:
        {
            string name;
            string lastname;
            int id;
            cout << "Enter student name: ";
            cin >> name;
            cout << "Enter student ID: ";
            cin >> id;

            Student s(name, lastname, id);
            cout << "Enter food name: " << endl;
            string food;
            cin >> food;
            Order o(s, food);
            orders.push_back(o);
            cout << "Order created with ID " << o.getOrderId() << endl;
            break;
        }

        case 3:
        {
            int id;
            cout << "Enter order ID: ";
            cin >> id;
            bool found = false;

            for (auto& o : orders)
            {
                if (o.getOrderId() == id)
                {
                    o.setStatus(OrderStatus::Delivered);
                    cout << "Order delivered" << endl;
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Order not found." << endl;
            break;
        }

        case 4:
        {
            int id;
            cout << "Enter order ID to cancel: " << endl;
            cin >> id;
            bool found = false;

            for (auto& o : orders)
            {
                if (o.getOrderId() == id)
                {
                    o.setStatus(OrderStatus::Cancelled);
                    cout << "Order cancelled" << endl;
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Order not found." << endl;
            break;
        }

        case 5:
        {
            int id;
            cout << "Enter order ID " << endl;
            cin >> id;
            bool found = false;

            for (auto& o : orders)
            {
                if (o.getOrderId() == id)
                {
                    string newFood;
                    cout << "Enter new food name: " << endl;
                    cin >> newFood;
                    o.setFood(newFood);
                    cout << "Order updated" << endl;
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Order not found" << endl;
            break;
        }

        case 6:
        {
            for (auto& o : orders)
                o.printInfo();
            break;
        }

        case 7:
        {
            ofstream out("orders.txt");
            for (auto& o : orders)
                o.saveToFile(out);
            out.close();
            return 0;
        }

        default:
            cout << "Invalid option" << endl;
        }
    }
}
