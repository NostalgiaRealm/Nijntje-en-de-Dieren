
/* ==== FUN_1050_1e9e @ 1050:1e9e ==== 
 * signature: undefined __stdcall16far FUN_1050_1e9e(undefined4 * param_1, undefined1 * param_2, undefined2 param_3, int param_4)
 * body: 1050:1e9e-1050:1f0c
 */

void __stdcall16far
FUN_1050_1e9e(undefined4 *param_1,undefined1 *param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  (*(code *)*puVar1)();
  FUN_1050_21a8(param_1,0xb);
  TEXTOUT(0x1050,*param_2,(undefined1 *)param_2 + 1,(int)((ulong)param_2 >> 0x10),param_3,param_4);
  iVar2 = FUN_1050_1f0d(param_1,param_2);
  FUN_1050_1d96(param_1,param_3,iVar2 + param_4);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)();
  return;
}


