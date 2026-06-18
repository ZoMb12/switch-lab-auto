#include "mplsconstant.h"
extern  "C"  _declspec(dllexport) struct ReqType req_process(int idnow,struct routertype routenow)
{
	RedffqType  tri;
	tri.iFirstNode = idnow;
	tri.iEndNode  = routenow.nexthop;
	tri.ipaddress  = routenow.ipaddress;

	return   tri;
}