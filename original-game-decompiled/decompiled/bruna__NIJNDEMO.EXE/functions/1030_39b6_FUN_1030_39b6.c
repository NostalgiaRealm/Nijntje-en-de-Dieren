
/* ==== FUN_1030_39b6 @ 1030:39b6 ==== 
 * signature: undefined __stdcall16far FUN_1030_39b6(void)
 * body: 1030:39b6-1030:39d6
 */

void __stdcall16far FUN_1030_39b6(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (param_2 != *(int *)(iVar1 + 0x1c)) {
    *(int *)(iVar1 + 0x1c) = param_2;
    FUN_1030_392a(iVar1,uVar2);
  }
  return;
}


