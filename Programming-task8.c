#include <stdio.h>

#define MOTORCYCLE_RATE 30
#define CAR_RATE 50
#define BUS_RATE 100

int main()
{
    int vehicleType, duration, choice;
    int rate;
    int discountPercent;
    float originalFee, discount, finalFee;
    char vehicleName[20];

    do
    {
        rate = 0;
        discountPercent = 0;

        printf("\nSelect vehicle type:\n");
        printf("1. Motorcycle\n");
        printf("2. Car\n");
        printf("3. Bus\n");
        printf("Enter vehicle type: ");
        scanf("%d", &vehicleType);

        if (vehicleType == 1)
        {
            rate = MOTORCYCLE_RATE;
            sprintf(vehicleName, "Motorcycle");
        }
        else if (vehicleType == 2)
        {
            rate = CAR_RATE;
            sprintf(vehicleName, "Car");
        }
        else if (vehicleType == 3)
        {
            rate = BUS_RATE;
            sprintf(vehicleName, "Bus");
        }
        else
        {
            printf("Invalid Vehicle Type!\n");
        }

        if (rate != 0)
        {
            printf("Enter parking duration (hours): ");
            scanf("%d", &duration);

            if (duration < 1)
            {
                printf("Invalid Parking Duration!\n");
            }
            else
            {
                if (duration >= 10)
                {
                    discountPercent = 20;
                }
                else if (duration > 5)
                {
                    discountPercent = 10;
                }
                else
                {
                    discountPercent = 0;
                }

                originalFee = rate * duration;
                discount = originalFee * discountPercent / 100;
                finalFee = originalFee - discount;

                printf("\n-------- PARKING RECEIPT --------\n");
                printf("Vehicle Type: %s\n", vehicleName);
                printf("Parking Duration: %d hours\n", duration);
                printf("Original Fee: Rs. %.2f\n", originalFee);
                printf("Discount (%d%%): Rs. %.2f\n", discountPercent, discount);
                printf("Final Fee: Rs. %.2f\n", finalFee);
                printf("---------------------------------\n");
            }
        }

        do
        {
            printf("\nDo you want to register another vehicle?\n");
            printf("1. Yes\n");
            printf("0. No\n");
            printf("Enter your choice: ");
            scanf("%d", &choice);

            if (choice != 1 && choice != 0)
            {
                printf("Invalid choice! Please enter 1 or 0.\n");
            }
        } while (choice != 1 && choice != 0);

    } while (choice == 1);

    printf("Parking System Closed.\n");

    return 0;
}
