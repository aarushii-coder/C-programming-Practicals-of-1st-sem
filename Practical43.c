//Electricity Bill Using Slab Rates
#include <stdio.h>
int main() {
    long long U;
    if (scanf("%lld", &U) != 1) return 0;
    long long energyCharge = 0;
    // Calculate energy charge using else-if ladder based on slabs
    if (U <= 100) {
        energyCharge = U * 5;
    } else if (U <= 200) {
        energyCharge = (100 * 5) + ((U - 100) * 7);
    } else if (U <= 300) {
        energyCharge = (100 * 5) + (100 * 7) + ((U - 200) * 10);
    } else {
        energyCharge = (100 * 5) + (100 * 7) + (100 * 10) + ((U - 300) * 12);
    }
    long long totalBill = energyCharge + 50;
    // Output formatted results
    printf("Energy Charge = Rs %lld\n", energyCharge);
    printf("Total Bill = Rs %lld\n", totalBill);
    return 0;
}
