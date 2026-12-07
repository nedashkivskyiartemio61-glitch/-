#include <stdio.h>
#include <math.h>
int main(){
    int n;
    printf("n = ");
    scanf("%d",&n);
    double x=1.0/3.0;
    double q=-1.0*x*x;
    double s=1.0;
    double a=1.0;
    unsigned long long ops=9;
    for(long long i=1;i<=n;i++){
        a=a*q;
        s=s+a;
        ops+=7;
    }
    printf("S = %.7f\n",s);
    printf("Operations = %llu\n",ops);
    printf("Error = %.15e\n",fabs(s-0.9));
    return 0;
}