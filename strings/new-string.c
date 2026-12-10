#include <stdio.h>
int main(){
    // char letter[100];
    //scanf("%c",&letter);
    //printf("%c",letter);
    // letter[0] = 'A';
    // letter[1] = 'M';
    // letter[2] = 'I';
    // letter[3] = 'T';
    // letter[4] = '\0'; //A word always ends with a null character;
    // scanf("%s",&letter);
    // printf("%s",letter); //Limitation: String data type breaks on encountering whitespace character;
    // fgets(letter, sizeof(letter), stdin); //Advantage: Waits for enter to be pressed as an indication of terminating the input. Also Enter is recorded in the data;
    // puts(letter);
    // printf("%s",letter);
    int n;
    scanf("%d",&n);
    getchar();
    char x[n];
    for (int i = 0; i < n; i++)
    {
       x[i] = getchar();
    }
    for (int j = 0; j < n; j++)
    {
        putchar(x[j]);
    }
}