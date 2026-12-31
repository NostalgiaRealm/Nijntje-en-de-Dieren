
/* ==== FUN_1018_90ba @ 1018:90ba ==== 
 * signature: undefined2 __stdcall16far FUN_1018_90ba(undefined4 param_1)
 * body: 1018:90ba-1018:9157
 */

undefined2 __stdcall16far FUN_1018_90ba(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int *in_stack_0000000e;
  undefined2 in_stack_00000010;
  undefined4 in_stack_00000012;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  uint local_8;
  int local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)in_stack_00000012 >> 0x10);
  iVar3 = (int)in_stack_00000012;
  local_4 = (*(int *)(iVar3 + 0x23e) - *(int *)(iVar3 + 0x2c)) + *(int *)(iVar3 + 0x24a);
  uVar1 = *(int *)(iVar3 + 0x240) + *(int *)(iVar3 + 0x24c);
  local_8 = uVar1 - *(uint *)(iVar3 + 0x24);
  local_6 = (((int)uVar1 >> 0xf) - *(int *)(iVar3 + 0x26)) - (uint)(uVar1 < *(uint *)(iVar3 + 0x24))
  ;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar1 = local_8 + *(uint *)(iVar3 + 0xe);
  uVar2 = local_6 + *(int *)(iVar3 + 0x10) + (uint)CARRY2(local_8,*(uint *)(iVar3 + 0xe));
  if ((((int)uVar2 < 1) && (((int)uVar2 < 0 || (uVar1 < 32000)))) &&
     ((uVar2 < 0x8000 || ((-2 < (int)uVar2 && (0x8300 < uVar1)))))) {
    local_e = *(int *)(iVar3 + 0xe) + local_8;
    local_a = local_e + 0x19;
    local_10 = *(int *)(iVar3 + 0xc) + local_4;
    local_c = local_10 + 0x28;
    uVar4 = FUN_1028_0668((int *)CONCAT22(unaff_SS,&local_10),
                          (int *)CONCAT22(in_stack_00000010,in_stack_0000000e));
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


