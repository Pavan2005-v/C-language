#include <stdio.h>
#include <ctype.h>

int main() {
    char s[100];
    int u=0,v=0,c=0,l=0,d=0;
    printf("Enter a string containing lower, upper cases, vowels, consonants, digits: ");
    fgets(s,sizeof(s),stdin);

    for(int i=0;s[i]!='\0';i++) {
        if (isupper(s[i])) {
            u++;
        } else if (islower(s[i])) {
            l++;
        }

        if (s[i] =='a'||s[i] =='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'||s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U') {
            v++;
        } else if(isalpha(s[i])&&!(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'||s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U')){
            c++;
        }

        if (isdigit(s[i])) {
            d++;
        }
    }

    printf("Count of uppercase letters: %d\n", u);
    printf("Count of lowercase letters: %d\n", l);
    printf("Count of vowels: %d\n", v);
    printf("Count of consonants: %d\n", c);
    printf("Count of digits: %d\n", d);

    return 0;
}

