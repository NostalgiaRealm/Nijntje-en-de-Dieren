
/* ==== FUN_1048_1276 @ 1048:1276 ==== 
 * signature: undefined __stdcall16far FUN_1048_1276(void)
 * body: 1048:1276-1048:12b3
 */

void __stdcall16far FUN_1048_1276(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 in_ZF;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_1068_344a((int)param_2,uVar3,(int)*(undefined4 *)(iVar1 + 0x1b),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x1b) >> 0x10));
  if (!(bool)in_ZF) {
    FUN_1068_0575((int)param_2,uVar3,iVar1 + 0x1b,uVar2);
    FUN_1068_3993(0x1068,iVar1,uVar2,1);
  }
  return;
}


