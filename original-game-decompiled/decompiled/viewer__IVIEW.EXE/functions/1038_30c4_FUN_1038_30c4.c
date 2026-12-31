
/* ==== FUN_1038_30c4 @ 1038:30c4 ==== 
 * signature: undefined __stdcall16far FUN_1038_30c4(undefined4 * param_1, undefined2 param_2)
 * body: 1038:30c4-1038:3104
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1038_30c4(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = 3 - *(int *)((int)param_1 + 0x8a);
  *(int *)((int)param_1 + 0x8a) = iVar1;
  *(int *)((int)_DAT_1058_6802 + 0x92) = iVar1;
  *(undefined2 *)((int)param_1 + 0x82) = *(undefined2 *)((int)param_1 + 0x8a);
  FUN_1038_3548(param_1,param_2,1,*(uint *)(param_1 + 0x22));
  return;
}


