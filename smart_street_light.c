#include <stdio.h>

void controlStreetLight(int ldrValue) {

    if (ldrValue < 500) {
        printf("Darkness Detected\n");
        printf("Street Light ON\n");
    }
    else {
        printf("Daylight Detected\n");
        printf("Street Light OFF\n");
    }
}

int main() {

    int ldrValue;

    printf("===== SMART STREET LIGHT SYSTEM =====\n");

    printf("Enter LDR Sensor Value: ");
    scanf("%d", &ldrValue);

    if (ldrValue < 0) {
        printf("Invalid Sensor Value\n");
    }
    else {
        controlStreetLight(ldrValue);
    }

    return 0;
}