
//Write data into a file.

#include<stdio.h>
int main(){
    FILE *fp;
    fp = fopen("text.txt", "w");   
    
    int roll=101;
    char name[20]="Sahil Maurya";
    char course[20]="BCA";

    fprintf(fp,"roll : %d \nname : %s\nCourse : %s\n",roll,name,course);
    fclose(fp);
    return 0;

}