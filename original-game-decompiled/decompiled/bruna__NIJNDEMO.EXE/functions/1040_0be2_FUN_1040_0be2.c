
/* ==== FUN_1040_0be2 @ 1040:0be2 ==== 
 * signature: undefined __stdcall16far FUN_1040_0be2(void)
 * body: 1040:0be2-1040:0c46
 */

void __stdcall16far FUN_1040_0be2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  iVar1 = *(int *)(iVar3 + 0xc);
  iVar2 = *(int *)(iVar3 + 0xe);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  uVar6 = FUN_1040_0a26((int)param_1,uVar5,(int)param_2,(int)((ulong)param_2 >> 0x10));
  *(undefined2 *)(iVar3 + 0xc) = (int)uVar6;
  *(undefined2 *)(iVar3 + 0xe) = (int)((ulong)uVar6 >> 0x10);
  if ((*(int *)(iVar3 + 0xe) != iVar2) || (*(int *)(iVar3 + 0xc) != iVar1)) {
    FUN_1068_3993(0x1040,iVar3,uVar4);
  }
  FUN_1040_0b21((int)param_1,uVar5,iVar1,iVar2);
  return;
}


