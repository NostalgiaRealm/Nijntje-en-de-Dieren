
/* ==== FUN_1030_0f7d @ 1030:0f7d ==== 
 * signature: undefined __stdcall16far FUN_1030_0f7d(void)
 * body: 1030:0f7d-1030:0fd2
 */

void __stdcall16far FUN_1030_0f7d(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((param_3 == *(int *)(iVar1 + 6)) && (param_2 == *(int *)(iVar1 + 4))) {
    uVar3 = FUN_1040_5bb5((int)*(undefined4 *)(iVar1 + 4),
                          (int)((ulong)*(undefined4 *)(iVar1 + 4) >> 0x10));
    *(undefined2 *)(iVar1 + 0x14) = (int)uVar3;
    *(undefined2 *)(iVar1 + 0x16) = (int)((ulong)uVar3 >> 0x10);
    FUN_1030_0f03(iVar1,uVar2);
    if (*(int *)(iVar1 + 0x1b) != 0) {
      (*(code *)*(undefined2 *)(iVar1 + 0x19))
                (0x1030,*(undefined2 *)(iVar1 + 0x1d),*(undefined2 *)(iVar1 + 0x1f),iVar1,uVar2);
    }
  }
  return;
}


