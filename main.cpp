#include <iostream>

int main() {

    //Variables
    double ticket_cost = 35;
    int tickets;
    double total_cost;
    int repeat_times;

    for (repeat_times = 1; repeat_times < 5; repeat_times++) {
        std::cout << "Enter the number of tickets: ";
        std::cin >> tickets;
        std::cout << "\n";

        if (tickets <= 4) {
            total_cost = ticket_cost * tickets;
            std::cout << "Cost per ticket: $" << ticket_cost << "\n";
            std::cout << "Number of tickets: " << tickets << "\n";
            std::cout << "Total cost: $" << total_cost << "\n";
            std::cout << "\n";
        }
        else {
            std::cout << "You can purchase up to 4 tickets only.\n";
        }
    }

}