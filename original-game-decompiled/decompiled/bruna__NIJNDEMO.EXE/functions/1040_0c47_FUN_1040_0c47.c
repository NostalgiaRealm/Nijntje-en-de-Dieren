
/* ==== FUN_1040_0c47 @ 1040:0c47 ==== 
 * signature: undefined __stdcall16far FUN_1040_0c47(void)
 * body: 1040:0c47-1040:0ca4
 */

void __stdcall16far FUN_1040_0c47(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  iVar1 = *(int *)(iVar3 + 0xc);
  iVar2 = *(int *)(iVar3 + 0xe);
  if ((iVar2 != param_2._2_2_) || (iVar1 != (int)param_2)) {
    *(int *)((int)param_2 + 4) = *(int *)((int)param_2 + 4) + 1;
    *(int *)(iVar3 + 0xc) = (int)param_2;
    *(int *)(iVar3 + 0xe) = param_2._2_2_;
    FUN_1068_3993();
    FUN_1040_0b21((int)param_1,(int)((ulong)param_1 >> 0x10),iVar1,iVar2);
  }
  return;
}


