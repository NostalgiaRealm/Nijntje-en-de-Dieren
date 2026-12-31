
/* ==== FUN_1008_b670 @ 1008:b670 ==== 
 * signature: undefined __stdcall16far FUN_1008_b670(undefined4 * param_1, int param_2, undefined2 param_3, undefined2 param_4, uint param_5, uint param_6, int param_7, int param_8, int param_9, int param_10, undefined4 param_11)
 * body: 1008:b670-1008:bc32
 */

void __stdcall16far
FUN_1008_b670(undefined4 *param_1,int param_2,undefined2 param_3,undefined2 param_4,uint param_5,
             uint param_6,int param_7,int param_8,int param_9,int param_10,long param_11)

{
  undefined2 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  char *pcVar23;
  undefined4 uVar24;
  uint uVar25;
  int local_40;
  int local_3e;
  
  uVar21 = (undefined2)((ulong)param_1 >> 0x10);
  puVar20 = (undefined4 *)param_1;
  piVar2 = (int *)puVar20[1];
  uVar22 = (undefined2)((ulong)piVar2 >> 0x10);
  if (((int *)piVar2)[1] != 0 || *piVar2 != 0) {
    if ((((int *)piVar2)[2] == 0) &&
       (puVar1 = (undefined2 *)((int)*param_1 + 0x10), iVar3 = (*(code *)*puVar1)(), iVar3 != 0)) {
      FUN_1008_ab42(param_1);
    }
    if ((*(int *)((int)puVar20[1] + 6) == 0) || (param_2 != 0)) {
      if (param_11 == 0) {
        uVar22 = 0;
      }
      else {
        uVar22 = *(undefined2 *)((int)param_11 + 4);
      }
      FUN_1008_b270(param_1,uVar22);
    }
  }
  piVar2 = (int *)puVar20[1];
  uVar22 = (undefined2)((ulong)piVar2 >> 0x10);
  if (((int *)piVar2)[3] != 0) {
    if (((int *)piVar2)[1] == 0 && *piVar2 == 0) {
      uVar4 = *(uint *)((int)puVar20[1] + 8);
    }
    else {
      uVar4 = *(uint *)((int)*(undefined4 *)piVar2 + 4);
    }
    piVar2 = (int *)puVar20[1];
    if (((int *)piVar2)[1] == 0 && *piVar2 == 0) {
      uVar5 = *(uint *)((int)puVar20[1] + 10);
    }
    else {
      uVar5 = *(uint *)((int)*(undefined4 *)piVar2 + 8);
    }
    if (*(int *)((int)puVar20[1] + 0x10) == 0) {
      if (param_11 == 0) {
        uVar22 = 0;
      }
      else {
        uVar22 = *(undefined2 *)((int)param_11 + 4);
      }
      iVar3 = CREATECOMPATIBLEDC();
      if (iVar3 != 0) {
        iVar19 = iVar3;
        uVar21 = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,
                              *(undefined2 *)((int)puVar20[1] + 6));
        uVar22 = GETMAPMODE((char *)s_Show_Status_Bar_1058_1326 + 2,
                            *(undefined2 *)((int)param_11 + 6),iVar3,iVar19,uVar22);
        SETMAPMODE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar22);
        if (param_6 == 0) {
          param_6 = uVar4;
        }
        if (param_5 == 0) {
          param_5 = uVar5;
        }
        if (param_11 == 0) {
          uVar22 = 0;
        }
        else {
          uVar22 = *(undefined2 *)((int)param_11 + 4);
        }
        SETSTRETCHBLTMODE((char *)s_Show_Status_Bar_1058_1326 + 2,3);
        if (param_11 == 0) {
          uVar18 = 0;
        }
        else {
          uVar18 = *(undefined2 *)((int)param_11 + 4);
        }
        STRETCHBLT((char *)s_Show_Status_Bar_1058_1326 + 2,param_3,param_4,uVar5,uVar4,param_9,
                   param_10,iVar3,param_5,param_6,param_7,param_8);
        iVar19 = iVar3;
        SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar21);
        DELETEDC((char *)s_Show_Status_Bar_1058_1326 + 2,iVar3,iVar19,uVar18,uVar22);
      }
    }
    else {
      if (param_6 == 0) {
        param_6 = uVar4;
      }
      if (param_5 == 0) {
        param_5 = uVar5;
      }
      if (param_11 == 0) {
        uVar22 = 0;
      }
      else {
        uVar22 = *(undefined2 *)((int)param_11 + 4);
      }
      uVar6 = CREATECOMPATIBLEDC();
      uVar18 = uVar6;
      uVar7 = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,
                           *(undefined2 *)((int)puVar20[1] + 6));
      uVar22 = GETMAPMODE((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)param_11 + 6)
                          ,uVar6,uVar18,uVar22);
      SETMAPMODE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar22);
      if (param_11 == 0) {
        uVar22 = 0;
      }
      else {
        uVar22 = *(undefined2 *)((int)param_11 + 4);
      }
      uVar8 = CREATECOMPATIBLEDC((char *)s_Show_Status_Bar_1058_1326 + 2,uVar22);
      uVar22 = GETMAPMODE((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)param_11 + 6)
                          ,uVar8);
      SETMAPMODE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar22);
      uVar18 = uVar6;
      uVar15 = uVar8;
      uVar9 = CREATECOMPATIBLEBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,uVar5,uVar4);
      uVar10 = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar9);
      uVar22 = uVar8;
      BITBLT((char *)s_Show_Status_Bar_1058_1326 + 2,0x20,0xcc,param_9,param_10,uVar6,uVar5,uVar4,
             param_9,param_10);
      if (param_11 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = *(undefined2 *)((int)param_11 + 4);
      }
      uVar11 = CREATECOMPATIBLEDC((char *)s_Show_Status_Bar_1058_1326 + 2,uVar11,uVar22,uVar18,
                                  uVar15);
      uVar22 = GETMAPMODE((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)param_11 + 6)
                          ,uVar11);
      SETMAPMODE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar22);
      uVar12 = CREATEBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,1,1,uVar5);
      uVar13 = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar12);
      uVar15 = uVar6;
      SETBKMODE((char *)s_Show_Status_Bar_1058_1326 + 2,3);
      uVar22 = (undefined2)((ulong)puVar20[1] >> 0x10);
      iVar3 = (int)puVar20[1];
      uVar18 = uVar6;
      uVar24 = SETBKCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(iVar3 + 0x12),
                          *(undefined2 *)(iVar3 + 0x14));
      uVar22 = uVar11;
      BITBLT((char *)s_Show_Status_Bar_1058_1326 + 2,0x20,0xcc,param_9,param_10,uVar6,uVar5,uVar4,
             param_9,param_10);
      uVar21 = uVar6;
      SETBKCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,uVar24);
      if (param_11 == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = *(undefined2 *)((int)param_11 + 4);
      }
      uVar15 = CREATECOMPATIBLEDC((char *)s_Show_Status_Bar_1058_1326 + 2,uVar14,uVar21,uVar22,
                                  uVar18,uVar15);
      uVar21 = GETMAPMODE((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)param_11 + 6)
                          ,uVar15);
      SETMAPMODE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar21);
      uVar25 = uVar4;
      uVar18 = uVar15;
      uVar14 = CREATEBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,1,1,uVar5);
      uVar16 = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar14);
      uVar22 = uVar15;
      BITBLT((char *)s_Show_Status_Bar_1058_1326 + 2,8,0x33,param_9,param_10,uVar11,uVar5,uVar4,
             param_9,param_10);
      uVar21 = uVar8;
      BITBLT((char *)s_Show_Status_Bar_1058_1326 + 2,0xc6,0x88,param_9,param_10,uVar15,uVar5,uVar4,
             param_9,param_10);
      if (param_11 == 0) {
        uVar17 = 0;
      }
      else {
        uVar17 = *(undefined2 *)((int)param_11 + 4);
      }
      uVar21 = CREATECOMPATIBLEDC((char *)s_Show_Status_Bar_1058_1326 + 2,uVar17,uVar21,uVar22,
                                  uVar25,uVar18);
      uVar22 = GETMAPMODE((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)param_11 + 6)
                          ,uVar21);
      SETMAPMODE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar22);
      uVar22 = CREATECOMPATIBLEBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,uVar5,uVar4);
      uVar18 = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar22);
      pcVar23 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      SETSTRETCHBLTMODE((char *)s_Show_Status_Bar_1058_1326 + 2,3);
      local_3e = 0;
      local_40 = 0;
      if (param_8 < 0) {
        pcVar23 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        uVar24 = FUN_1040_518a((uint)((long)-param_8 * (long)(int)uVar4),
                               (uint)((ulong)((long)-param_8 * (long)(int)uVar4) >> 0x10),param_6,
                               (int)param_6 >> 0xf);
        local_3e = (int)uVar24;
      }
      if (param_7 < 0) {
        pcVar23 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        uVar24 = FUN_1040_518a((uint)((long)-param_7 * (long)(int)uVar5),
                               (uint)((ulong)((long)-param_7 * (long)(int)uVar5) >> 0x10),param_5,
                               (int)param_5 >> 0xf);
        local_40 = (int)uVar24;
      }
      if (param_11 == 0) {
        uVar17 = 0;
      }
      else {
        uVar17 = *(undefined2 *)((int)param_11 + 4);
      }
      iVar3 = param_8;
      if (param_8 < 0) {
        iVar3 = 0;
      }
      iVar19 = param_7;
      if (param_7 < 0) {
        iVar19 = 0;
      }
      STRETCHBLT(pcVar23,0x20,0xcc,param_5,param_6,iVar19,iVar3,uVar17,uVar5,uVar4,
                 local_40 + param_9,local_3e + param_10);
      BITBLT((char *)s_Show_Status_Bar_1058_1326 + 2,0xc6,0x88,param_9,param_10,uVar11,uVar5,uVar4,
             param_9,param_10);
      BITBLT((char *)s_Show_Status_Bar_1058_1326 + 2,0x46,0x66,param_9,param_10,uVar8,uVar5,uVar4,
             param_9,param_10);
      SETSTRETCHBLTMODE((char *)s_Show_Status_Bar_1058_1326 + 2,3);
      STRETCHBLT((char *)s_Show_Status_Bar_1058_1326 + 2,0x20,0xcc,uVar5,uVar4,param_9,param_10,
                 uVar21,param_5,param_6,param_7,param_8);
      SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar18);
      uVar17 = uVar15;
      SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar16);
      uVar16 = uVar11;
      SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar13);
      uVar13 = uVar8;
      SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar10);
      uVar18 = uVar6;
      SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar7);
      DELETEDC((char *)s_Show_Status_Bar_1058_1326 + 2,uVar6,uVar18,uVar13,uVar16,uVar17);
      DELETEDC((char *)s_Show_Status_Bar_1058_1326 + 2,uVar21);
      DELETEDC((char *)s_Show_Status_Bar_1058_1326 + 2,uVar15);
      DELETEDC((char *)s_Show_Status_Bar_1058_1326 + 2,uVar11);
      DELETEDC((char *)s_Show_Status_Bar_1058_1326 + 2,uVar8);
      DELETEOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar22);
      DELETEOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar14);
      DELETEOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar12);
      DELETEOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar9);
    }
  }
  return;
}


