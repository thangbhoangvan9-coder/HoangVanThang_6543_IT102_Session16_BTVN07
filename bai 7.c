#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "hello my gmail is test123@gmail.com";
    int sochucai = 0, sochuso = 0, sokytudacbiet = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        char c = str[i];

        
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            sochucai++;
        }
       
        else if (c >= '0' && c <= '9') {
            sochuso++;
        }
        
        else if (c != ' ') {
            sokytudacbiet++;
        }
    }

    printf("so ky tu la chu cai: %d\n", sochucai);
    printf("so ky tu la chu so: %d\n", sochuso);
    printf("so ky tu dac biet: %d\n", sokytudacbiet);

    return 0;
}