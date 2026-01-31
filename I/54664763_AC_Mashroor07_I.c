#include <stdio.h>
int closetolucky(int num)
{
    if (num==0)
        return 0;
    while (num>0)
    {
        int digit = num % 10;
        if (digit != 4 && digit != 7)
        {
            return 0;
        }
        num/=10;
    }
    return 1;
}
int main()
{
    char n[20];
    scanf("%s", n);
    int lucky=0;
    for (int i=0;n[i]!='\0';i++)
    {
        if (n[i]=='4'||n[i]=='7')
        {
            lucky++;
        }
    }
    if (closetolucky(lucky))
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }
    return 0;
}
