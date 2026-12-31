
/* ==== FUN_1030_b7ee @ 1030:b7ee ==== 
 * signature: undefined __stdcall16far FUN_1030_b7ee(undefined4 param_1, int * param_2, int param_3)
 * body: 1030:b7ee-1030:b98f
 */

void __stdcall16far FUN_1030_b7ee(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_14 [4];
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  
  GETCLIENTRECT(unaff_CS,local_14,unaff_SS);
  local_a = local_10;
  local_c = local_e;
  local_8 = 0;
  local_6 = 0;
  *(undefined2 *)((int)param_1 + 0x3c) = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 0;
  if (param_3 == 1) {
    local_c = *(int *)((int)param_1 + 0x26);
    *(int *)((int)param_1 + 0x3e) = -(local_c / 2);
    *(int *)((int)param_1 + 0x46) = *(int *)((int)param_1 + 0x46) + -(local_c / 2) + -1;
  }
  else if (param_3 == 2) {
    local_a = *(int *)((int)param_1 + 0x24);
    *(int *)((int)param_1 + 0x3c) = -(local_a / 2);
    *(int *)((int)param_1 + 0x44) = *(int *)((int)param_1 + 0x44) + -(local_a / 2) + -1;
  }
  else if ((param_3 < 0x65) || (0x73 < param_3)) {
    if ((200 < param_3) && (param_3 < 0xd8)) {
      local_a = *(int *)((int)param_1 + 0x24);
      *(int *)((int)param_1 + 0x3c) = -(local_a / 2);
      local_8 = 0;
      for (iVar1 = 0; iVar1 < param_3 + -0xc9; iVar1 = iVar1 + 1) {
        local_8 = local_8 + *(int *)((int)*(undefined4 *)((int)param_1 + 0x30) + iVar1 * 6 + 4) +
                            *(int *)((int)param_1 + 0x24) + 2;
      }
      *(int *)((int)param_1 + 0x40) = local_8;
      local_8 = local_8 + *(int *)(iVar1 * 6 + (int)*(undefined4 *)((int)param_1 + 0x30) + 4) + 1;
      *(int *)((int)param_1 + 0x44) =
           *(int *)((int)param_1 + 0x44) + *(int *)((int)param_1 + 0x3c) + -1;
    }
  }
  else {
    local_c = *(int *)((int)param_1 + 0x26);
    *(int *)((int)param_1 + 0x3e) = -(local_c / 2);
    for (iVar1 = 0; iVar1 < param_3 + -0x65; iVar1 = iVar1 + 1) {
      local_6 = local_6 + *(int *)((int)*(undefined4 *)((int)param_1 + 0x34) + iVar1 * 6 + 4) +
                          *(int *)((int)param_1 + 0x26) + 2;
    }
    *(int *)((int)param_1 + 0x42) = local_6;
    local_6 = local_6 + *(int *)(iVar1 * 6 + (int)*(undefined4 *)((int)param_1 + 0x34) + 4) + 1;
    *(int *)((int)param_1 + 0x46) =
         *(int *)((int)param_1 + 0x46) + *(int *)((int)param_1 + 0x3e) + -1;
  }
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  piVar2 = (int *)param_2;
  *param_2 = local_8;
  piVar2[2] = local_8 + local_a;
  piVar2[1] = local_6;
  piVar2[3] = local_6 + local_c;
  return;
}


