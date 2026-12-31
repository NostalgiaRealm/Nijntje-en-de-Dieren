
/* ==== FUN_1028_2056 @ 1028:2056 ==== 
 * signature: undefined4 __stdcall16far FUN_1028_2056(undefined4 param_1, undefined2 param_2, undefined2 param_3, uint param_4, int param_5, int param_6, undefined2 param_7, uint param_8, int param_9)
 * body: 1028:2056-1028:2465
 */

undefined4 __stdcall16far
FUN_1028_2056(undefined4 param_1,undefined2 param_2,undefined2 param_3,uint param_4,int param_5,
             int param_6,undefined2 param_7,uint param_8,int param_9)

{
  char cVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint unaff_SS;
  bool bVar11;
  bool bVar12;
  long lVar13;
  undefined2 *puVar14;
  char *pcVar15;
  int local_860;
  int local_85e;
  int local_85c;
  char local_856 [1535];
  char acStack_257 [512];
  char acStack_57 [65];
  int local_16;
  int local_14;
  uint local_12;
  int local_10;
  undefined2 local_e;
  undefined2 local_c;
  uint local_a;
  int local_8;
  undefined2 *local_6;
  undefined2 uStack_4;
  
  local_8 = 0;
  local_a = 0;
  local_c = 0;
  local_e = 0;
  lVar13 = FUN_1040_5224(param_8,param_9,0xc,0);
  puVar3 = (uint *)((int)lVar13 + param_6);
  local_12 = *puVar3 + 1;
  local_10 = puVar3[1] + (uint)(0xfffe < *puVar3);
  uVar4 = FUN_1040_2cb8(s_style_1058_54d0);
  bVar11 = CARRY2(local_12,uVar4);
  local_12 = local_12 + uVar4;
  local_10 = local_10 + (uint)bVar11;
  uVar4 = puVar3[2] + *puVar3;
  local_16 = uVar4 - local_12;
  iVar10 = ((puVar3[3] + puVar3[1] + (uint)CARRY2(puVar3[2],*puVar3)) - local_10) -
           (uint)(uVar4 < local_12);
  local_14 = iVar10;
  puVar5 = (undefined2 *)FUN_1040_2bb2(0x6a);
  if (iVar10 == 0 && puVar5 == (undefined2 *)0x0) {
    puVar14 = (undefined2 *)0x0;
  }
  else {
    puVar14 = FUN_1010_a3da((undefined2 *)CONCAT22(iVar10,puVar5));
  }
  uStack_4 = (undefined2)((ulong)puVar14 >> 0x10);
  local_6 = (undefined2 *)puVar14;
  local_6[4] = param_8;
  local_6[5] = param_9;
  local_6[2] = (int)param_1;
  local_6[3] = param_1._2_2_;
  bVar11 = true;
  bVar2 = false;
  local_85c = 0;
  local_85e = 0;
  local_860 = 0;
  uVar4 = param_8 + 1;
  iVar10 = param_9 + (uint)(0xfffe < param_8);
  if ((iVar10 < param_5) || ((iVar10 <= param_5 && (uVar4 < param_4)))) {
    while( true ) {
      lVar13 = FUN_1040_5224(uVar4,iVar10,0xc,0);
      iVar8 = local_8;
      piVar6 = (int *)((int)lVar13 + param_6);
      pcVar7 = (char *)(*piVar6 + local_a + *(int *)((int)param_1 + 0x80));
      if (((*pcVar7 == '\0') || (piVar6[3] < local_8)) ||
         ((piVar6[3] <= local_8 && ((uint)piVar6[2] <= local_a)))) break;
      cVar1 = *pcVar7;
      if (((((cVar1 != '\n') && (cVar1 != '\r')) && (cVar1 != '\t')) &&
          ((cVar1 != ' ' && (cVar1 != '{')))) &&
         ((cVar1 != '}' && ((cVar1 != ',' && (cVar1 != ':')))))) {
        if (bVar11) {
          if ((!bVar2) && (local_85c != 0)) {
            acStack_57[local_85c] = '.';
          }
          acStack_57[local_85c + 1] = cVar1;
          local_85c = local_85c + 1;
        }
        else {
          acStack_257[local_85e + 1] = cVar1;
          local_85e = local_85e + 1;
        }
        bVar2 = true;
        goto LAB_1028_2373;
      }
      if (cVar1 == '{') {
        if (bVar11) {
          if (bVar2) {
            acStack_57[local_85c + 1] = '\0';
          }
          else {
            acStack_57[local_85c] = '\0';
          }
          pcVar7 = FUN_1040_47a6((char *)CONCAT22(unaff_SS,acStack_57 + 1));
          FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_856 + local_860 * 0x40),
                        (char *)CONCAT22(iVar8,pcVar7));
          local_860 = local_860 + 1;
        }
        local_85c = 0;
        bVar11 = false;
LAB_1028_2252:
        bVar2 = false;
      }
      else {
        if (cVar1 == '}') {
          if (bVar2) {
            acStack_257[local_85e + 1] = '\0';
          }
          else {
            acStack_257[local_85e] = '\0';
          }
          FUN_1028_2468((int)(local_6 + 0x2a),uStack_4,(int)local_856,unaff_SS,local_860,
                        acStack_257 + 1,unaff_SS);
          bVar11 = true;
          local_85e = 0;
          local_860 = 0;
          goto LAB_1028_2252;
        }
        if (cVar1 == ',') {
          if (bVar11) {
            if (!bVar2) {
              local_85c = local_85c + -1;
            }
            acStack_57[local_85c + 1] = '\0';
            FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_856 + local_860 * 0x40),
                          (char *)CONCAT22(unaff_SS,acStack_57 + 1));
            local_856[local_860 * 0x40 + local_85c] = '\0';
            local_860 = local_860 + 1;
            local_85c = 0;
          }
          else {
            acStack_257[local_85e + 1] = ',';
LAB_1028_2306:
            local_85e = local_85e + 1;
          }
        }
        else if (cVar1 == ':') {
          if (!bVar11) {
            acStack_257[local_85e + 1] = ':';
            goto LAB_1028_2306;
          }
          if (bVar2) {
            acStack_57[local_85c + 1] = ':';
            local_85c = local_85c + 1;
          }
          else {
            acStack_57[local_85c] = ':';
          }
        }
        else if (bVar2) {
          if (bVar11) {
            acStack_57[local_85c + 1] = ' ';
            local_85c = local_85c + 1;
          }
          else {
            acStack_257[local_85e + 1] = ' ';
            local_85e = local_85e + 1;
          }
          bVar2 = false;
        }
      }
LAB_1028_2373:
      bVar12 = 0xfffe < local_a;
      local_a = local_a + 1;
      local_8 = local_8 + (uint)bVar12;
    }
    *(int *)((int)param_1 + 0x60) = (int)local_6;
    *(undefined2 *)((int)param_1 + 0x62) = uStack_4;
    uVar9 = param_8 + 2;
    iVar10 = iVar10 + (uint)(0xfffe < uVar4);
    if ((iVar10 <= param_5) && ((iVar10 < param_5 || (uVar9 < param_4)))) {
      uVar4 = 8;
      pcVar15 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar7 = (char *)s_<_style>_1058_54d6;
      lVar13 = FUN_1040_5224(uVar9,iVar10,0xc,0);
      iVar8 = FUN_1028_04a0(*(int *)((int)lVar13 + param_6) + *(int *)((int)param_1 + 0x80),
                            *(int *)((int)param_1 + 0x82),(char *)CONCAT22(pcVar15,pcVar7),uVar4);
      if (iVar8 != 0) {
        bVar11 = 0xfffe < uVar9;
        uVar9 = param_8 + 3;
        iVar10 = iVar10 + (uint)bVar11;
      }
    }
  }
  else {
    uVar9 = 0xffff;
    iVar10 = -1;
  }
  return CONCAT22(iVar10,uVar9);
}


