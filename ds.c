#include<stdio.h>
char str[100],pat[100],repl[100],ans[100];
int i,j,k,m,c,f1=0;

void read()
{
    printf("\n enter the string\n");
    gets(str);
    printf("\n enter the pattern\n");
    gets(pat);
    printf("\n enter the replace string\n");
    gets(repl);
}

void match()
{
    c=i=j=m=0;
    while(str[c]!='\0')
    {
        if(str[m]==pat[i])
        {
            i++;
            m++;
            if(pat[i]=='\0')
            {
                f1=1;
                for(k=0;repl[k]!='\0';k++,j++)
                {
                    ans[j]=repl[k];
                }
                c=m;
                i=0;
            }
        }
        else
        {
            ans[j]=str[c];
            j++;
            c++;
            m=c;
            i=0;
        }
    }
    ans[j]='\0';
    if(f1==1)
        printf("\n the resultant string is \n %s",ans);
    else
        printf("\n the pattern is NOT found");
}

void main()
{
    read();
    match();
}
