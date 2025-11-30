#include <stdio.h>

#define METER_TO_KM 0.001   


double convertToKm(double meters) {
    static int callCount = 0;  
    callCount++;

    printf("Function called %d times\n", callCount);

    return meters * METER_TO_KM;
}

int main() {
    double m;

    printf("Enter distance in meters: ");
    scanf("%lf", &m);

    double km = convertToKm(m);
    printf("%.2lf meters = %.4lf kilometers\n", m, km);

    
    convertToKm(500);
    convertToKm(1000);

    return 0;
}

