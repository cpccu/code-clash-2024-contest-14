#include<stdio.h>
int main()
{
    char w[101];
    int u=0,l=0;
    scanf("%s",w);
    for (int i=0; w[i]; i++)
    {
        if (w[i]>='A'&&w[i]<='Z')u++;
        else if (w[i]>='a'&&w[i]<='z')l++;
    }
    for (int i=0; w[i]; i++)
    {
        if (u>l)
        {
            if (w[i]>='a'&&w[i]<='z')
                w[i]+='A'-'a';
        }
        else
        {
            if (w[i]>='A'&&w[i]<='Z')
            {
                w[i]-='A'-'a';
            }
        }
    }
    printf("%s",w);
    return 0;
}
