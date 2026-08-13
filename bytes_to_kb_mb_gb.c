#include<stdio.h>

int main()

{ float bytes, kb, mb, gb;

    printf("PLEASE ENTER THE NUMBER OF BYTES\n");
    scanf("%f", &bytes);

    kb=bytes*1024;
    mb=bytes*1048576;
    gb=bytes*1073741824;

    printf("%f BYTES ARE %f KBS, %f MBS, %f GBS", bytes, kb, mb, gb);
}
