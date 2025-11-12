//
//  main.cpp
//  Freelance Invoice Generator
//
//  Created by Elijah Akumbom on 11/12/25.
//

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    
    cout << "**************** Welcome to the Freelance Invoice Generator ****************" << endl << endl;
    
    string Client1Name = "";
    string Client2Name = "";
    string Client3Name = "";
    
    double HoursWorked1 = 0.0;
    double HoursWorked2 = 0.0;
    double HoursWorked3 = 0.0;
    
    double HourlyRate1 = 0;
    double HourlyRate2 = 0;
    double HourlyRate3 = 0;
    
    cout << "Client 1 Name: ";
    cin >> Client1Name;
    cout << "Hours Worked: ";
    cin >> HoursWorked1;
    cout << "Hourly Rate: ";
    cin >> HourlyRate1;
    
    cout << "Client 2 Name: ";
    cin >> Client2Name;
    cout << "Hours Worked: ";
    cin >> HoursWorked2;
    cout << "Hourly Rate: ";
    cin >> HourlyRate2;
    
    cout << "Client 3 Name: ";
    cin >> Client3Name;
    cout << "Hours Worked: ";
    cin >> HoursWorked3;
    cout << "Hourly Rate: ";
    cin >> HourlyRate3;
    
    double TotalHours = HoursWorked1 + HoursWorked3 + HoursWorked3;
    double TotalHourlyRate = HourlyRate1 + HourlyRate2 + HourlyRate3;
    double TotalEarnings = TotalHourlyRate * TotalHours;
    double TotalIncome = TotalEarnings;

    cout << endl;
    
    cout << "================== FREELANCER INVOICE ==================" << endl << endl;
 
    cout << Client1Name << " " << HoursWorked1 << "hrs @$" << HourlyRate1 << "/hr = " << HoursWorked1 * HourlyRate1 << endl;
    cout << Client2Name << " " << HoursWorked2 << "hrs @$" << HourlyRate2 << "/hr = " << HoursWorked2 * HourlyRate2 << endl;
    cout << Client3Name << " " << HoursWorked3 << "hrs @$" << HourlyRate3 << "/hr = " << HoursWorked3 * HourlyRate3 << endl << endl;

    cout << "-----------------------------------------------------" << endl << endl;
    
    cout << "Total Income:         = $" << TotalIncome << endl << endl;
    
    cout << "=====================================================" << endl << endl;

    cout << "Keep hustling!" << endl;

    return 0;
}
