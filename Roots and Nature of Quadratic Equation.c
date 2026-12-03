#include <stdio.h>
#include <math.h>
int main(){
    float a,b,c,d;
    printf("Enter coefficients a, b and c: ");
    scanf("%f %f %f",&a,&b,&c);
    d=b*b-4*a*c;
    if(d>0)
        printf("root1 = %.2f and root2 = %.2f",(-b+sqrt(d))/(2*a),(-b-sqrt(d))/(2*a));
    else if(d==0)
        printf("root1 = root2 = %.2f",-b/(2*a));
    else
        printf("root1 = %.2f+%.2fi and root2 = %.2f-%.2fi",-b/(2*a),sqrt(-d)/(2*a),-b/(2*a),sqrt(-d)/(2*a));
    return 0;
}   

