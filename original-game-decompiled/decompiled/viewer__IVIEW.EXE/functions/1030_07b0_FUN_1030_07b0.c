
/* ==== FUN_1030_07b0 @ 1030:07b0 ==== 
 * signature: undefined __stdcall16far FUN_1030_07b0(undefined4 param_1)
 * body: 1030:07b0-1030:07dc
 */

void __stdcall16far FUN_1030_07b0(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0xe) != 0 || *(int *)(iVar1 + 0xc) != 0) &&
     ((*(byte *)(iVar1 + 6) & 2) == 0)) {
    FUN_1030_0852(iVar1,uVar2);
  }
  FUN_1030_07de(iVar1,uVar2);
  return;
}


