
/* ==== FUN_1068_06df @ 1068:06df ==== 
 * signature: undefined __stdcall16far FUN_1068_06df(void)
 * body: 1068:06df-1068:070f
 */

void __stdcall16far FUN_1068_06df(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_a;
  undefined2 local_8;
  undefined1 local_6;
  
  local_a = param_1;
  local_8 = param_2;
  local_6 = 0;
  FUN_1068_0ca3(0,&local_a,unaff_SS,0x6dc,unaff_CS,0xff,(int)param_3,(int)((ulong)param_3 >> 0x10));
  return;
}


