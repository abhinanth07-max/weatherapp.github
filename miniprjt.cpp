#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void showMenu() {
    printf("\n===== WEATHER FORECAST APP =====\n");
    printf("1. Check Weather\n");
    printf("2. Exit\n");
    printf("Enter your choice: ");
}

void getWeather() {
    char city[50];
    char command[500];

    printf("\nEnter city name: ");
    scanf("%s", city);

    if (strlen(city) == 0) {
        printf("Invalid city name!\n");
        return;
    }

    sprintf(command,
        "curl \"https://api.openweathermap.org/data/2.5/weather?q=%s&appid=7a73e9ac251753bdeffbcea360922c63&units=metric\"",
        city);

    printf("\nFetching weather data for %s...\n\n", city);

    system(command);

    printf("\n\n----- End of Data -----\n");
}

int main() {
    int choice;

    while (1) {
        showMenu();
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                getWeather();
                break;

            case 2:
                printf("\nExiting program. Thank you!\n");
                exit(0);

            default:
                printf("\nInvalid choice! Please try again.\n");
        }
    }

    return 0;
}

