#include "mbed.h"

BusOut myleds( LED4, LED3, LED2, LED1 );

int main() {
    char    val = 0;

    while( 1 ) {
        myleds  = val++;
        wait( 0.1 );
    }
}
