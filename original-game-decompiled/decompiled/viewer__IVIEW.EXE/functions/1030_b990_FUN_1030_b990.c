
/* ==== FUN_1030_b990 @ 1030:b990 ==== 
 * signature: int __stdcall16far FUN_1030_b990(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1030:b990-1030:bb43
 */

int __stdcall16far
FUN_1030_b990(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_1e;
  undefined2 uStack_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  GETCLIENTRECT(unaff_CS,&local_1e,unaff_SS);
  if ((*(int *)(param_1 + 0x2e) != 0) && (*(int *)(param_1 + 0x28) < *(int *)(param_1 + 0x20))) {
    local_10 = *(int *)(param_1 + 0x26) + 1;
    local_16 = local_1a - DAT_1058_82aa;
    local_14 = 0;
    local_12 = local_1a;
    iVar1 = PTINRECT((char *)s_Show_Status_Bar_1058_1326 + 2,param_3,param_4,&local_16);
    if (iVar1 != 0) {
      return 1;
    }
  }
  if ((*(int *)(param_1 + 0x2c) != 0) && (*(int *)(param_1 + 0x2a) < *(int *)(param_1 + 0x22))) {
    local_12 = *(int *)(param_1 + 0x24) + 1;
    local_16 = 0;
    local_14 = local_18 - DAT_1058_82ac;
    local_10 = local_18;
    iVar1 = PTINRECT((char *)s_Show_Status_Bar_1058_1326 + 2,param_3,param_4,&local_16);
    if (iVar1 != 0) {
      return 2;
    }
  }
  local_c = uStack_1c;
  local_8 = local_18;
  local_e = 0;
  local_6 = 0;
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0x2a) + -1; iVar1 = iVar1 + 1) {
    local_e = local_e + *(int *)((int)*(undefined4 *)(param_1 + 0x30) + iVar1 * 6 + 4);
    local_a = *(int *)(param_1 + 0x24) + local_e + 2;
    iVar2 = PTINRECT((char *)s_Show_Status_Bar_1058_1326 + 2,param_3,param_4,&local_e);
    if (iVar2 != 0) break;
    local_e = local_a;
  }
  local_e = local_1e;
  local_a = local_1a;
  local_c = 0;
  local_4 = 0;
  local_6 = iVar1;
  for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x28) + -1; iVar2 = iVar2 + 1) {
    local_c = local_c + *(int *)((int)*(undefined4 *)(param_1 + 0x34) + iVar2 * 6 + 4);
    local_8 = *(int *)(param_1 + 0x26) + local_c + 2;
    iVar1 = PTINRECT((char *)s_Show_Status_Bar_1058_1326 + 2,param_3,param_4,&local_e);
    if (iVar1 != 0) break;
    local_c = local_8;
  }
  if (*(int *)(param_1 + 0x2a) - local_6 == 1) {
    if (*(int *)(param_1 + 0x28) - iVar2 == 1) {
      local_6 = 0;
    }
    else {
      local_6 = iVar2 + 0x65;
    }
  }
  else if (*(int *)(param_1 + 0x28) - iVar2 == 1) {
    local_6 = local_6 + 0xc9;
  }
  else {
    local_6 = iVar2 * 0xf + local_6 + 0x12d;
  }
  return local_6;
}


