#include <iostream>

using namespace std;

class Train {
private:
    int trainNumber;
    char trainName[50];
    char source[50];
    char destination[50];
    char trainTime[10];

public:
    static int trainCount;

    Train() {
        
        trainNumber = 0;
        trainName[0] = '\0';
        source[0] = '\0';
        destination[0] = '\0';
        trainTime[0] = '\0';
        trainCount++;
    }

    ~Train() {
        trainCount--;
    }

    void setTrainNumber(int num) { 
        trainNumber = num; 
    }
    
    int getTrainNumber() { 
        return trainNumber; 
    }

    void inputTrainDetails() {
        cout << "Enter Train Number: ";
        cin >> trainNumber;
        cin.ignore(); 

        cout << "Enter Train Name: ";
        cin.getline(trainName, 50);

        cout << "Enter Source: ";
        cin.getline(source, 50);

        cout << "Enter Destination: ";
        cin.getline(destination, 50);

        cout << "Enter Train Time: ";
        cin.getline(trainTime, 10);
    }

    void displayTrainDetails() {
        cout << "Train Number: " << trainNumber << endl;
        cout << "Train Name: " << trainName << endl;
        cout << "Source: " << source << endl;
        cout << "Destination: " << destination << endl;
        cout << "Train Time: " << trainTime << endl;
    }

    static int getTrainCount() {
        return trainCount;
    }
};

int Train::trainCount = 0;

class RailwaySystem {
private:
    Train trains[100];
    int totalTrains;

public:
    RailwaySystem() { 
        totalTrains = 0; 
    }

    void addTrain() {
        if (totalTrains < 100)
        {
            trains[totalTrains].inputTrainDetails();
            totalTrains++;
        } 
        else
        {
            cout << "System Full! Cannot add more trains." << endl;
        }
    }

    void displayAllTrains()
    {
        if (totalTrains == 0)
        {
            cout << "No records available." << endl;
            return;
        }
        for (int i = 0; i < totalTrains; i++)
        {
            cout << "Train " << i + 1 << " details:" << endl;
            trains[i].displayTrainDetails();
        }
    }

    void searchTrainByNumber(int number)
    {
        bool found = false;
        for (int i = 0; i < totalTrains; i++)
        {
            if (trains[i].getTrainNumber() == number)
            {
                trains[i].displayTrainDetails();
                found = true;
                break;
            }
        }
        if (!found)
        {
            cout << "Train with number " << number << " not found!" << endl;
        }
    }
};

int main() {
    RailwaySystem railwaysystem;
    int choice, searchNum;

    do {
        cout << "1. Add New Train Record" << endl;
        cout << "2. Display All Train Records" << endl;
        cout << "3. Search Train by Number" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: "<< endl;
        cin >> choice;
        cin.ignore();

        switch (choice)
        {
            case 1:
                railwaysystem.addTrain();
                break;
            case 2:
                railwaysystem.displayAllTrains();
                break;
            case 3:
                cout << "Enter Train Number to search: ";
                cin >> searchNum;
                railwaysystem.searchTrainByNumber(searchNum);
                break;
            case 4:
                cout << "Exit" << endl;
                break;
            default:
                cout << "Invalid choice" << endl;
        }
    }while (choice != 4);

    return 0;
}