#include   "bconstant.h"  
int nor_op(int a,int b);  
int or_op(int  a,int b);  
extern "C"  _declspec(dllexport)  void  scanpulse(int linestate[LINEMAX],int linestate10[LINEMAX],int change[LINEMAX],int fchange[LINEMAX],int pulsenum[LINEMAX])  
{
	int i;  
	for(i=0;i<LINEMAX;i++)  
	{
		change[i]=nor_op(linestate10[i],linestate[i]);  
		fchange[i]=or_op(change[i],fchange[i]); 
 
		if(                                           )
		{
			pulsenum[i]=pulsenum[i]+1;  
		}
	}  
	for(i=0;i<LINEMAX;i++)    
	{
		linestate10[i]=linestate[i];
	}  
}  
int nor_op(int a,int b)  
{  
   if(a==b)  
        return 0;  
   else   
        return 1;  
}  
int or_op(int  a,int b)  
{  
   if((a==0)&&(b==0))  
        return  0;  
    else   
        return  1;  
}  

