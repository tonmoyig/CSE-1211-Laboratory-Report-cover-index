#include <stdio.h>
int main() 
{
    int choice, n, i;
    do {
        printf("\n1.Factorial\n2.Reverse\n3.Exit\n\n");
        printf("\nEnter Choice: ");
        scanf("%d", &choice);

        if(choice==1){
            int fact=1;
            printf("\nEnter Value: ");
            scanf("%d",&n);
            for(i=1;i<=n;i++) fact*=i;
            printf("Factorial = %d\n", fact);
        }
        else if(choice==2){
            int rev=0;
            printf("\nEnter Value: ");
            scanf("%d",&n);
            while(n>0){
                rev = rev*10 + n%10;
                n/=10;
            }
            printf("Reverse = %d\n", rev);
        }
    } while(choice!=3);

    return 0;
}