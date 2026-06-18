#include "bconstant.h"
extern "C"  _declspec(dllexport)  int  decide_ringtype(Userstate state)
{
	switch(state)
	{
		case  caller_ehandup:		return 1;
		case  caller_calledbusy:		return 4;
		case  theother_firstehandon: 		return   ;
		case  dial_timer_timeout: 		return   ;
		case  recvnum_timer_timeout: 	return   ;
		case  connect_timer_timeout: 	return   ;
		case  nulltone_timer_timeout: 	return   ;
		case  ringback_timer_timeout: 	return   ;
		case  busytone_timer_timeout:	return   ;
		case  caller_callednull:		return   ;
		case  called_onecallin: 		return   ;
		case  caller_callconnected: 		return   ;

     }
     return 0; 
}
