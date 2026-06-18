#ifndef _PCONSTANT_H
#define _PCONSTANT_H
#define MaxPortNum 3
#define MaxAddressNum 3
#define MaxLcnNum 7
#define MaxRouterNum 2


//路由表信息结构

struct RoutTableType
{ 
	             int   in_port;
                 int   in_lcn;
                 int   out_port;
                 int   out_lcn;
};
struct Add_port
{
	int add;
	int port[1];
};

struct THREAD_ADD_PORT
{
	Add_port Thread_add_port[1];
};
struct  DTERoutTbaleType 
{
	char* Address[3];  //
	bool lcn_state[7];  //

};
DTERoutTbaleType DTERoutTbale[3];

#endif