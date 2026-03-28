
//  WAP to print Rectangle Area and Perimeter

#include <stdio.h>
int main(){
    float length;
    float width;
    float permiter;
    float Area;

    printf("Enter the lenght :");
    scanf("%f",&length);
    printf("Enter the wiedth :");
    scanf("%f",&width);

    permiter= 2*(length + width);
    printf("permiter of reactangle=%f",permiter);
    Area=length*width;
    printf("\nArea of Reactangle =%f",Area);


    return 0;
}
