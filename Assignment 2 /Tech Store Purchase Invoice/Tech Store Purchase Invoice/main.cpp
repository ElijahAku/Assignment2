//
//  Photography Trip Planner.cpp
//  Assingment2
//
//  Created by Elijah Akumbom on 11/12/25.
//

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    
    cout << "**************** Welcome to the Photography Trip Planner ****************" << endl << endl;
    
    double DistanceToLocationA = 0.0;
    double DistanceToLocationB = 0.0;
    double DistanceToLocationC = 0.0;
    double VehicleFuelEfficiency = 0.0;
    double CameraGearWeight = 0.0;
    double GasPricePerGallon = 4.89;
    
    cout << "Enter distance to Location A (miles): ";
    cin >> DistanceToLocationA;
    cout << "Enter distance to Location B (miles): ";
    cin >> DistanceToLocationB;
    cout << "Enter distance to Location C (miles): ";
    cin >> DistanceToLocationC;
    cout << "Fuel Efficiency: ";
    cin >> VehicleFuelEfficiency;
    cout << "Gas Price: " << "$ " << GasPricePerGallon << endl;
    cout << "Camera Gear Weight: ";
    cin >> CameraGearWeight;
    
    double TotalDistance = DistanceToLocationA + DistanceToLocationB + DistanceToLocationC;
    double GallonsUsed = TotalDistance / VehicleFuelEfficiency;
    double FuelCost = GallonsUsed * GasPricePerGallon;
    double WeightFee = 0.21 * TotalDistance;
    double TotalTripCost = GasPricePerGallon + WeightFee;
            
    cout << endl;
    
    cout << "================== PHOTOGRAPHY TRIP PLANNER ==================" << endl << endl;

    cout << "Total Distance:        " << TotalDistance << " Miles" << endl;
    cout << "Fuel Efficiency:       " << VehicleFuelEfficiency << " MPG" << endl;
    cout << "Gas Price:             $ " << GasPricePerGallon << endl;
    cout << "Camera Gear Weight:    " << CameraGearWeight << " LBS" << endl << endl;
    
    cout<< "--------------------------------------" << endl << endl;

    cout << "Estimated Fuel Cost:    $ " << FuelCost << endl;
    cout << "Weight Fee Estimate:    $ " << WeightFee << endl << endl;
      
    cout<< "--------------------------------------" << endl << endl;

    cout << "Estimated Total Cost: $ " << TotalTripCost;
    
    cout << endl << endl;
    
    cout << "=====================================" << endl << endl;
    
    cout << "Shoot smart. Travel safe!" << endl;
    
    return 0;
    
}

