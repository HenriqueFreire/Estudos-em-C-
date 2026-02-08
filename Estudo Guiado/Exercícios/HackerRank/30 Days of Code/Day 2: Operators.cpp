#include <iostream>
#include <cmath>   
#include <iomanip> 

void solve(double meal_cost, int tip_percent, int tax_percent) {
    double tip_amount = meal_cost * tip_percent / 100.0; 

    double tax_amount = meal_cost * tax_percent / 100.0; 

    double total_cost = meal_cost + tip_amount + tax_amount;

    int rounded_total_cost = static_cast<int>(std::round(total_cost));

    std::cout << rounded_total_cost << '\n';
}

int main() {
    double meal_cost;
    std::cin >> meal_cost;

    int tip_percent;
    std::cin >> tip_percent;

    int tax_percent;
    std::cin >> tax_percent;

    solve(meal_cost, tip_percent, tax_percent);

    return 0;
}