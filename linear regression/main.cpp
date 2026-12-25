//c++ v14

#include <iostream>
#include <math.h>
using namespace std;

int main(int argc, char** argv) {
	float x[]={5,3,-1,2,6};
	float y[]={14,6,-5.5,3.5,18};
	
	float w1=0;
	float w0=0;
	
	float sumX=0;
	float sumY=0;
	float sumXY=0;
	float sumXpow2=0;
	int n=(sizeof(x)/sizeof(x[0]));
	if(n == (sizeof(y)/sizeof(y[0]))){
		//w1
		for(int i=0;i<n;i++)
		{
			sumX+=x[i];
			sumY+=y[i];
			sumXY+=x[i]*y[i];
			sumXpow2+=pow(x[i],2);
		}
		
		w1=(n*sumXY-(sumX*sumY))/((n*sumXpow2)-pow(sumX,2));
		//w0
		w0=(sumY-(w1*sumX))/n;
		
		
		cout<<"sum X:"<<sumX<<" "<<"sum Y:<<"<<sumY<<" "<<"count:"<<" "<<n<<"\n";
		cout<<"sumXY:"<<sumXY<<"\n";
		cout<<"sumXpow2:"<<sumXpow2<<"\n";
		cout<<"w1:"<<w1<<"\n";
		cout<<"w0:"<<w0<<"\n";
		
	}
	 
	
	
	
	return 0;
}