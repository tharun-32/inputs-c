#include <stdio.h>
#include <string.h>
int main(){
    int age;
    char name[50];
    printf("enter your age: ");
    scanf("%d",&age);
    //gets the remaining \n (enter)
    while(getchar() != '\n');
    printf("enter your name: ");
    fgets(name, sizeof(name),stdin);
    //takes down the \n comes along with fgets
    //strcspn is string complement span
    //finds the index of \n in string makes it zero so its removed
    name[strcspn(name,"\n")] = 0;
    printf("age = %d\n",age);
    printf("name = %s\n",name);
    return 0;
}
