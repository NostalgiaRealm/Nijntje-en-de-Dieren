
/* ==== FUN_1008_bc34 @ 1008:bc34 ==== 
 * signature: undefined __stdcall16far FUN_1008_bc34(undefined4 * param_1, int param_2, undefined2 param_3, undefined2 param_4, uint param_5, uint param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, uint param_12, uint param_13, uint param_14, undefined4 param_15)
 * body: 1008:bc34-1008:bed4
 */

void __stdcall16far
FUN_1008_bc34(undefined4 *param_1,int param_2,undefined2 param_3,undefined2 param_4,uint param_5,
             uint param_6,int param_7,int param_8,int param_9,int param_10,uint param_11,
             uint param_12,uint param_13,uint param_14,long param_15)

{
  undefined2 *puVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  char *pcVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int local_18;
  int local_16;
  uint local_14;
  uint local_12;
  
  uVar12 = (undefined2)((ulong)param_1 >> 0x10);
  puVar11 = (undefined4 *)param_1;
  piVar2 = (int *)puVar11[1];
  uVar13 = (undefined2)((ulong)piVar2 >> 0x10);
  if (((int *)piVar2)[1] != 0 || *piVar2 != 0) {
    if ((((int *)piVar2)[2] == 0) &&
       (puVar1 = (undefined2 *)((int)*param_1 + 0x10), iVar3 = (*(code *)*puVar1)(), iVar3 != 0)) {
      FUN_1008_ab42(param_1);
    }
    if ((*(int *)((int)puVar11[1] + 6) == 0) || (param_2 != 0)) {
      if (param_15 == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = *(undefined2 *)((int)param_15 + 4);
      }
      FUN_1008_b270(param_1,uVar13);
    }
  }
  if (*(int *)((int)puVar11[1] + 6) != 0) {
    if (param_15 == 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = *(undefined2 *)((int)param_15 + 4);
    }
    iVar3 = CREATECOMPATIBLEDC();
    if (iVar3 != 0) {
      iVar9 = iVar3;
      uVar4 = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,
                           *(undefined2 *)((int)puVar11[1] + 6));
      uVar13 = GETMAPMODE((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)param_15 + 6)
                          ,iVar3,iVar9,uVar13);
      SETMAPMODE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar13);
      piVar2 = (int *)puVar11[1];
      if (((int *)piVar2)[1] == 0 && *piVar2 == 0) {
        iVar9 = *(int *)((int)puVar11[1] + 8);
      }
      else {
        iVar9 = *(int *)((int)*(undefined4 *)piVar2 + 4);
      }
      if (iVar9 == 1) {
        local_12 = 1;
      }
      else {
        piVar2 = (int *)puVar11[1];
        if (((int *)piVar2)[1] == 0 && *piVar2 == 0) {
          iVar9 = *(int *)((int)puVar11[1] + 8);
        }
        else {
          iVar9 = *(int *)((int)*(undefined4 *)piVar2 + 4);
        }
        local_12 = iVar9 - 1;
      }
      piVar2 = (int *)puVar11[1];
      if (((int *)piVar2)[1] == 0 && *piVar2 == 0) {
        iVar9 = *(int *)((int)puVar11[1] + 10);
      }
      else {
        iVar9 = *(int *)((int)*(undefined4 *)piVar2 + 8);
      }
      if (iVar9 == 1) {
        local_14 = 1;
      }
      else {
        piVar2 = (int *)puVar11[1];
        if (((int *)piVar2)[1] == 0 && *piVar2 == 0) {
          iVar9 = *(int *)((int)puVar11[1] + 10);
        }
        else {
          iVar9 = *(int *)((int)*(undefined4 *)piVar2 + 8);
        }
        local_14 = iVar9 - 1;
      }
      if ((param_6 == 0) && (param_6 = local_12, (int)local_12 < 1)) {
        param_6 = 1;
      }
      if ((param_5 == 0) && (param_5 = local_14, (int)local_14 < 1)) {
        param_5 = 1;
      }
      uVar15 = FUN_1040_5256(param_11,param_12,local_14,(int)local_14 >> 0xf);
      pcVar14 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      uVar16 = FUN_1040_5256(param_13,param_14,local_12,(int)local_12 >> 0xf);
      for (local_16 = -((int)uVar16 - param_10); local_16 < param_8; local_16 = local_16 + local_12)
      {
        for (local_18 = param_9 - (int)uVar15; local_18 < param_7; local_18 = local_18 + local_14) {
          iVar9 = local_16;
          if (local_16 < param_10) {
            iVar9 = param_10;
          }
          iVar10 = local_18;
          if (local_18 < param_9) {
            iVar10 = param_9;
          }
          iVar5 = (int)uVar16;
          if (param_10 <= local_16) {
            iVar5 = 0;
          }
          uVar6 = param_8 - iVar9;
          if ((int)param_6 < param_8 - iVar9) {
            uVar6 = param_6;
          }
          uVar7 = param_7 - iVar10;
          if ((int)param_5 < param_7 - iVar10) {
            uVar7 = param_5;
          }
          iVar8 = (int)uVar15;
          if (param_9 <= local_18) {
            iVar8 = 0;
          }
          BITBLT(pcVar14,param_3,param_4,iVar8,iVar5,iVar3,uVar7,uVar6,iVar10,iVar9);
          pcVar14 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        }
      }
      iVar9 = iVar3;
      SELECTOBJECT(pcVar14,uVar4);
      DELETEDC((char *)s_Show_Status_Bar_1058_1326 + 2,iVar3,iVar9);
    }
  }
  return;
}


