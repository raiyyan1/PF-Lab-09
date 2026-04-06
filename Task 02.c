#include <stdio.h>

float applyDiscount(float price, int tier) {
    float discountRate = 0.0;
    if (tier == 1) {
        discountRate = 0.05;
    } else if (tier == 2) {
        discountRate = 0.10;
    } else if (tier == 3) {
        discountRate = 0.20;
    } else if (tier == 4) {
        discountRate = 0.30;
    }
    return price - (price * discountRate);
}

void printInvoice(float original, float discounted) {
    float discountAmount = original - discounted;
    float deliveryCharge = 0.0;
    
    if (discounted < 2000.0) {
        deliveryCharge = 150.0;
    }
    
    float finalTotal = discounted + deliveryCharge;
    
    printf("\n--- Invoice ---\n");
    printf("Original Price: Rs. %.2f\n", original);
    printf("Discount Amount: Rs. %.2f\n", discountAmount);
    printf("Delivery Charge: Rs. %.2f\n", deliveryCharge);
    printf("Final Total: Rs. %.2f\n", finalTotal);
}

int main() {
    float originalPrice;
    int membershipTier;
    
    printf("Enter original price: ");
    scanf("%f", &originalPrice);
    printf("Enter membership tier (1=Bronze, 2=Silver, 3=Gold, 4=Platinum): ");
    scanf("%d", &membershipTier);
    
    printInvoice(originalPrice, applyDiscount(originalPrice, membershipTier));
    
    return 0;
}
