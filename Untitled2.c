#include <stdio.h>

int main() {
    float usd, inr;
    float conversion_rate = 88;  // Example rate: 1 USD = 82.50 INR

    // Take amount in USD as input
    printf("Enter amount in USD: ");
    scanf("%f", &usd);

    // Convert USD to INR
    inr = usd * conversion_rate;

    // Output the result
    printf("%.2f USD is equal to %.2f INR\n", usd, inr);

    return 0;
}
