
/* ==== FUN_1048_214d @ 1048:214d ==== 
 * signature: undefined __stdcall16far FUN_1048_214d(void)
 * body: 1048:214d-1048:2176
 */

void __stdcall16far FUN_1048_214d(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1060_0fa7(iVar1,uVar2,param_2,param_3);
  if (*(int *)(iVar1 + 8) == 0) {
    FUN_1058_15d3(*(undefined2 *)(iVar1 + 0xc));
  }
  return;
}


