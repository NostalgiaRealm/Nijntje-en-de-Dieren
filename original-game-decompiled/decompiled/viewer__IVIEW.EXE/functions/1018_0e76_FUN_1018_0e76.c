
/* ==== FUN_1018_0e76 @ 1018:0e76 ==== 
 * signature: undefined __stdcall16far FUN_1018_0e76(undefined4 param_1, undefined4 param_2)
 * body: 1018:0e76-1018:0f0c
 */

void __stdcall16far FUN_1018_0e76(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  iVar1 = (*(int *)(iVar3 + 0xe) - *(int *)(iVar4 + 0x24)) + *(int *)(iVar3 + 0x14);
  local_4 = iVar1 + *(int *)(iVar3 + 0x56) + *(int *)(iVar4 + 0x240) + *(int *)(iVar4 + 0x24c);
  iVar2 = (*(int *)(iVar3 + 0xc) - *(int *)(iVar4 + 0x2c)) + *(int *)(iVar3 + 0x12);
  local_6 = iVar2 + *(int *)(iVar3 + 0x54) + *(int *)(iVar4 + 0x23e) + *(int *)(iVar4 + 0x24a);
  local_8 = iVar1 + *(int *)(iVar4 + 0x240) + *(int *)(iVar4 + 0x24c);
  local_a = iVar2 + *(int *)(iVar4 + 0x23e) + *(int *)(iVar4 + 0x24a);
  INVALIDATERECT(unaff_CS,1,&local_a,unaff_SS,*(undefined2 *)(iVar4 + 0x14));
  return;
}


