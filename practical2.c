//Given character is vowel, consonants
#include <stdio.h>
int main()
{
    char a;
    scanf("%c",&a);
    (a == 'A' || a == 'E' || a == 'I' || a == 'O' || a == 'U' || a == 'a' || a == 'e' || a == 'i' || a == 'o' || a == 'u')?printf("vowel"):printf("consonant");
    return 0;
}
