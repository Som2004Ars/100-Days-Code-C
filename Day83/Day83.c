/*
Q133: Create an enum for months and print how many days each month has.
*/
#include <stdio.h>
#include <string.h>

enum Months
{
    JAN, FEB, MAR, APR, MAY, JUN,
    JUL, AUG, SEP, OCT, NOV, DEC
};

int main()
{
    enum Months month;
    char input[10];

    printf("Enter month (JAN-DEC): ");
    scanf("%9s", input);

    if (strcmp(input, "JAN") == 0)
        month = JAN;
    else if (strcmp(input, "FEB") == 0)
        month = FEB;
    else if (strcmp(input, "MAR") == 0)
        month = MAR;
    else if (strcmp(input, "APR") == 0)
        month = APR;
    else if (strcmp(input, "MAY") == 0)
        month = MAY;
    else if (strcmp(input, "JUN") == 0)
        month = JUN;
    else if (strcmp(input, "JUL") == 0)
        month = JUL;
    else if (strcmp(input, "AUG") == 0)
        month = AUG;
    else if (strcmp(input, "SEP") == 0)
        month = SEP;
    else if (strcmp(input, "OCT") == 0)
        month = OCT;
    else if (strcmp(input, "NOV") == 0)
        month = NOV;
    else if (strcmp(input, "DEC") == 0)
        month = DEC;
    else
    {
        printf("Invalid month!");
        return 1;
    }

    switch (month)
    {
        case JAN:
        case MAR:
        case MAY:
        case JUL:
        case AUG:
        case OCT:
        case DEC:
            printf("31 days");
            break;

        case APR:
        case JUN:
        case SEP:
        case NOV:
            printf("30 days");
            break;

        case FEB:
            printf("28 or 29 days");
            break;
    }

    return 0;
}
