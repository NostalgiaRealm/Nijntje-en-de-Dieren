
/* ==== FUN_1060_0fa7 @ 1060:0fa7 ==== 
 * signature: undefined __stdcall16far FUN_1060_0fa7(void)
 * body: 1060:0fa7-1060:0fd7
 */

int __stdcall16far FUN_1060_0fa7(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = FUN_1060_0e58((int)param_1,uVar2,param_2,param_3);
  if (iVar1 != -1) {
    FUN_1060_0c94((int)param_1,uVar2,iVar1);
  }
  return iVar1;
}


