//
//  Photography Trip Planner.cpp
//  Assingment2
//
//  Created by Elijah Akumbom on 11/12/25.
//

#include <iostream>
#include <string>
using namespace std;

int main() {
    
    cout << "****** Welcome to the Photography Trip Planner ******" << endl << endl;
    
    int DistanceToLocationA = 0;
    int DistanceToLocationB = 0;
    int DistanceToLocationC = 0;
    int VehicleFuelEfficiency = 0;
    int CameraGearWeight = 0;
    double GasPricePerGallon = 4.89;

    int TotalDistance = DistanceToLocationA + DistanceToLocationB + DistanceToLocationC;
    int FuelCost = (TotalDistance / VehicleFuelEfficiency) * CameraGearWeight;
    int WeightFee = 0.15 * TotalDistance;
    double TotalTripCost = GasPricePerGallon + WeightFee;
        
    cout << "=========== PHOTOGRAPHY TRIP PLANNER ===========" << endl << endl;
    
    cout << "Total Distance: ";
    cin >> TotalDistance;
    cout << "Fuel Efficiency: ";
    cin >> VehicleFuelEfficiency;
    cout << "Gas Price: ";
    cin >> GasPricePerGallon;
    cout << "Camera Gear Weight: ";
    cin >> CameraGearWeight;
    
    cout<< "--------------------------------------" << endl << endl;

    cout << "Estimated Fuel Cost: ";
    cin >> FuelCost;
    cout << "Weight Fee Estimate: ";
    cin >> WeightFee;
    
    cout<< "--------------------------------------" << endl << endl;

    cout << "Estimated Total Cost: ";
    cin >> TotalTripCost;
    
    cout << "=====================================" << endl << endl;
    cout << "Shoot smart. Travel safe!" << endl;
    
}
