#include<stdio.h>
#include<string.h>
#define MAX 100
int main() {
    char str[MAX],s1[MAX],s2[MAX],s3[MAX];
    int top1 = -1,top2 = -1,top3 = -1;
    printf("Enter String: ");
    scanf("%s",str);
    int n = strlen(str);
    for(int i = 0;i < n;i++) {
        s1[++top1] = str[i];
        s2[++top2] = str[i];
    }
    while(top1!=-1) {
        s3[++top3] = s1[top1--]; 


    }
    int flag = 1;
    for(int i = 0;i < n;i++) {
      if(s2[i] != s3[i]) {
            flag = 0;
            break;
        }
    }
    if(flag) printf("\nPalindrome");
    else
    printf("\n not palindrome");
    return 0;
}