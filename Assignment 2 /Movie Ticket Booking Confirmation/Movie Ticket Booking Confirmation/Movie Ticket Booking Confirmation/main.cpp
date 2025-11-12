//
//  main.cpp
//  Movie Ticket Booking Confirmation
//
//  Created by Elijah Akumbom on 11/12/25.
//

#include <iostream>
using namespace std;

int main() {
    
    cout << "******** Welcome to Cinemagic Booking System ********" << endl << endl;

    string CustomerName = "";
    string MovieTitle = "";
    string TheaterLocation = "";
    string SeatNumber = "";
    
    double TicketPrice = 0.0;
    double Showtime = 0.0;
    
    int TheaterNumber = 0;
    int NumberofTickets = 0;
    
    cout << "Enter your full name: " << CustomerName;
    getline ( cin , CustomerName );
    cout << "What movie are you going to see: " << MovieTitle;
    getline ( cin , MovieTitle );
    cout << "Where are you going to see this movie: " << TheaterLocation;
    getline ( cin , TheaterLocation );
    cout << "What is your seat number: " << SeatNumber;
    getline ( cin , SeatNumber );
    
    cout << "Enter ticket price: ";
    cin >> TicketPrice;
    cout << "What time does it start: ";
    cin >> Showtime;
    
    cout << "Theater number: ";
    cin >> TheaterNumber;
    cout << "Number of tickets: ";
    cin >> NumberofTickets;
    
    cout << endl;

    cout << "============ CINEMAGIC TICKET CONFIRMATION ============" << endl << endl;

    cout << "Customer:   " << CustomerName << endl;
    cout << "Movie:      " << MovieTitle << endl;
    cout << "Theater:    " << TheaterLocation << endl;
    cout << "Seat:       " << SeatNumber << endl << endl;

    cout << "Price per ticket:   $" << TicketPrice << endl;
    cout << "Showtime:            " << Showtime << endl << endl;
    
    cout << "Theater:    " << TheaterNumber << endl;
    cout << "Tickets:    " << NumberofTickets << endl << endl;
    
    cout << "------------------------------------------------------" << endl << endl;

    double Total = TicketPrice * NumberofTickets;
    cout << "Total:           $" << Total << endl << endl;
    
    cout << "=====================================================" << endl << endl;
    
    cout << "Enjoy the show!" << endl;

    
    return 0;
}
