#include<stdio.h>
#include<math.h>
int main()
{
    int c = ceil(3.5);
    printf("ceil > %d\n",c);
    int f = floor(3.5);
    printf("floor > %d\n",f);
    int r = round(3.4);
    printf("round > %d\n",r);
    int ra = round(4.5);
    printf("round > %d\n",ra);

    double sqrt_ = sqrt(20);
    printf("sqrt > %lf\n",sqrt_);

    int ans = pow (3,2);
    printf("power > %d\n",ans);

    int anss = abs(-20);
    printf("absulate > %d\n",anss);
    return 0;
}