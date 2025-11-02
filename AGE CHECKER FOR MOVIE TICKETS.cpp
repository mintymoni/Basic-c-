#include <iostream>
using namespace std;

int main()
{
    int age ;
    char movietype;
    
    cout << "Enter your Age: " ;
    cin >> age;
    cout << "Movie Type: (R =  R18, P = Parental, G = General): ";
    cin >> movietype;
    
    if (movietype == 'P' || movietype == 'p')
    if (age >= 13)
    cout << "YOU CAN WATCH PG MOVIES!!" ;
    else 
    cout << "Sorry, you must be 13+ for PG movies" << endl;
    
    if (movietype == 'R' || movietype == 'r') 
    if (age >= 18) 
    cout << "YOU CAN WATCH R-18 MOVIE!!";
    else 
    cout << "Sorry, you must be 18+ for R-18 movies." << endl;
    
    if (movietype == 'G' || movietype == 'g')
    cout << "Everyone can watch General audience movies!<3 LABYEW" << endl;
    
    
    return 0;
}