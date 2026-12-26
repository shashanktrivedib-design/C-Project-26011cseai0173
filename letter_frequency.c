#include <stdio.h>
int main()
{
    char texts[25][150];
    char target, ch;
    int freqAZ[26] = {0};
    int textCount, i, j, count, choice, mode;

    printf("Enter number of strings: ");
    if(scanf("%d",&textCount) !=1 || textCount < 1 || textCount > 25)
    {
        printf("Invalid number of strings");
        return 0;
    }
    for(i = 0; i < textCount; i++)
    {
        printf("Enter string %d: ", i + 1);
        scanf(" %149[^\n]", texts[i]);
    }
    printf("\nEnter target character: ");
    scanf(" %c", &target);
    printf("Choose counting mode:\n");
    printf("1. Case-sensitive\n");
    printf("2. Case-insensitive\n");
    printf("Enter choice: ");
    if(scanf("%d",&mode) != 1 || (mode != 1 && mode != 2))
    {
        printf("Invalid mode");
        return 0;
    }
    if(mode == 2 && target >= 'a' && target <= 'z')
    {
        target = target - 32;
    }
    for(i = 0; i < textCount; i++)
    {
        count = 0;
        for(j = 0; texts[i][j] != '\0'; j++)
        {
            ch = texts[i][j];
            if(mode == 2 && ch >= 'a' && ch <= 'z')
            {
                ch = ch - 32;
            }
            if(ch == target)
            {
                count++;
            }
        }
        printf("String %d: %d occurrences\n", i + 1, count);
    }
    printf("\nEnter string number for frequency analysis: ");
    if(scanf("%d",&choice)!= 1 || choice < 1 || choice > textCount)
    {
        printf("Invalid string index");
        return 0;
    }
    for(j = 0; j < 26; j++)
    {
        freqAZ[j] = 0;
    }
    for(j = 0; texts[choice - 1][j] != '\0'; j++)
    {
        ch = texts[choice - 1][j];
        if(ch >= 'a' && ch <= 'z')
        {
            ch = ch - 32;
        }
        if(ch >= 'A' && ch <= 'Z')
        {
            freqAZ[ch - 'A']++;
        }
    }
    printf("\nLetter Frequencies:\n");
    for(j = 0; j < 26; j++)
    {
        if(freqAZ[j] > 0)
        {
            printf("%c = %d\n", 'A' + j, freqAZ[j]);
        }
    }
    return 0;
}
