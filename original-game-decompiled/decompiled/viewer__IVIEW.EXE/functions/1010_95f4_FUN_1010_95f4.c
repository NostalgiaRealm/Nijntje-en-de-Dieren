
/* ==== FUN_1010_95f4 @ 1010:95f4 ==== 
 * signature: undefined __stdcall16far FUN_1010_95f4(undefined4 param_1, undefined4 param_2)
 * body: 1010:95f4-1010:9688
 */

void __stdcall16far FUN_1010_95f4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  iVar1 = (*(int *)(iVar2 + 0xe) - *(int *)(iVar3 + 0x24)) + *(int *)(iVar2 + 0x14);
  local_4 = iVar1 + *(int *)(iVar2 + 0x58) + *(int *)(iVar3 + 0x240) + *(int *)(iVar3 + 0x24c);
  local_6 = *(undefined2 *)(iVar3 + 0x24e);
  local_8 = iVar1 + *(int *)(iVar3 + 0x240) + *(int *)(iVar3 + 0x24c);
  local_a = (*(int *)(iVar2 + 0xc) - *(int *)(iVar3 + 0x2c)) + *(int *)(iVar2 + 0x12) +
            *(int *)(iVar3 + 0x23e) + *(int *)(iVar3 + 0x24a);
  INVALIDATERECT(unaff_CS,1,&local_a,unaff_SS,*(undefined2 *)(iVar3 + 0x14));
  return;
}


