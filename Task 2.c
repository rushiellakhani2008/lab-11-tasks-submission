#include<stdio.h>

void ReverseString(char str[], int n){
	if(str[n]=='\0'){
		return;
	}
	ReverseString(str, n+1);
	printf("%c", str[n]);
}

int main(){
 char str[100];

    printf("Enter string: ");
    scanf(" %[^\n]", str);  

    printf("Reversed string: ");
    ReverseString(str, 0);
	 
	return 0;
}
