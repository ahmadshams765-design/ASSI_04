#include <Arduino.h>

int bcd_pins[4] = {2, 3, 4, 5};

void Display(int num)
{
    for (int i = 0; i < 4; i++)
    {
        digitalWrite(lcd_pins[i], (num >> i) & 0b00000001);
    }
}

void setup()
{
    for (int i = 0; i < 4; i++)
        pinMode(lcs_pins[i], OUTPUT);
}

void loop()
{
    for (int i = 0; i < 10; i++)
    Display(i);
    delay(1000);
}
