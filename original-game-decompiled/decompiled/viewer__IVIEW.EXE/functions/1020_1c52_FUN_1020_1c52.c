
/* ==== FUN_1020_1c52 @ 1020:1c52 ==== 
 * signature: undefined __stdcall16far FUN_1020_1c52(undefined4 param_1, undefined4 param_2)
 * body: 1020:1c52-1020:1d49
 */

void __stdcall16far FUN_1020_1c52(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x56) != 0 || *(int *)(iVar2 + 0x54) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x54) + 0x6c);
    (*(code *)*puVar1)();
  }
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  local_4 = (*(int *)(iVar2 + 0x62) * 5 - *(int *)(iVar3 + 0x24)) + *(int *)(iVar2 + 0xe) +
            *(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x68) + *(int *)(iVar3 + 0x240) +
            *(int *)(iVar3 + 0x24c) + 7;
  local_6 = (*(int *)(iVar2 + 100) * 5 - *(int *)(iVar3 + 0x2c)) + *(int *)(iVar2 + 0xc) +
            *(int *)(iVar2 + 0x12) + *(int *)(iVar2 + 0x66) + *(int *)(iVar3 + 0x23e) +
            *(int *)(iVar3 + 0x24a) + 7;
  local_8 = *(int *)(iVar2 + 0x14) + (*(int *)(iVar2 + 0xe) - *(int *)(iVar3 + 0x24)) +
            *(int *)(iVar3 + 0x240) + *(int *)(iVar3 + 0x24c) + -2;
  local_a = (*(int *)(iVar2 + 0xc) - *(int *)(iVar3 + 0x2c)) + *(int *)(iVar2 + 0x12) +
            *(int *)(iVar3 + 0x23e) + *(int *)(iVar3 + 0x24a) + -2;
  INVALIDATERECT(unaff_CS,1,&local_a,unaff_SS,*(undefined2 *)(iVar3 + 0x14));
  return;
}


