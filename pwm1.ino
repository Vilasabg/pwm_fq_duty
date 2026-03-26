#include <avr/io.h>
#include <util/delay.h>

void setup()
{
    DDRB |= (1 << PB1);

    TCCR1A = (1 << COM1A1) | (1 << WGM11);
    TCCR1B = (1 << WGM13) | (1 << WGM12);

    ICR1 = 1999;  
    TCCR1B |= (1 << CS11);
}

void loop()
{
   
    for(int i = 0; i <= 1999; i += 20) {
        OCR1A = i;
        _delay_ms(50);
    }

    for(int i = 1999; i >= 0; i -= 20) {
        OCR1A = i;
        _delay_ms(50);
    }
}