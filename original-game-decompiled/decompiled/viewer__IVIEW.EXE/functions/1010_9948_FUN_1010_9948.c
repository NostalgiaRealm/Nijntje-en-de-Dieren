
/* ==== FUN_1010_9948 @ 1010:9948 ==== 
 * signature: undefined __stdcall16far FUN_1010_9948(undefined4 param_1, undefined4 param_2)
 * body: 1010:9948-1010:99e3
 */

void __stdcall16far FUN_1010_9948(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x54) == 0) {
    local_4 = *(int *)(iVar1 + 0x58);
  }
  else {
    local_4 = *(int *)(iVar1 + 0x5a);
  }
  local_6 = *(int *)(iVar1 + 0x5c);
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  local_c = (*(int *)(iVar1 + 0xe) - *(int *)(iVar2 + 0x24)) + *(int *)(iVar1 + 0x14) +
            *(int *)(iVar2 + 0x240) + *(int *)(iVar2 + 0x24c);
  local_8 = local_c + local_6;
  local_e = (*(int *)(iVar1 + 0xc) - *(int *)(iVar2 + 0x2c)) + *(int *)(iVar1 + 0x12) +
            *(int *)(iVar2 + 0x23e) + *(int *)(iVar2 + 0x24a);
  local_a = local_e + local_4;
  INVALIDATERECT(unaff_CS,1,&local_e,unaff_SS,*(undefined2 *)(iVar2 + 0x14));
  return;
}


