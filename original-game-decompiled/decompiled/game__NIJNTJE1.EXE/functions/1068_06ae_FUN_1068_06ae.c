
/* ==== FUN_1068_06ae @ 1068:06ae ==== 
 * signature: undefined __stdcall16far FUN_1068_06ae(int param_1, int param_2, int param_3, int param_4, int * param_5)
 * body: 1068:06ae-1068:06d9
 */

void __stdcall16far FUN_1068_06ae(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_5 >> 0x10);
  piVar1 = (int *)param_5;
  *param_5 = param_4;
  piVar1[1] = param_3;
  piVar1[2] = param_4 + param_2;
  piVar1[3] = param_3 + param_1;
  return;
}


