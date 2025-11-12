//
//  main.cpp
//  Event Guest Profile Sheet
//
//  Created by Elijah Akumbom on 11/12/25.
//

#include <iostream>
#include <string>
using namespace std;

int main() {
    
    cout << "**************** Welcome to the Guest Profile Generator ****************" << endl << endl;
    
    string FullName = "";
    string PreferredName = "";
    string EmailAddress = "";
    string PhoneNumber = "";
    string CityAndState = "";
    string Occupation = "";
    string School = "";
    string FavoriteHobby = "";
    string FavoriteColor = "";
    string Motto = "";
    
    cout << "Enter your full name: " << FullName;
    getline ( cin , FullName );
    
    cout << "Enter your preferred name: " << PreferredName;
    getline ( cin , PreferredName );
    
    cout << "Enter your email address: " << EmailAddress;
    getline ( cin , EmailAddress );
    
    cout << "Enter your phone number: " << PhoneNumber;
    getline ( cin , PhoneNumber );
    
    cout << "Enter your city and state: " << CityAndState;
    getline ( cin , CityAndState );
    
    cout << "Enter your occupation: " << Occupation;
    getline ( cin , Occupation );
    
    cout << "Enter your school: " << School;
    getline ( cin , School );
    
    cout << "Enter your favorite hobby: " << FavoriteHobby;
    getline ( cin , FavoriteHobby );
    
    cout << "Enter your favorite color: " << FavoriteColor;
    getline ( cin , FavoriteColor );
    
    cout << "Enter yout motto: " << Motto;
    getline ( cin , Motto );
    
    cout << endl;

    cout << "================== GUEST PROFILE SHEET ==================" << endl << endl;

    cout << "Name:             " << FullName << endl;
    cout << "Preferred Name:   " << PreferredName << endl;
    cout << "EmailAddress:     " << EmailAddress << endl;
    cout << "PhoneNumber:      " << PhoneNumber << endl;
    cout << "City And State:   " << CityAndState << endl;
    cout << "Occupation:       " << Occupation << endl;
    cout << "School:           " << School << endl;
    cout << "Favorite Hobby:   " << FavoriteHobby << endl;
    cout << "Favorite Color:   " << FavoriteColor << endl << endl;
    
    cout << "Motto: " << endl;
    cout << Motto << endl << endl;
    
    cout << "===========================================================" << endl << endl;
    cout << "Thank you for sharing your profile!" << endl;
    


    

    
    
    
    
    
    return 0;
}
