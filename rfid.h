#include <string.h>
#include<lpc21xx.h>
#include "uart.h"
unsigned char RFID_Check(char *tag, char *card)
unsigned char RFID_Read(char *tag)
{
    unsigned char i;
    char ch;

  
    do
    {
        ch = uart_rx();
    }while(ch != 0x0A);
    for(i = 0; i < 8; i++)
    {
        tag[i] = uart_rx();
    }

    tag[8] = '\0';
    uart_rx();

    return 1;
}
unsigned char RFID_Check(char *tag, char *card)
{
    if(strcmp(tag, card) == 0)
        return 1;
    else
        return 0;
}