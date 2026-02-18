
#include <iostream>
#include <string>
using namespace std;

int main() {

    // ------------ Declare Variables -------------------
    // Declare Ticket Prices
    const double ADULT_TICKET = 11.50;
    const double CHILD_TICKET = 9.50;
    // Declare Theatre Profit Percentage
    const double THEATRE_PROFIT = 0.82;
    // Declare Movie Title, Tickets Sold
    string Movie_Title;
    int Adult_Tickets_Sold;
    int Child_Tickets_Sold;

    // ----------- Get Input From User -------------------
    // Read the Title from user
    cout << "Enter the movie title: ";
    cin >> Movie_Title;
    //Read ticket sales from user
    cout << "How many adult tickets were sold: ";
    cin >> Adult_Tickets_Sold;
    cout << "How many children's tickets were sold: ";
    cin >> Child_Tickets_Sold;

    // -------------- Calculation ----------------
    //Calculate Gross Ticket Sales
    double Gross_Ticket_Sales = ADULT_TICKET * Adult_Tickets_Sold + CHILD_TICKET * Child_Tickets_Sold;

    //Calculate Net Profit
    double Net_Profit = Gross_Ticket_Sales * THEATRE_PROFIT;

    // -------------- Outputs -----------------
    // Print and calculate the gross ticket sales for the movie
    cout << endl;
    cout << "Gross Ticket Sales for " << Movie_Title << ": $" << Gross_Ticket_Sales << endl;

    // Print and calculate net profit
    cout << "Theater Net Profit: $" << Net_Profit << endl;

    // Print and Calculate Amount Paid to Distributor
    cout << "Amount Paid to Distributor: $" << Gross_Ticket_Sales - Net_Profit << endl;

    return 0;
}
