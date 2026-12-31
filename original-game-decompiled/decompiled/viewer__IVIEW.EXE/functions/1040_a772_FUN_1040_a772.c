
/* ==== FUN_1040_a772 @ 1040:a772 ==== 
 * signature: undefined __stdcall16far FUN_1040_a772(undefined4 param_1, uint param_2, int param_3, int param_4)
 * body: 1040:a772-1040:a790
 */

void __stdcall16far FUN_1040_a772(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + param_4;
  puVar1 = (uint *)(iVar3 + 0xe);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + param_2;
  *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + param_3 + (uint)CARRY2(uVar2,param_2);
  return;
}


