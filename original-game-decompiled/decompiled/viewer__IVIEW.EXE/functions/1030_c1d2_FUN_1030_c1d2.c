
/* ==== FUN_1030_c1d2 @ 1030:c1d2 ==== 
 * signature: undefined __stdcall16far FUN_1030_c1d2(undefined4 * param_1, undefined2 param_2)
 * body: 1030:c1d2-1030:c353
 */

void __stdcall16far FUN_1030_c1d2(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 local_52 [12];
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e [2];
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  undefined2 local_12;
  undefined2 local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  FUN_1038_4bb2(local_52,unaff_SS,(undefined4 *)CONCAT22(param_2,param_1));
  GETCLIENTRECT();
  FUN_1030_b2e4((int)param_1,param_2,(int)local_1e,unaff_SS);
  if ((*(int *)((int)param_1 + 0x2e) != 0) && (*(int *)(param_1 + 10) < *(int *)(param_1 + 8))) {
    local_10 = *(undefined2 *)((int)param_1 + 0x26);
    local_16 = local_1a + 1;
    local_14 = 0;
    local_12 = local_22;
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,param_1,param_2,
                       &local_16);
  }
  if ((*(int *)(param_1 + 0xb) != 0) &&
     (*(int *)((int)param_1 + 0x2a) < *(int *)((int)param_1 + 0x22))) {
    local_12 = *(undefined2 *)(param_1 + 9);
    local_16 = 0;
    local_14 = local_18 + 1;
    local_10 = local_20;
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,param_1,param_2,
                       &local_16);
  }
  FUN_1030_c102(param_1,param_2,local_18,local_1a);
  FUN_1038_48fc((undefined4 *)CONCAT22(unaff_SS,local_52),local_1e,unaff_SS);
  local_c = 0;
  iVar2 = 0;
  while (iVar2 < *(int *)(param_1 + 10) + -1) {
    local_c = local_c + *(int *)((int)param_1[0xd] + iVar2 * 6 + 4) + 1;
    local_8 = *(int *)((int)param_1 + 0x26) + local_c;
    local_e = 0;
    local_4 = 0;
    local_6 = iVar2;
    for (iVar3 = 0; iVar3 < *(int *)((int)param_1 + 0x2a) + -1; iVar3 = iVar3 + 1) {
      local_e = local_e + *(int *)((int)param_1[0xc] + iVar3 * 6 + 4) + 1;
      local_a = *(int *)(param_1 + 9) + local_e;
      puVar1 = (undefined2 *)((int)*param_1 + 0x70);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_1,param_2,
                         &local_e);
      local_e = local_a + 1;
    }
    local_c = local_8 + 1;
    iVar2 = local_6 + 1;
  }
  FUN_1038_4c06(local_52,unaff_SS);
  return;
}


