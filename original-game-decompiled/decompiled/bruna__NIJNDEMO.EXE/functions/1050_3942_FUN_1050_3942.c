
/* ==== FUN_1050_3942 @ 1050:3942 ==== 
 * signature: undefined __stdcall16far FUN_1050_3942(void)
 * body: 1050:3942-1050:39af
 */

undefined4 __stdcall16far FUN_1050_3942(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int local_8;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x92) == 0 && *(int *)(iVar1 + 0x94) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)((int)*(undefined4 *)(iVar1 + 0x92) + 8);
  }
  if (param_2 < local_8) {
    uVar3 = FUN_1060_0dd0((int)*(undefined4 *)(iVar1 + 0x92),
                          (int)((ulong)*(undefined4 *)(iVar1 + 0x92) >> 0x10),param_2);
  }
  else {
    uVar3 = FUN_1060_0dd0((int)*(undefined4 *)(iVar1 + 0x96),
                          (int)((ulong)*(undefined4 *)(iVar1 + 0x96) >> 0x10),param_2 - local_8);
  }
  return uVar3;
}


