#include <stdio.h>
#include <string.h>

void main()
{
    char text[200], pattern[100];
    int lps[100];
    int i, j, len;
    int found = 0;

    printf("Enter text: ");
    scanf("%199s", text);

    printf("Enter pattern: ");
    scanf("%99s", pattern);

    len = strlen(pattern);

    if(len == 0)
    {
        printf("Empty pattern.");
        return;
    }

    lps[0] = 0;
    j = 0;

    for(i = 1; i < len; )
    {
        if(pattern[i] == pattern[j])
        {
            lps[i] = j + 1;
            i++;
            j++;
        }
        else if(j != 0)
        {
            j = lps[j - 1];
        }
        else
        {
            lps[i] = 0;
            i++;
        }
    }

    i = 0;
    j = 0;

    while(text[i] != '\0')
    {
        if(text[i] == pattern[j])
        {
            i++;
            j++;
        }

        if(j == len)
        {
            printf("Pattern found at index %d\n", i - j);
            found = 1;
            j = lps[j - 1];
        }
        else if(text[i] != '\0' && text[i] != pattern[j])
        {
            if(j != 0)
                j = lps[j - 1];
            else
                i++;
        }
    }

    if(!found)
        printf("Pattern not found.");
}
