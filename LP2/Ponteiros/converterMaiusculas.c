#include <stdio.h>
#include <stdlib.h>

void converterMaiusculas(char str[])
{
    char *ptr = str;


    printf("%c\n", *ptr);
    printf("%p\n", ptr);

    while(*ptr != '\0'){
        if(*ptr >= 'a' && *ptr <= 'z'){
            *ptr = *ptr - 32; 
            ptr++;
        }
        else{
            ptr++;
        }
    }

}


int main()
{
    
    char texto1[] = "Menos pra voce";
    converterMaiusculas(texto1);
    printf("%s\n", texto1);

    char texto2[] = "Rosa na boca, eu peco a tua mao";
    converterMaiusculas(texto2);
    printf("%s\n", texto2);

    return 0;
}
