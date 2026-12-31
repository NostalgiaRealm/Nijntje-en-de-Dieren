
/* ==== FUN_1010_1daa @ 1010:1daa ==== 
 * signature: undefined4 __stdcall16far FUN_1010_1daa(undefined4 param_1, undefined2 param_2, uint param_3, int param_4, int param_5, int param_6, uint param_7, uint param_8)
 * body: 1010:1daa-1010:21ef
 */

undefined4 __stdcall16far
FUN_1010_1daa(undefined4 param_1,undefined2 param_2,uint param_3,int param_4,int param_5,int param_6
             ,uint param_7,uint param_8)

{
  byte *pbVar1;
  uint *puVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  byte bVar8;
  uint *puVar6;
  uint uVar7;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 uVar13;
  undefined2 unaff_CS;
  bool bVar14;
  undefined4 uVar15;
  long lVar16;
  uint local_6;
  int local_4;
  
  uVar13 = (undefined2)((ulong)param_1 >> 0x10);
  iVar11 = (int)param_1;
  iVar9 = *(int *)(iVar11 + 0x19e) + (uint)(0xfffe < *(uint *)(iVar11 + 0x19c));
  if ((*(int *)(iVar11 + 0x1a2) <= iVar9) &&
     ((*(int *)(iVar11 + 0x1a2) < iVar9 ||
      (*(uint *)(iVar11 + 0x1a0) <= *(uint *)(iVar11 + 0x19c) + 1)))) {
    if (*(int *)(iVar11 + 0x1a2) == 0 && *(int *)(iVar11 + 0x1a0) == 0) {
      uVar4 = GLOBALALLOC(unaff_CS,0xc00,0);
    }
    else {
      uVar4 = *(undefined2 *)(iVar11 + 0x19a);
      uVar5 = GLOBALHANDLE();
      GLOBALUNLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar5,uVar4);
      GLOBALHANDLE((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(iVar11 + 0x19a));
      bVar8 = (byte)((uint)*(undefined2 *)(iVar11 + 0x1a0) >> 8);
      lVar16 = FUN_1040_5224(CONCAT11(bVar8 + 1,(char)*(undefined2 *)(iVar11 + 0x1a0)),
                             *(int *)(iVar11 + 0x1a2) + (uint)(0xfe < bVar8),0xc,0);
      uVar4 = GLOBALREALLOC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,2,lVar16);
    }
    uVar15 = GLOBALLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar4);
    *(undefined2 *)(iVar11 + 0x198) = (int)uVar15;
    *(undefined2 *)(iVar11 + 0x19a) = (int)((ulong)uVar15 >> 0x10);
    pbVar1 = (byte *)(iVar11 + 0x1a1);
    bVar8 = *pbVar1;
    *pbVar1 = *pbVar1 + 1;
    *(int *)(iVar11 + 0x1a2) = *(int *)(iVar11 + 0x1a2) + (uint)(0xfe < bVar8);
  }
  lVar16 = FUN_1040_5224(*(uint *)(iVar11 + 0x19c),*(int *)(iVar11 + 0x19e),0xc,0);
  *(undefined2 *)((int)lVar16 + *(int *)(iVar11 + 0x198) + 10) = param_2;
  lVar16 = FUN_1040_5224(*(uint *)(iVar11 + 0x19c),*(int *)(iVar11 + 0x19e),0xc,0);
  puVar6 = (uint *)((int)lVar16 + *(int *)(iVar11 + 0x198));
  uVar4 = *(undefined2 *)(iVar11 + 0x19a);
  *puVar6 = param_7;
  puVar6[1] = param_8;
  lVar16 = FUN_1040_5224(*(uint *)(iVar11 + 0x19c),*(int *)(iVar11 + 0x19e),0xc,0);
  *(undefined2 *)((int)lVar16 + *(int *)(iVar11 + 0x198) + 8) = 0x3b;
  uVar7 = FUN_1040_2cb8(s_<plaintext_1058_2cd3);
  iVar9 = FUN_1028_04a0(param_7 + param_5,param_6,s_<plaintext_1058_2cde,uVar7);
  if (iVar9 != 0) {
    *(undefined2 *)(iVar11 + 0x1ae) = 1;
  }
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    iVar9 = local_4;
    uVar7 = local_6;
    iVar10 = (param_4 - param_8) - (uint)(param_3 < param_7);
    if ((iVar10 < local_4) ||
       (((iVar10 <= local_4 && (param_3 - param_7 <= local_6)) ||
        (*(char *)(local_6 + param_7 + param_5) == '>')))) break;
    bVar14 = 0xfffe < local_6;
    local_6 = local_6 + 1;
    local_4 = local_4 + (uint)bVar14;
  }
  iVar10 = (param_4 - param_8) - (uint)(param_3 < param_7);
  local_6 = uVar7;
  local_4 = iVar9;
  if ((((local_4 <= iVar10) &&
       ((((local_4 < iVar10 || (local_6 < param_3 - param_7)) &&
         ((iVar10 = local_6 + param_7, *(char *)(iVar10 + param_5) == '>' && (-1 < local_4)))) &&
        ((0 < local_4 || (3 < local_6)))))) && (*(char *)(param_7 + 1 + param_5) == '!')) &&
     ((*(char *)(param_7 + 2 + param_5) == '-' && (*(char *)(param_7 + 3 + param_5) == '-')))) {
    if ((*(char *)(iVar10 + -1 + param_5) != '-') || (*(char *)(iVar10 + -2 + param_5) != '-')) {
      while( true ) {
        iVar10 = local_4 + (uint)(0xfffd < local_6);
        iVar12 = (param_4 - param_8) - (uint)(param_3 < param_7);
        if ((iVar12 < iVar10) ||
           (((iVar12 <= iVar10 && (param_3 - param_7 <= local_6 + 2)) ||
            ((iVar10 = local_6 + param_7, *(char *)(iVar10 + param_5) == '-' &&
             ((*(char *)(iVar10 + 1 + param_5) == '-' && (*(char *)(iVar10 + 2 + param_5) == '>'))))
            )))) break;
        bVar14 = 0xfffe < local_6;
        local_6 = local_6 + 1;
        local_4 = local_4 + (uint)bVar14;
      }
      bVar14 = 0xfffd < local_6;
      local_6 = local_6 + 2;
      local_4 = local_4 + (uint)bVar14;
    }
    iVar10 = (param_4 - param_8) - (uint)(param_3 < param_7);
    if ((iVar10 <= local_4) && ((iVar10 < local_4 || (param_3 - param_7 <= local_6)))) {
      local_6 = uVar7;
      local_4 = iVar9;
    }
  }
  lVar16 = FUN_1040_5224(*(uint *)(iVar11 + 0x19c),*(int *)(iVar11 + 0x19e),0xc,0);
  iVar9 = (int)lVar16 + *(int *)(iVar11 + 0x198);
  uVar4 = *(undefined2 *)(iVar11 + 0x19a);
  *(int *)(iVar9 + 4) = local_6 + 1;
  *(int *)(iVar9 + 6) = local_4 + (uint)(0xfffe < local_6);
  lVar16 = FUN_1040_5224(*(uint *)(iVar11 + 0x19c),*(int *)(iVar11 + 0x19e),0xc,0);
  iVar9 = (int)lVar16 + *(int *)(iVar11 + 0x198);
  uVar3 = *(uint *)(iVar9 + 4);
  iVar9 = *(int *)(iVar9 + 6);
  puVar2 = (uint *)(iVar11 + 0x19c);
  uVar7 = *puVar2;
  *puVar2 = *puVar2 + 1;
  *(int *)(iVar11 + 0x19e) = *(int *)(iVar11 + 0x19e) + (uint)(0xfffe < uVar7);
  return CONCAT22(param_8 + iVar9 + (uint)CARRY2(param_7,uVar3),param_7 + uVar3);
}


