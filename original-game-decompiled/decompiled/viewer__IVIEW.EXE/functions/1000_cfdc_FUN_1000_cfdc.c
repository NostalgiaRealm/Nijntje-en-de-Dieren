
/* ==== FUN_1000_cfdc @ 1000:cfdc ==== 
 * signature: undefined2 __stdcall16far FUN_1000_cfdc(undefined4 param_1)
 * body: 1000:cfdc-1000:d432
 */

undefined2 __stdcall16far FUN_1000_cfdc(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined2 uVar8;
  uint uVar9;
  undefined2 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 unaff_CS;
  char *pcVar19;
  bool bVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  undefined2 uVar24;
  char *pcVar25;
  uint local_34;
  uint local_26;
  uint local_24;
  int local_22;
  undefined2 local_10;
  int local_e;
  uint local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  
  uVar17 = (undefined2)((ulong)param_1 >> 0x10);
  iVar14 = (int)param_1;
  iVar11 = *(int *)(iVar14 + 0x1c);
  uVar10 = *(undefined2 *)(iVar14 + 0x1e);
  iVar2 = *(int *)(iVar11 + 0x18c);
  uVar24 = *(undefined2 *)(iVar11 + 0x18e);
  pcVar25 = (char *)s_<table_1058_2001 + 1;
  uVar4 = GLOBALALLOC(unaff_CS,0x100,0);
  pcVar19 = (char *)s_Show_Status_Bar_1058_1326 + 2;
  lVar21 = GLOBALLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar4,pcVar25);
  if (lVar21 != 0) {
    local_a = 0;
    local_c = 0;
    local_10 = 0x100;
    local_e = 0;
    local_26 = 0;
    while( true ) {
      local_6 = (undefined2)((ulong)lVar21 >> 0x10);
      iVar13 = (int)local_26 >> 0xf;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar11 + 0x18c) >> 0x10);
      iVar16 = (int)*(undefined4 *)(iVar11 + 0x18c);
      if ((*(int *)(iVar16 + 6) < iVar13) ||
         ((*(int *)(iVar16 + 6) <= iVar13 && (*(uint *)(iVar16 + 4) <= local_26)))) break;
      uVar18 = (undefined2)((ulong)*(undefined4 *)(iVar16 + 0xc) >> 0x10);
      iVar16 = (int)*(undefined4 *)(iVar16 + 0xc);
      puVar3 = (undefined4 *)*(undefined2 *)(iVar16 + local_26 * 4);
      uVar4 = *(undefined2 *)(iVar16 + local_26 * 4 + 2);
      pcVar19 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      iVar16 = FUN_1028_7f10(puVar3,uVar4,0x310c,(char *)s_Sound_Files____wav__1058_1053 + 5);
      if (iVar16 != 0) {
        local_22 = 0;
        for (local_24 = 0;
            (local_22 <= *(int *)((int)puVar3 + 0x66) &&
            ((local_22 < *(int *)((int)puVar3 + 0x66) || (local_24 < *(uint *)(puVar3 + 0x19)))));
            local_24 = local_24 + 1) {
          iVar16 = *(int *)((int)puVar3 + 0x66) - (uint)(*(int *)(puVar3 + 0x19) == 0);
          if ((iVar16 < local_22) ||
             ((iVar16 <= local_22 && (*(int *)(puVar3 + 0x19) - 1U <= local_24)))) {
            lVar22 = FUN_1040_5224(local_24,local_22,0xe,0);
            local_34 = *(int *)(puVar3 + 0x16) -
                       *(int *)((int)lVar22 + *(int *)(puVar3 + 0x1a) + 10);
          }
          else {
            lVar22 = FUN_1040_5224(local_24 + 1,local_22 + (uint)(0xfffe < local_24),0xe,0);
            lVar23 = FUN_1040_5224(local_24,local_22,0xe,0);
            local_34 = *(int *)((int)lVar22 + *(int *)(puVar3 + 0x1a) + 10) -
                       *(int *)((int)lVar23 + *(int *)(puVar3 + 0x1a) + 10);
          }
          if (local_26 == 0) {
            lVar22 = FUN_1040_5224(local_24,local_22,0xe,0);
            iVar16 = (int)lVar22 + *(int *)(puVar3 + 0x1a);
            uVar5 = *(uint *)(iVar16 + 10);
            iVar16 = *(int *)(iVar16 + 0xc);
            if ((iVar16 <= *(int *)(iVar11 + 0x192)) &&
               ((iVar16 < *(int *)(iVar11 + 0x192) || (uVar5 < *(uint *)(iVar11 + 400))))) {
              iVar16 = *(int *)(iVar11 + 0x192);
              uVar5 = *(uint *)(iVar11 + 400);
            }
          }
          else {
            lVar22 = FUN_1040_5224(local_24,local_22,0xe,0);
            iVar16 = (int)lVar22 + *(int *)(puVar3 + 0x1a);
            uVar5 = *(uint *)(iVar16 + 10);
            iVar16 = *(int *)(iVar16 + 0xc);
          }
          uVar7 = *(uint *)(iVar2 + 4);
          if ((uVar7 - local_26 == 1) && (*(int *)(iVar2 + 6) - iVar13 == (uint)(uVar7 < local_26)))
          {
            lVar22 = FUN_1040_5224(local_24,local_22,0xe,0);
            iVar6 = (int)lVar22 + *(int *)(puVar3 + 0x1a);
            puVar1 = (uint *)(iVar6 + 10);
            uVar7 = local_34 + *puVar1;
            iVar6 = ((int)local_34 >> 0xf) + *(int *)(iVar6 + 0xc) + (uint)CARRY2(local_34,*puVar1);
            if ((*(int *)(iVar11 + 0x196) <= iVar6) &&
               ((*(int *)(iVar11 + 0x196) < iVar6 || (*(uint *)(iVar11 + 0x194) < uVar7)))) {
              iVar6 = *(int *)(iVar11 + 0x196);
              uVar7 = *(uint *)(iVar11 + 0x194);
            }
          }
          else {
            lVar22 = FUN_1040_5224(local_24,local_22,0xe,0);
            iVar6 = (int)lVar22 + *(int *)(puVar3 + 0x1a);
            puVar1 = (uint *)(iVar6 + 10);
            uVar7 = local_34 + *puVar1;
            iVar6 = ((int)local_34 >> 0xf) + *(int *)(iVar6 + 0xc) + (uint)CARRY2(local_34,*puVar1);
          }
          pcVar19 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
          if ((iVar16 <= iVar6) && ((iVar16 < iVar6 || (uVar5 < uVar7)))) {
            while( true ) {
              local_6 = (undefined2)((ulong)lVar21 >> 0x10);
              local_8 = (int)lVar21;
              iVar12 = (local_e - local_a) - (uint)(local_10 < local_c);
              iVar15 = ((iVar6 - iVar16) - (uint)(uVar7 < uVar5)) + (uint)(0xfffc < uVar7 - uVar5);
              if ((iVar15 < iVar12) ||
                 ((iVar15 <= iVar12 && ((uVar7 - uVar5) + 3 <= local_10 - local_c)))) break;
              uVar18 = GLOBALHANDLE(pcVar19,local_6);
              GLOBALUNLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar18);
              uVar18 = GLOBALHANDLE((char *)s_Show_Status_Bar_1058_1326 + 2,local_6);
              bVar20 = 0xfe < local_10._1_1_;
              local_10 = (uint)(byte)(local_10._1_1_ + 1) << 8;
              local_e = local_e + (uint)bVar20;
              uVar8 = GLOBALREALLOC((char *)s_Show_Status_Bar_1058_1326 + 2,
                                    (char *)s_<table_1058_2001 + 1,local_10,local_e);
              pcVar19 = (char *)s_Show_Status_Bar_1058_1326 + 2;
              lVar21 = GLOBALLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar8,uVar18);
            }
            uVar9 = uVar7 - uVar5;
            iVar16 = (iVar6 - iVar16) - (uint)(uVar7 < uVar5);
            HMEMCPY(pcVar19,uVar9,iVar16,uVar5 + *(int *)(puVar3 + 0x15),
                    *(undefined2 *)((int)puVar3 + 0x56),local_c + local_8);
            bVar20 = CARRY2(local_c,uVar9 + 2);
            local_c = local_c + uVar9 + 2;
            local_a = local_a + iVar16 + (uint)(0xfffd < uVar9) + (uint)bVar20;
            *(undefined1 *)((local_c - 2) + local_8) = 10;
            *(undefined1 *)((local_c - 1) + local_8) = 0xd;
            *(undefined1 *)(local_c + local_8) = 0;
            pcVar19 = (char *)s_Show_Status_Bar_1058_1326 + 2;
          }
          local_22 = local_22 + (uint)(0xfffe < local_24);
        }
      }
      local_26 = local_26 + 1;
    }
    uVar10 = GLOBALHANDLE(pcVar19,local_6);
    GLOBALUNLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar10);
    iVar11 = OPENCLIPBOARD((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(iVar14 + 0x14));
    if (iVar11 != 0) {
      EMPTYCLIPBOARD((char *)s_Show_Status_Bar_1058_1326 + 2);
      uVar24 = 1;
      SETCLIPBOARDDATA((char *)s_Show_Status_Bar_1058_1326 + 2,uVar10);
      CLOSECLIPBOARD((char *)s_Show_Status_Bar_1058_1326 + 2,uVar24);
      return 1;
    }
  }
  return 0;
}


