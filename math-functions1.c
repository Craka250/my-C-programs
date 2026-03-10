#include <stdio.h>
#include <math.h>
int main(){
	
double A=sqrt(10);
double B=pow(5,2);//exponential 
int C=round(3.14);
int D=round(3.81);
double E=round(3.14);
double F=round(3.81);
int G=ceill(3.14);//rounds up a number
int H=ceill(3.81);
double I=ceill(3.14);
double J=ceill(3.81);
int K=floor(3.99);//rounds down a number
int L=floor(3.14);
double M=floor(3.99);
double N=floor(3.14);
double P=fabs(-100);//gives the range:how far a number is fro zero
double Q=fabs(100);
int R=fabs(-100);
double S=log(3);
double T=sin(45);
double U=cos(45);
double V=tan(45);
double W=cbrt(125);

printf("sqrt=%.3lf\n",A);
printf("pow=%.3lf\n",B);
printf("round=%d\n",C);
printf("round=%d\n",D);
printf("round=%.3lf\n",E);
printf("round=%.3lf\n",F);
printf("ceill=%d\n",G);
printf("ceill=%d\n",H);
printf("ceill=%.3lf\n",I);
printf("ceill=%.3lf\n",J);
printf("floor=%d\n",K);
printf("floor=%d\n",L);
printf("floor=%.3lf\n",M);
printf("floor=%.3lf\n",N);
printf("fabs=%.3lf\n",P);
printf("fabs=%.3lf\n",Q);
printf("fabs=%d\n",R);
printf("log=%.3lf\n",S);
printf("sin=%.3lf\n",T);
printf("cos=%.3lf\n",U);
printf("tan=%.3lf\n",V);
printf("cbrt=%.3lf",W);
	
	return 0;
}