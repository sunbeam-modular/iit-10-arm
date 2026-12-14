/*
============================================================
Title     : Print Binary Representation of a Number
Objective : To print the binary representation of an
            unsigned char using bitwise AND and right shift.
============================================================
*/

#include<stdio.h>

int main()
{
    unsigned char num = 05;
    unsigned char mask = 0x80;

    // Check each bit starting from MSB (bit 7)
    while(mask)
    {
        // Check whether the current bit is 1 or 0
        if(mask & num)
            printf("1");
        else
            printf("0");

        // Shift mask right by one position
        mask = mask >> 1;
        // mask >>= 1;
    }

    printf("\n");

    return 0;
}