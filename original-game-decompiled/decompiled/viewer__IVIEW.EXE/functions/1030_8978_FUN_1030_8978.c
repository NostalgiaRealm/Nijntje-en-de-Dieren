
/* ==== FUN_1030_8978 @ 1030:8978 ==== 
 * signature: undefined __stdcall16far FUN_1030_8978(undefined4 param_1, undefined4 param_2)
 * body: 1030:8978-1030:8ac7
 */

void __stdcall16far FUN_1030_8978(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 unaff_SS;
  int local_16 [2];
  int local_12;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  FUN_1030_85c4((int)param_1,param_1._2_2_,param_2);
  GETCLIENTRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,local_16,unaff_SS);
  pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
  FUN_1030_86d4((int)param_1,param_1._2_2_,local_16,unaff_SS);
  if (*(int *)((int)param_1 + 0x32) == 0) {
    local_e = 0;
  }
  else {
    pcVar5 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    local_e = SELECTOBJECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                           *(int *)((int)param_1 + 0x32));
  }
  local_c = ((*(int *)((int)param_1 + 0x24) - *(int *)((int)param_1 + 0x34)) - local_16[0]) +
            local_12;
  local_8 = *(int *)((int)param_1 + 0x2c);
  iVar3 = local_8;
  for (iVar2 = 0; iVar2 < *(int *)((int)param_1 + 0x2a); iVar2 = iVar2 + 1) {
    local_c = local_c - (*(int *)(iVar3 + 4) + *(int *)((int)param_1 + 0x24) + 4);
    iVar3 = iVar3 + 10;
  }
  local_a = 0;
  iVar2 = *(int *)((int)param_1 + 0x2c);
  local_6 = *(undefined2 *)((int)param_1 + 0x2e);
  iVar3 = local_c;
  local_4 = local_e;
  for (; local_a < *(int *)((int)param_1 + 0x2a); local_a = local_a + 1) {
    local_4 = *(int *)(iVar2 + 4);
    if (((*(byte *)(iVar2 + 3) & 8) != 0) && (0 < iVar3)) {
      local_4 = local_4 + iVar3;
      iVar3 = 0;
    }
    local_12 = local_4 + local_16[0] + 4;
    pcVar4 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    iVar1 = RECTVISIBLE(pcVar5,local_16,unaff_SS);
    if (iVar1 != 0) {
      pcVar4 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
      FUN_1030_8ac8(*(uint *)(iVar2 + 2),*(int *)(iVar2 + 6),*(int *)(iVar2 + 8),
                    (int *)CONCAT22(unaff_SS,local_16));
    }
    local_16[0] = *(int *)((int)param_1 + 0x24) + local_12;
    iVar2 = iVar2 + 10;
    pcVar5 = pcVar4;
  }
  if (local_e != 0) {
    SELECTOBJECT();
  }
  return;
}


