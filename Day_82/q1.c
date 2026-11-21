/*Q132: Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.


Sample Test Cases:
Input 1:
0
Output 1:
Stop

Input 2:
1
Output 2:
Wait

Input 3:
2
Output 3:
Go

*/

#include <stdio.h>

enum TrafficLight {
    RED,
    YELLOW,
    GREEN
};

void checkTrafficLight(enum TrafficLight light) {
    switch (light) {
        case RED:
            printf("Stop\n");
            break;
        case YELLOW:
            printf("Wait\n");
            break;
        case GREEN:
            printf("Go\n");
            break;
        default:
            printf("Invalid light\n");
            break;
    }
}

int main() {
    int val;
    printf("Enter traffic light value (0: RED, 1: YELLOW, 2: GREEN): ");
    if (scanf("%d", &val) == 1) {
        checkTrafficLight((enum TrafficLight)val);
    }
    return 0;
}
