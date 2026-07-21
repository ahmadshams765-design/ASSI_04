#include <Arduino.h>

#define LED1 2
#define LED2 3
#define LED3 4
#define LED4 5
#define LED5 6

#define MOI A0

void setup()
{
    pinMode(MOI, OUTPUT);

    for (int i = 6; i >= 2; i--)
    pinMode(i, OUTPUT);
}

void loop()
{
    int val = map(analogRead(A0), 0, 1023, 0, 255);

    if( val < 0.25 * 255)
    {
        digitalWrite(LED1, HIGH);
    }
    
    if( val >= 0.25 * 255)
    { 
        digitalWrite(LED2, HIGH);
    }

    if( val >= 0.5 * 255)
    {
        digitalWrite(LED3, HIGH);
    }

    if( val >= 0.75 * 255)
    {
        digitalWrite(LED4, HIGH);
    }

    if(val == 255)
    {
        digitalWrite(LED5, HIGH);
    }
}