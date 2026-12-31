
/* ==== FUN_1030_6008 @ 1030:6008 ==== 
 * signature: undefined __stdcall16far FUN_1030_6008(undefined4 * param_1, int * param_2, int param_3)
 * body: 1030:6008-1030:62dd
 */

void __stdcall16far FUN_1030_6008(undefined4 *param_1,int *param_2,int param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined2 uVar13;
  undefined4 *puVar14;
  uint local_e;
  uint local_c;
  int local_a;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x74);
  puVar14 = param_1;
  uVar10 = (*(code *)*puVar1)();
  uVar7 = (undefined2)((ulong)uVar10 >> 0x10);
  iVar6 = (int)uVar10;
  if ((param_3 != 0) && (*(int *)(iVar6 + 0x38) != 0 || *(int *)(iVar6 + 0x36) != 0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x36) + 0x3c);
    (*(code *)*puVar1)();
  }
  local_c = 0;
  local_e = 0;
  uVar13 = *(undefined2 *)((undefined4 *)param_1 + 5);
  uVar2 = GETTOPWINDOW();
  while( true ) {
    if (uVar2 == 0) break;
    pcVar9 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    uVar3 = GETDLGCTRLID((char *)s_Show_Status_Bar_1058_1326 + 2,uVar2,uVar13,puVar14);
    if ((0xe7ff < uVar3) && (uVar3 < 0xe820)) {
      pcVar9 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      puVar11 = (undefined4 *)FUN_1028_8f5a(uVar2);
      uVar8 = (undefined2)((ulong)puVar11 >> 0x10);
      puVar4 = (undefined4 *)puVar11;
      if (puVar11 != (undefined4 *)0x0) {
        uVar2 = 0x6456;
        pcVar9 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
        iVar5 = FUN_1028_7f10(puVar4,uVar8,0x6456,(char *)s_Sound_Files____wav__1058_1053 + 5);
        if (iVar5 != 0) {
          if (*(int *)((int)puVar4 + 0x16) == 0) {
            uVar8 = *(undefined2 *)(puVar4 + 5);
            uVar2 = GETPARENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,uVar8);
          }
          else {
            uVar8 = *(undefined2 *)((int)puVar4 + 0x16);
          }
          pcVar9 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
          puVar12 = (undefined4 *)FUN_1028_8f48(uVar2);
          if (param_1 == puVar12) {
            uVar3 = 0;
            pcVar9 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
            uVar2 = FUN_1040_52f6();
            puVar1 = (undefined2 *)((int)*puVar11 + 0x74);
            iVar5 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                                       puVar11,uVar8);
            if (iVar5 != 0) {
              local_e = local_e | uVar2;
              local_c = local_c | uVar3;
            }
            if ((((int *)param_2)[3] & uVar3) == 0 && (((int *)param_2)[2] & uVar2) == 0) {
              puVar1 = (undefined2 *)((int)*puVar11 + 0x6c);
              (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,puVar11)
              ;
            }
            else {
              puVar1 = (undefined2 *)((int)*puVar11 + 0x70);
              (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,puVar11)
              ;
            }
          }
        }
      }
    }
    uVar2 = GETNEXTWINDOW(pcVar9,2);
  }
  ((int *)param_2)[2] = local_e;
  ((int *)param_2)[3] = local_c;
  if (param_3 == 0) {
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x46) = 0;
    *(undefined2 *)((undefined4 *)param_1 + 0x11) = 0;
    local_a = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0xea21);
    if (local_a != 0) {
      SETWINDOWWORD((char *)s_Show_Status_Bar_1058_1326 + 2,0xe900,0xfff4);
    }
    if (*param_2 != -0x1700) {
      local_a = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,*param_2);
    }
    uVar13 = 5;
    SHOWWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,5);
    if (((int *)param_2)[1] != 0) {
      INVALIDATERECT((char *)s_Show_Status_Bar_1058_1326 + 2,1,0,0,
                     *(undefined2 *)((undefined4 *)param_1 + 5));
      uVar13 = *(undefined2 *)((undefined4 *)param_1 + 5);
      SETMENU((char *)s_Show_Status_Bar_1058_1326 + 2,((int *)param_2)[1]);
    }
    if (*(int *)(iVar6 + 0x38) != 0 || *(int *)(iVar6 + 0x36) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x36) + 0x3c);
      (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(iVar6 + 0x36),
                         *(undefined2 *)(iVar6 + 0x38),1,uVar13,local_a);
    }
    *(int *)((int)(undefined4 *)param_1 + 0x22) = ((int *)param_2)[8];
  }
  else {
    iVar6 = ((int *)param_2)[7];
    *(int *)((undefined4 *)param_1 + 0x11) = ((int *)param_2)[6];
    *(int *)((int)(undefined4 *)param_1 + 0x46) = iVar6;
    iVar6 = GETMENU((char *)s_Show_Status_Bar_1058_1326 + 2,
                    *(undefined2 *)((undefined4 *)param_1 + 5));
    ((int *)param_2)[1] = iVar6;
    if (iVar6 != 0) {
      INVALIDATERECT((char *)s_Show_Status_Bar_1058_1326 + 2,1,0,0,
                     *(undefined2 *)((undefined4 *)param_1 + 5));
      SETMENU((char *)s_Show_Status_Bar_1058_1326 + 2,0);
      *(byte *)((undefined4 *)param_1 + 0x16) = *(byte *)((undefined4 *)param_1 + 0x16) & 0xfe;
    }
    ((int *)param_2)[8] = *(int *)((int)(undefined4 *)param_1 + 0x22);
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x22) = 0;
    iVar6 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,*param_2);
    SHOWWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,0);
    if (*param_2 != -0x1700) {
      iVar6 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0xe900);
    }
    if (iVar6 != 0) {
      SETWINDOWWORD((char *)s_Show_Status_Bar_1058_1326 + 2,0xea21,0xfff4);
    }
    GETWINDOWLONG((char *)s_Show_Status_Bar_1058_1326 + 2,0xfff0);
  }
  return;
}


