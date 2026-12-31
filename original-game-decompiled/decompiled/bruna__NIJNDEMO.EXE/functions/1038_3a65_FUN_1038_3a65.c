
/* ==== FUN_1038_3a65 @ 1038:3a65 ==== 
 * signature: undefined __stdcall16far FUN_1038_3a65(void)
 * body: 1038:3a65-1038:3a9f
 */

int __stdcall16far FUN_1038_3a65(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_c [2];
  int local_a;
  int local_6;
  int local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  local_4 = *(int *)(iVar1 + 0xe3);
  if (*(char *)(iVar1 + 0xe5) == '\0') {
    FUN_1050_246e(iVar1,uVar2,local_c,unaff_SS,0,0x419);
    local_4 = local_6 - local_a;
  }
  return local_4;
}


