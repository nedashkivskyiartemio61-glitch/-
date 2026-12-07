#include <stdio.h>
#include <math.h>

int main(){
    int n;
    printf("n = ");
    if(scanf("%d",&n)!=1 || n<0) return 1;

    double x=1.0/3.0;
    double q=-1.0*x*x;
    double s=1.0;
    unsigned long long ops=8;

    for(long long i=1;i<=n;i++){
        double a=1.0;
        for(long long j=0;j<i;j++){
            a=a*q;
            ops+=5;
        }
        s=s+a;
        ops+=8;
    }

    double error=fabs(s-0.9);
    ops+=3;

    printf("S = %.7f\n",s);
    printf("Operations = %llu\n",ops);
    printf("Error = %.15e\n",error);

    return 0;
}