#ifndef  _ACONSTANT_H
#define  _ACONSTANT_H
#define Max_Rout_Line 5

//每一个表项记录入出路由信息
struct RoutTableTypeItem
{ 
	          int   in_port;
              int   in_vpi;
		      int   in_vci;
              int   out_port;
              int   out_vpi;
		      int   out_vci;
};

struct ATMCallState
{
       int  call_id;  //每个呼叫分配一个id
	   int  state;//记录每个呼叫所处的状态
};

#endif
