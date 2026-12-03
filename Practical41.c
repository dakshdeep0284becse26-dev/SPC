#include <stdio.h>

int main() {
    int slots, v, t, m;
    scanf("%d", &slots);
    scanf("%d", &v);
    scanf("%d", &t);
    scanf("%d", &m);

    int fee = 0, bf = 0;
    int md = 0, ad = 0, surcharge = 0;
    int premium = 0;

    // Rule 1: check slots
    if (slots <= 0) {
        printf("-1");
        return 0;
    }

    // Rule 2: vehicle type
    switch (v) {
        case 1: bf = 20; break; // Two-wheeler
        case 2: bf = 50; break; // Car
        case 3: bf = 80; break; // SUV
        default:
            printf("-2");
            return 0;
    }

    // Rule 3: duration
    if (t <= 0) {
        printf("-3");
        return 0;
    }

    // Rule 4: membership
    if (m != 0 && m != 1) {
        printf("-4");
        return 0;
    }

    // Rule 5: base fee
    int baseFee = bf * t;

    // Rule 6: membership discount
    if (m == 1) {
        if (t >= 1 && t <= 3) {
            md = baseFee * 10 / 100;
        } else {
            md = baseFee * 20 / 100;
        }
    }

    fee = baseFee - md;

    // Rule 7: additional discount if fee > 500
    if (fee > 500) {
        fee -= 50;
        ad = 50;
    }

    // Rule 8: surcharge if duration > 12
    if (t > 12) {
        fee += 100;
        surcharge = 100;
    }

    // Rule 9: minimum fee = 30
    if (fee < 30) {
        fee = 30;
    }

    // Rule 10: premium parking for SUV > 8 hours
    if (v == 3 && t > 8) {
        premium = 1;
    }

    // Output format
    printf("%d\n", baseFee);
    printf("%d\n", md);
    printf("%d\n", ad);
    printf("%d\n", surcharge);
    printf("%d\n", fee);
    printf("%d\n", premium);

    return 0;
}
