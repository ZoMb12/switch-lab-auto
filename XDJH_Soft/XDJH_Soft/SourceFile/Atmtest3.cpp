#include   "aconstant.h"
extern "C"  _declspec(dllexport) int Atm_switch ( int in_port,int in_vpi, int in_vci ,RoutTableTypeItem  RoutTable[])
{    
	int i;
	for ( i=0; i<Max_Rout_Line; i++ )
	{
		if ( in_port==RoutTable[i].in_port  &&                              &&                                       )
		{
			return i;
		}
	}
    return -1; 
}