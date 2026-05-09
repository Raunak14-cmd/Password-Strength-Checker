// This program checks the strength of a password based on certain criteria like length, presence of digits, special characters, uppercase and lowercase letters.
#include <stdio.h>
#include <string.h>

int main() {
    char n[50];
    printf("enter the password : ");
    scanf("%s", n);

    int len = strlen(n);

    char arr[] = {'1','2','3','4','5','6','7','8','9','0'};
    int xyz = sizeof(arr) / sizeof(arr[0]);

    char arr1[] = {'!','@','#','$','%','^','&','*'};
    int xyz1 = sizeof(arr1) / sizeof(arr1[0]);

    char arr2[] = {'A','B','C','D','E','F','G','H','I','J',
                   'K','L','M','N','O','P','Q','R','S','T',
                   'U','V','W','X','Y','Z'};
    int xyz2 = sizeof(arr2) / sizeof(arr2[0]);

    char arr3[] = {'a','b','c','d','e','f','g','h','i','j',
                   'k','l','m','n','o','p','q','r','s','t',
                   'u','v','w','x','y','z'};
    int xyz3 = sizeof(arr3) / sizeof(arr3[0]);

    int www = 0, www1 = 0, www2 = 0, www3 = 0;

    if(len >= 8 && len <= 15) {
        for(int i = 0; i < len; i++) {
            for(int j = 0; j < xyz; j++) {
                if(n[i] == arr[j]) {
                    www = 1;
                }
            }

            for(int j = 0; j < xyz1; j++) {
                if(n[i] == arr1[j]) {
                    www1 = 1;
                }
            }

            for(int j = 0; j < xyz2; j++) {
                if(n[i] == arr2[j]) {
                    www2 = 1;
                }
            }

            for(int j = 0; j < xyz3; j++) {
                if(n[i] == arr3[j]) {
                    www3 = 1;
                }
            }
        }

        if(www && www1 && www2 && www3) {
            printf("Strong password");
        } else {
            printf("Weak password");
        }
    } else {
        printf("Weak password");
    }

    return 0;
}