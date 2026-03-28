 
 //WAP to print Simple Interest Using C Programming

 #include <stdio.h>

 int main(){

   float P,T,R;
   float SI;

   printf("Enter the Principal amount :");
   scanf("%f",&P);

   printf("Enter the Time :");
   scanf("%f",&T);

   printf("Enter the Rate :");
   scanf("%f",&R);

   SI=(P*T*R)/100;
   printf("Simple Interest =%.2f",SI);

   return 0;
 }

 