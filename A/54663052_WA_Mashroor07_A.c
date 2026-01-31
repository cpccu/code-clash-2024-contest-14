#include <stdio.h>
#include <string.h>
int main()
{
    char s[100];
    scanf("%s",s);
    int num1=0,num2=0,num3=0;
    for (int i=0; s[i]!='\0'; i++)
    {
        if (s[i]=='1')
            num1++;
        else if (s[i]=='2')
            num2++;
        else if (s[i]=='3')
            num3++;
    }
    for (int i=0; i<num1; i++)
    {
        if (i>0||(num2+num3>0))
            printf("+");
        printf("1");
    }
    for (int i=0; i<num2; i++)
    {
        if (num1>0||i>0||num3>0)
            printf("+");
        printf("2");
    }
    for (int i=0; i<num3; i++)
    {
        if (num1>0||num2>0||i>0)
            printf("+");
        printf("3");
    }
    return 0;
}
