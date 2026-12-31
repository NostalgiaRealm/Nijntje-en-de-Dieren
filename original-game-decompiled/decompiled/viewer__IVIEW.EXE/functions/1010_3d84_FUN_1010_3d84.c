
/* ==== FUN_1010_3d84 @ 1010:3d84 ==== 
 * signature: undefined4 __stdcall16far FUN_1010_3d84(undefined4 param_1, undefined4 param_2, undefined2 param_3, undefined2 param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1010:3d84-1010:4529
 */

undefined4 __stdcall16far
FUN_1010_3d84(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,undefined2 param_6,uint param_7,int param_8)

{
  char cVar1;
  undefined2 *puVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  bool bVar12;
  undefined2 *puVar13;
  long lVar14;
  uint *puVar15;
  undefined4 uVar16;
  char *local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  undefined2 *local_18;
  int local_16;
  char *local_14;
  int local_12;
  int local_10;
  uint local_e;
  int local_c;
  char *local_a;
  int local_8;
  undefined2 *local_6;
  undefined2 uStack_4;
  
  local_8 = 0;
  local_a = (char *)0x0;
  local_c = 0;
  local_e = 0;
  local_10 = DAT_1058_2eb2;
  local_14 = (char *)-DAT_1058_2eb2;
  iVar8 = (int)local_14 >> 0xf;
  local_12 = iVar8;
  local_18 = (undefined2 *)FUN_1040_2bb2(0x6c);
  local_16 = iVar8;
  if (iVar8 == 0 && local_18 == (undefined2 *)0x0) {
    puVar13 = (undefined2 *)0x0;
  }
  else {
    puVar13 = FUN_1010_63fc((undefined2 *)CONCAT22(iVar8,local_18));
  }
  uStack_4 = (undefined2)((ulong)puVar13 >> 0x10);
  local_6 = (undefined2 *)puVar13;
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  if (((*(int *)(iVar8 + 0x8c) != 0) && (*(int *)(iVar8 + 0x8e) == 0)) &&
     (*(int *)(iVar8 + 0x1ae) == 0)) {
    local_6[0x2f] = 1;
    *(undefined2 *)(iVar8 + 0x8c) = 0;
  }
  lVar14 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar2 = (undefined2 *)((int)lVar14 + param_5);
  uVar11 = puVar2[1];
  local_6[4] = *puVar2;
  local_6[5] = uVar11;
  local_6[2] = iVar8;
  local_6[3] = uVar10;
  if (((int)puVar2[3] < 0) || (((int)puVar2[3] < 1 && ((uint)puVar2[2] < 32000)))) {
    lVar14 = FUN_1040_5224(param_7,param_8,0xc,0);
    uVar5 = *(int *)((int)lVar14 + param_5 + 4) * 6;
    uVar9 = uVar5 % 5;
    puVar7 = FUN_1040_2879(uVar5 / 5 + 0x40);
    puVar15 = (uint *)CONCAT22(uVar9,puVar7);
  }
  else {
    uVar9 = 0;
    uVar5 = 5;
    lVar14 = FUN_1040_5224(puVar2[2],puVar2[3],6,0);
    lVar14 = FUN_1040_518a((uint)lVar14,(uint)((ulong)lVar14 >> 0x10),uVar5,uVar9);
    GLOBALALLOC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,(int)(lVar14 + 0x40),
                (int)((ulong)(lVar14 + 0x40) >> 0x10));
    puVar15 = (uint *)GLOBALLOCK();
  }
  local_6[0x2a] = (uint *)puVar15;
  local_6[0x2b] = (int)((ulong)puVar15 >> 0x10);
  if (local_6[0x2b] == 0 && local_6[0x2a] == 0) {
    FUN_1030_ce32();
  }
  while( true ) {
    lVar14 = FUN_1040_5224(param_7,param_8,0xc,0);
    iVar3 = (int)lVar14 + param_5;
    iVar6 = *(int *)(iVar3 + 6);
    if ((iVar6 < local_8) || ((iVar6 <= local_8 && ((char *)*(uint *)(iVar3 + 4) <= local_a))))
    break;
    if (local_a[*(int *)(iVar8 + 0x80) + local_6[4]] == '\0') break;
    if (local_a[*(int *)(iVar8 + 0x80) + local_6[4]] == '\n') {
      local_10 = 0;
      local_14 = local_a + 1;
      local_12 = local_8 + (uint)((char *)0xfffe < local_a);
    }
    else {
      local_10 = (int)local_a - (int)local_14;
    }
    pcVar4 = local_a + *(int *)(iVar8 + 0x80) + local_6[4];
    uVar11 = *(undefined2 *)(iVar8 + 0x82);
    if (((((*pcVar4 != '\n') && (*pcVar4 != '\r')) && (*pcVar4 != '\t')) && (*pcVar4 != ' ')) ||
       ((((*(int *)(iVar8 + 0x8e) != 0 || (*(int *)(iVar8 + 0x1ae) != 0)) ||
         (((local_c < 0 || ((local_c < 1 && (local_e == 0)))) ||
          (*(char *)(local_e + local_6[0x2a] + -1) != ' ')))) &&
        (((*(int *)(iVar8 + 0x8e) == 0 && (*(int *)(iVar8 + 0x1ae) == 0)) ||
         (local_a[*(int *)(iVar8 + 0x80) + local_6[4]] != '\r')))))) {
      if ((*(int *)(iVar8 + 0x8e) == 0) && (*(int *)(iVar8 + 0x1ae) == 0)) {
        pcVar4 = local_a + *(int *)(iVar8 + 0x80) + local_6[4];
        uVar11 = *(undefined2 *)(iVar8 + 0x82);
        if (((*pcVar4 != '\n') && ((*pcVar4 != '\r' && (*pcVar4 != '\t')))) && (*pcVar4 != ' '))
        goto LAB_1010_40c1;
        *(undefined1 *)(local_e + local_6[0x2a]) = 0x20;
      }
      else {
LAB_1010_40c1:
        if ((*(int *)(iVar8 + 0x1ae) == 0) && (local_a[*(int *)(iVar8 + 0x80) + local_6[4]] == '&'))
        {
          if (local_a[*(int *)(iVar8 + 0x80) + local_6[4] + 1] == '#') {
            local_20 = local_a + 2;
            local_1e = local_8 + (uint)((char *)0xfffd < local_a);
            local_1c = 0;
            while( true ) {
              pcVar4 = local_20 + *(int *)(iVar8 + 0x80) + local_6[4];
              uVar11 = *(undefined2 *)(iVar8 + 0x82);
              if (((*pcVar4 == '\0') || (*pcVar4 < '0')) || ('9' < *pcVar4)) break;
              local_1c = (int)*pcVar4 + local_1c * 10 + -0x30;
              bVar12 = (char *)0xfffe < local_20;
              local_20 = local_20 + 1;
              local_1e = local_1e + (uint)bVar12;
            }
            if (local_1c == 0) {
              pcVar4 = (char *)(local_e + local_6[0x2a]);
              uVar11 = local_6[0x2b];
              goto LAB_1010_42ae;
            }
            *(undefined1 *)(local_e + local_6[0x2a]) = (undefined1)local_1c;
            if (local_20[*(int *)(iVar8 + 0x80) + local_6[4]] == ';') {
              bVar12 = (char *)0xfffe < local_20;
              local_20 = local_20 + 1;
              local_1e = local_1e + (uint)bVar12;
            }
            local_a = local_20 + -1;
            local_8 = local_1e - (uint)(local_20 == (char *)0x0);
          }
          else {
            local_20 = (char *)0x0;
            local_1c = FUN_1028_0d58((byte *)CONCAT22(*(undefined2 *)(iVar8 + 0x82),
                                                      local_a + *(int *)(iVar8 + 0x80) +
                                                                local_6[4] + 1),
                                     (int *)CONCAT22(unaff_SS,&local_20));
            local_1a._0_1_ = (undefined1)local_1c;
            *(undefined1 *)(local_e + local_6[0x2a]) = (undefined1)local_1a;
            pcVar4 = (char *)(local_e + local_6[0x2a]);
            uVar11 = local_6[0x2b];
            local_1a = local_1c;
            if (*pcVar4 == '\0') {
LAB_1010_42ae:
              *pcVar4 = '&';
            }
            else {
              bVar12 = CARRY2((uint)local_a,(uint)local_20);
              local_a = local_a + (int)local_20;
              local_8 = local_8 + ((int)local_20 >> 0xf) + (uint)bVar12;
            }
          }
        }
        else if (local_a[*(int *)(iVar8 + 0x80) + local_6[4]] == '\t') {
          iVar6 = local_10 % 8;
          local_20 = (char *)(-iVar6 + 8);
          for (local_1c = 0; local_1c < (int)local_20; local_1c = local_1c + 1) {
            *(undefined1 *)(local_1c + local_e + local_6[0x2a]) = 0x20;
          }
          local_14 = local_a + 1;
          local_12 = local_8 + (uint)((char *)0xfffe < local_a);
          local_10 = 0;
          uVar5 = -iVar6 + 7;
          bVar12 = CARRY2(local_e,uVar5);
          local_e = local_e + uVar5;
          local_c = local_c + ((int)uVar5 >> 0xf) + (uint)bVar12;
        }
        else {
          cVar1 = local_a[*(int *)(iVar8 + 0x80) + local_6[4]];
          local_20 = (char *)CONCAT11((char)((uint)(local_a + *(int *)(iVar8 + 0x80) + local_6[4])
                                            >> 8),cVar1);
          *(char *)(local_e + local_6[0x2a]) = cVar1;
        }
      }
      bVar12 = 0xfffe < local_e;
      local_e = local_e + 1;
      local_c = local_c + (uint)bVar12;
    }
    bVar12 = (char *)0xfffe < local_a;
    local_a = local_a + 1;
    local_8 = local_8 + (uint)bVar12;
  }
  local_10 = (int)local_a - (int)local_14;
  DAT_1058_2eb2 = local_10;
  if ((((*(int *)(iVar8 + 0x8e) == 0) && (*(int *)(iVar8 + 0x1ae) == 0)) && (-1 < local_c)) &&
     (((0 < local_c || (local_e != 0)) && (*(char *)(local_e + local_6[0x2a] + -1) == ' ')))) {
    *(undefined2 *)(iVar8 + 0x8c) = 1;
  }
  *(undefined1 *)(local_e + local_6[0x2a]) = 0;
  local_6[0x2c] = local_e;
  local_6[0x2d] = local_c;
  if ((local_c < 1) && ((local_c < 0 || (local_e < 32000)))) {
    lVar14 = FUN_1040_5224(param_7,param_8,0xc,0);
    iVar6 = (int)lVar14 + param_5;
    iVar8 = *(int *)(iVar6 + 6);
    if ((-1 < iVar8) && ((0 < iVar8 || (31999 < *(uint *)(iVar6 + 4))))) {
      local_20 = (char *)local_6[0x2a];
      iVar8 = local_6[0x2b];
      local_1e = iVar8;
      puVar7 = FUN_1040_2879(local_6[0x2c] + 1);
      local_6[0x2a] = puVar7;
      local_6[0x2b] = iVar8;
      FUN_1040_2c52((char *)CONCAT22(iVar8,(char *)local_6[0x2a]),
                    (char *)CONCAT22(local_1e,local_20));
      iVar8 = local_1e;
      iVar6 = local_1e;
      uVar10 = GLOBALHANDLE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f);
      uVar16 = CONCAT22(iVar6,uVar10);
      GLOBALUNLOCK();
      uVar10 = GLOBALHANDLE((char *)s_Show_Status_Bar_1058_1326 + 2,iVar8,uVar16);
      GLOBALFREE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar10);
    }
  }
  FUN_1010_4bbe(param_2,(undefined2 *)CONCAT22(uStack_4,local_6));
  iVar8 = *(int *)((int)param_2 + 4);
  iVar6 = *(int *)((int)param_2 + 6);
  local_6[0x12] = iVar8 + -1;
  local_6[0x13] = iVar6 - (uint)(iVar8 == 0);
  return CONCAT22(param_8 + (uint)(0xfffe < param_7),param_7 + 1);
}


