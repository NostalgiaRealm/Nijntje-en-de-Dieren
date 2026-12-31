
/* ==== FUN_1030_22ce @ 1030:22ce ==== 
 * signature: undefined2 __stdcall16far FUN_1030_22ce(undefined4 param_1, uint param_2, int * param_3)
 * body: 1030:22ce-1030:2416
 */

undefined2 __stdcall16far FUN_1030_22ce(undefined4 param_1,uint param_2,int *param_3)

{
  bool bVar1;
  undefined1 extraout_AH;
  int *piVar2;
  undefined1 extraout_AH_00;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined4 local_24;
  undefined2 local_20;
  char *local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined4 local_10;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  bVar1 = FUN_1030_2134((int)param_1,param_1._2_2_,10,param_2);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    uVar4 = 0;
  }
  else {
    local_a = 1;
    if (param_3 == (int *)0x0) {
      uVar4 = 1;
    }
    else {
      FUN_1028_86b0(&local_18,unaff_SS);
      uVar9 = 0;
      pcVar6 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
      FUN_1038_4a86(&local_24,unaff_SS,0,0);
      if (*(int *)((int)param_1 + 0x32) == 0) {
        local_c = 0;
      }
      else {
        pcVar6 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        local_c = SELECTOBJECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                               *(int *)((int)param_1 + 0x32));
        uVar9 = local_20;
      }
      local_6 = (int *)CONCAT22(local_c,(int *)local_6);
      local_8 = 0;
      for (iVar5 = 0; uVar4 = local_a, iVar5 < (int)param_2; iVar5 = iVar5 + 1) {
        piVar2 = (int *)(*(int *)((int)param_1 + 0x2c) + iVar5 * 10);
        local_6 = (int *)CONCAT22(*(undefined2 *)((int)param_1 + 0x2e),piVar2);
        *piVar2 = *param_3;
        param_3 = (int *)CONCAT22(param_3._2_2_,(int *)param_3 + 1);
        if (*local_6 != 0) {
          bVar1 = FUN_1028_b410((int *)&local_18,unaff_SS,*local_6);
          if (CONCAT11(extraout_AH_00,bVar1) != 0) {
            uVar8 = GETTEXTEXTENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,local_14,
                                  local_18,local_16);
            ((int *)local_6)[2] = (int)uVar8;
            pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
            local_10 = uVar8;
            iVar3 = FUN_1030_888a(param_1,0,(char *)CONCAT22(local_16,local_18),iVar5);
            if (iVar3 != 0) goto LAB_1030_23e4;
          }
          uVar4 = 0;
          break;
        }
        pcVar7 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        iVar3 = GETSYSTEMMETRICS(pcVar6,0,uVar9);
        piVar2[2] = (int)(iVar3 + (iVar3 >> 0xf & 3U)) >> 2;
        if (iVar5 == 0) {
          *(byte *)((int)piVar2 + 3) = *(byte *)((int)piVar2 + 3) | 9;
        }
LAB_1030_23e4:
        pcVar6 = pcVar7;
      }
      if (local_c != 0) {
        SELECTOBJECT();
      }
      FUN_1038_4ae6(&local_24,unaff_SS);
      FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_18));
    }
  }
  return uVar4;
}


