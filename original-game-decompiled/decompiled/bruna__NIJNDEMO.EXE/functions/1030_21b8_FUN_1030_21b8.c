
/* ==== FUN_1030_21b8 @ 1030:21b8 ==== 
 * signature: undefined __stdcall16far FUN_1030_21b8(void)
 * body: 1030:21b8-1030:21da
 */

void __stdcall16far FUN_1030_21b8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x8e) != param_2) {
    *(int *)(iVar1 + 0x8e) = param_2;
    FUN_1030_20f3(iVar1,uVar2);
  }
  return;
}


