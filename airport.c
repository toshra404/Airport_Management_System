


#include <stdio.h>
#include <string.h>
#define MAX 250

struct Flight{
    int flightNo;
    char name[50];
    char origin[50];
    char destination[50];
    char time[20];
};

struct Passanger{
    int id;
    char name[50];
    int flightno;
};

struct Flight flights[MAX];
struct Passanger passengers[MAX];
int flight_count = 0;
int passanger_count = 0;

void addflight(){

    printf("\n-- Add Flight --\n");
    printf("Enter Flight number : ");
    scanf("%d", &flights[flight_count].flightNo);
    printf("Enter flight name : ");
    scanf(" %[^\n]", flights[flight_count].name);
    printf("Enter flight Origin : ");
    scanf(" %[^\n]", flights[flight_count].origin);
    printf("Enter flight Destination : ");
    scanf(" %[^\n]", flights[flight_count].destination);
    printf("Enter Flight Time : ");
    scanf(" %[^\n]", flights[flight_count].time);

    flight_count++;
    printf("\nFlight Added Succesfully\n");
}

void addpassanger(){

    printf("\n-- Add Passanger -- \n");
    printf("Enter Passanger ID : ");
    scanf("%d", &passengers[passanger_count].id);
    printf("Enter Passanger name : ");
    scanf(" %[^\n]", passengers[passanger_count].name);
    printf("Enter flight number : ");
    scanf("%d", &passengers[passanger_count].flightno);
    passanger_count++;
    printf("\nPassenger Added Succesfully\n");
}

void showflights(){
    printf("\n -- All Flight -- \n");
    if (flight_count == 0){
        printf("No flight Available.\n");
        return;
    }
    for (int i = 0; i < flight_count; i++){
        printf("\nFlight no : %d\nFlight name : %s\nOrigin : %s\nDestination : %s\nTime : %s\n",
               flights[i].flightNo, flights[i].name, flights[i].origin, flights[i].destination, flights[i].time);
    }
}

void showpassangers(){
    printf("\n -- All Passangers --\n");
    if (passanger_count == 0){
        printf("No passanger Available\n");
        return;
    }
    for (int i = 0; i < passanger_count; i++){
        printf("ID : %d\nName : %s\nFlight No : %d\n",
               passengers[i].id, passengers[i].name, passengers[i].flightno);
    }
}

int main(){
    int choice;
    while (1){
        printf("\n\n ----- Airport Managment System -----\n");
        printf("1. Add flight\n");
        printf("2. Add Passanger\n");
        printf("3. Show All Flights\n");
        printf("4. Show All Passangers\n");
        printf("5. Exit\n");
        printf("enter your choice : ");
        scanf("%d", &choice);
    
    switch(choice) {
        case 1 : addflight();
        break;
        case 2 : addpassanger();
        break;
        case 3 : showflights();
        break;
        case 4 : showpassangers();
        break;
        case 5: printf("Exiting.....");
        return 0;
        default : printf("Invalid Choice. Try Again.\n");
    }
    
    }
}


