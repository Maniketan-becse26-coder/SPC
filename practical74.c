//Electricity Bill Using Slab Rates
#include <stdio.h>
int main() {
    long long u;
    if (scanf("%lld", &u) != 1) {
        return 0;
    }
    long long energy_charge = 0;
    if (u <= 100) {
        energy_charge = u * 5;
    } else if (u <= 200) {
        energy_charge = 100 * 5 + (u - 100) * 7;
    } else if (u <= 300) {
        energy_charge = 100 * 5 + 100 * 7 + (u - 200) * 10;
    } else {
        energy_charge = 100 * 5 + 100 * 7 + 100 * 10 + (u - 300) * 12;
    }
    long long total_bill = energy_charge + 50;
    printf("Energy Charge = Rs %lld\n", energy_charge);
    printf("Total Bill = Rs %lld\n", total_bill);
    return 0;
}
