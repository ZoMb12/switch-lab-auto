#include "bconstant.h" 
#include <stdio.h>
#include <stdlib.h>
extern "C" _declspec(dllexport) void connect_network(int timeslice_tnet[TIMESLICEMAX],int timeslice1,int timeslice2,int tag)
{
       if(timeslice1<TIMESLICEMAX&&timeslice2<TIMESLICEMAX)
       {
	if( 1==tag )
	{
		


	}
	else
	{
		timeslice_tnet[timeslice2] = 0;
		timeslice_tnet[timeslice1] = 0;
	}
      }
      return;
}