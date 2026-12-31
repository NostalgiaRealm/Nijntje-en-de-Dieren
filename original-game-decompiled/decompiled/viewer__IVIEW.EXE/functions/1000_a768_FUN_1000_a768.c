
/* ==== FUN_1000_a768 @ 1000:a768 ==== 
 * signature: undefined __stdcall16far FUN_1000_a768(undefined4 param_1, undefined4 * param_2)
 * body: 1000:a768-1000:ac2a
 */

void __stdcall16far FUN_1000_a768(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 unaff_CS;
  char *pcVar15;
  char *pcVar16;
  undefined2 unaff_SS;
  bool bVar17;
  long lVar18;
  undefined4 *puVar19;
  undefined4 local_32;
  uint local_16;
  int local_14;
  int local_e;
  uint local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  _local_6 = CONCAT22(*(undefined2 *)(iVar8 + 0x1e),*(undefined2 *)(iVar8 + 0x1c));
  if (*(int *)(iVar8 + 0x256) == 0) {
    pcVar16 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    COPYRECT(unaff_CS,(undefined4 *)param_2 + 4,param_2._2_2_,&local_e);
  }
  else {
    pcVar16 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_4b04((int *)CONCAT22(unaff_SS,&local_e),
                  (undefined2 *)CONCAT22(uVar11,(undefined2 *)(iVar8 + 0x24a)),8);
  }
  if (*(int *)(iVar8 + 0x22e) == 0) {
    uVar4 = *(undefined4 *)((int)_local_6 + 0x58);
    uVar12 = (undefined2)((ulong)uVar4 >> 0x10);
    iVar9 = (int)uVar4;
    if ((*(int *)(iVar9 + 0x4e) != 0 || *(int *)(iVar9 + 0x4c) != 0) &&
       (*(int *)((int)*(undefined4 *)(iVar9 + 0x4c) + 0x26) == 1)) {
      pcVar16 = (char *)s_Text_Files____txt__1058_1008 + 8;
      FUN_1010_606e(uVar4,param_2,param_1);
    }
  }
  if (*(int *)(iVar8 + 0x23c) == 0) {
    uVar12 = (undefined2)((ulong)_local_6 >> 0x10);
    if (*(int *)(iVar8 + 0x228) == 0) {
      uVar4 = *(undefined4 *)((int)_local_6 + 0x58);
      uVar13 = (undefined2)((ulong)uVar4 >> 0x10);
      iVar9 = (int)uVar4;
      uVar12 = *(undefined2 *)((int)(undefined4 *)param_2 + 6);
      pcVar15 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      GETNEARESTCOLOR(pcVar16,*(undefined2 *)(iVar9 + 100),*(undefined2 *)(iVar9 + 0x66));
    }
    else {
      uVar4 = *(undefined4 *)((int)_local_6 + 0x58);
      uVar12 = *(undefined2 *)((int)uVar4 + 0x66);
      pcVar15 = pcVar16;
    }
    pcVar16 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    uVar12 = CREATESOLIDBRUSH(pcVar15,uVar12);
    *(undefined2 *)(iVar8 + 0x23c) = uVar12;
  }
  uVar4 = *(undefined4 *)((int)_local_6 + 0x58);
  uVar12 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar9 = (int)uVar4;
  if ((((*(int *)(iVar9 + 100) != -0x3f40) || (*(int *)(iVar9 + 0x66) != 0xc0)) &&
      (*(int *)(iVar8 + 0x226) != 0)) && (*(int *)(iVar8 + 0x256) == 0)) {
    uVar12 = SELECTOBJECT(pcVar16,*(undefined2 *)(iVar8 + 0x23c));
    RECTANGLE((char *)s_Show_Status_Bar_1058_1326 + 2,local_8 + 2,local_a + 2,local_c - 2,
              local_e + -2);
    pcVar16 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar12);
  }
  uVar4 = *(undefined4 *)((int)_local_6 + 0x58);
  uVar12 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar9 = (int)uVar4;
  if (((*(int *)(iVar9 + 0x72) != 0 || *(int *)(iVar9 + 0x70) != 0) &&
      (*(int *)(iVar8 + 0x226) != 0)) && (*(int *)(iVar8 + 0x256) == 0)) {
    uVar7 = ((*(int *)(iVar8 + 0x2c) - *(int *)(iVar8 + 0x24a)) + local_e) - 3;
    uVar2 = *(uint *)(iVar8 + 0x24c);
    uVar5 = *(uint *)(iVar8 + 0x24) - uVar2;
    uVar6 = uVar5 + local_c;
    pcVar16 = (char *)s_Text_Files____txt__1058_1008;
    FUN_1008_bc34((undefined4 *)
                  CONCAT22(*(undefined2 *)(iVar9 + 0x72),(undefined4 *)*(undefined2 *)(iVar9 + 0x70)
                          ),*(int *)(iVar8 + 0x252),0x20,0xcc,0,0,local_8,local_a,local_c - 3,
                  local_e + -3,uVar6 - 3,
                  (((*(int *)(iVar8 + 0x26) - ((int)uVar2 >> 0xf)) -
                   (uint)(*(uint *)(iVar8 + 0x24) < uVar2)) + ((int)local_c >> 0xf) +
                  (uint)CARRY2(uVar5,local_c)) - (uint)(uVar6 < 3),uVar7,(int)uVar7 >> 0xf,param_2);
  }
  uVar4 = *(undefined4 *)((int)_local_6 + 0x58);
  uVar12 = (undefined2)((ulong)uVar4 >> 0x10);
  iVar9 = (int)uVar4;
  uVar4 = *param_2;
  puVar3 = (undefined2 *)((int)uVar4 + 0x38);
  (*(code *)*puVar3)(pcVar16,param_2,*(undefined2 *)(iVar9 + 0x54),*(undefined2 *)(iVar9 + 0x56));
  pcVar16 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
  FUN_1038_447a(param_2,1);
  iVar9 = iVar8 + 0x30;
  puVar3 = (undefined2 *)((int)uVar4 + 0x30);
  uVar12 = uVar11;
  puVar19 = param_2;
  lVar18 = (*(code *)*puVar3)();
  *(undefined2 *)(iVar8 + 0x254) = 0;
  *(undefined2 *)(iVar8 + 0x262) = 0;
  *(undefined2 *)(iVar8 + 0x260) = 0;
  *(undefined2 *)(iVar8 + 0x25e) = 0;
  *(undefined2 *)(iVar8 + 0x25c) = 0;
  *(undefined2 *)(iVar8 + 0x336) = 0;
  if (*(int *)(iVar8 + 0x252) != 0) {
    uVar13 = (undefined2)((ulong)_local_6 >> 0x10);
    iVar10 = (int)_local_6;
    if (*(int *)(iVar10 + 0x66) != 0 || *(int *)(iVar10 + 100) != 0) {
      uVar14 = *(undefined2 *)(iVar10 + 0x66);
      *(undefined2 *)(iVar8 + 0x332) = *(undefined2 *)(iVar10 + 100);
      *(undefined2 *)(iVar8 + 0x334) = uVar14;
      uVar14 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 100) >> 0x10);
      iVar10 = (int)*(undefined4 *)(iVar10 + 100);
      pcVar16 = (char *)s_Text_Files____txt__1058_1008 + 8;
      FUN_1010_452c((char *)*(undefined2 *)(iVar10 + 0x54),*(int *)(iVar10 + 0x56),
                    *(int *)(iVar10 + 0x58));
    }
  }
  uVar13 = (undefined2)((ulong)_local_6 >> 0x10);
  FUN_1000_ac5a(param_1,*(uint *)(iVar8 + 0x324),*(int *)(iVar8 + 0x326),
                CONCAT22(*(undefined2 *)((int)_local_6 + 0x6a),*(undefined2 *)((int)_local_6 + 0x68)
                        ));
  local_14 = 0;
  local_16 = 0;
  while( true ) {
    uVar4 = *(undefined4 *)((int)_local_6 + 0x74);
    uVar13 = (undefined2)((ulong)uVar4 >> 0x10);
    iVar10 = (int)uVar4;
    if ((*(int *)(iVar10 + 6) < local_14) ||
       ((*(int *)(iVar10 + 6) <= local_14 && (*(uint *)(iVar10 + 4) <= local_16)))) break;
    uVar14 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0xc) >> 0x10);
    iVar10 = (int)*(undefined4 *)(iVar10 + 0xc);
    puVar1 = (undefined4 *)*(int *)(iVar10 + local_16 * 4);
    uVar13 = *(undefined2 *)(iVar10 + local_16 * 4 + 2);
    local_32 = (undefined4 *)CONCAT22(uVar13,puVar1);
    if (*(int *)((int)puVar1 + 0x5a) != 0) {
      uVar2 = *(uint *)(iVar8 + 0x240);
      uVar7 = *(uint *)(iVar8 + 0x24) - uVar2;
      uVar4 = *local_32;
      puVar3 = (undefined2 *)((int)uVar4 + 0x28);
      iVar10 = (*(code *)*puVar3)(pcVar16,puVar1,uVar13,uVar7 - *(uint *)(puVar1 + 5),
                                  (((*(int *)(iVar8 + 0x26) - ((int)uVar2 >> 0xf)) -
                                   (uint)(*(uint *)(iVar8 + 0x24) < uVar2)) -
                                  *(int *)((int)puVar1 + 0x16)) -
                                  (uint)(uVar7 < *(uint *)(puVar1 + 5)),
                                  (*(int *)(iVar8 + 0x2c) - *(int *)((int)puVar1 + 0x12)) -
                                  *(int *)(iVar8 + 0x23e),iVar8 + 0x24a,uVar11,param_1,puVar19,iVar9
                                  ,uVar12);
      if (iVar10 == 0) {
        puVar3 = (undefined2 *)((int)uVar4 + 0x78);
        (*(code *)*puVar3)();
        *(undefined2 *)((int)puVar1 + 0x5a) = 0;
      }
    }
    bVar17 = 0xfffe < local_16;
    local_16 = local_16 + 1;
    local_14 = local_14 + (uint)bVar17;
  }
  if ((*(int *)(iVar8 + 0x334) == 0 && *(int *)(iVar8 + 0x332) == 0) ||
     (puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar8 + 0x332) + 0x28),
     iVar9 = (*(code *)*puVar3)(pcVar16,*(undefined2 *)(iVar8 + 0x332),
                                *(undefined2 *)(iVar8 + 0x334),*(undefined2 *)(iVar8 + 0x24),
                                *(undefined2 *)(iVar8 + 0x26),*(undefined2 *)(iVar8 + 0x2c),
                                iVar8 + 0x24a,uVar11,iVar8), iVar9 == 0)) {
    uVar12 = (undefined2)((ulong)_local_6 >> 0x10);
    iVar9 = (int)_local_6;
    if (*(int *)(iVar9 + 0x66) == 0 && *(int *)(iVar9 + 100) == 0) {
      *(undefined2 *)(iVar8 + 0x334) = 0;
      *(undefined2 *)(iVar8 + 0x332) = 0;
      pcVar16 = (char *)s_Text_Files____txt__1058_1008 + 8;
      FUN_1010_4592();
    }
    else {
      uVar13 = *(undefined2 *)(iVar9 + 0x66);
      *(undefined2 *)(iVar8 + 0x332) = *(undefined2 *)(iVar9 + 100);
      *(undefined2 *)(iVar8 + 0x334) = uVar13;
      uVar13 = (undefined2)((ulong)*(undefined4 *)(iVar9 + 100) >> 0x10);
      iVar9 = (int)*(undefined4 *)(iVar9 + 100);
      pcVar16 = (char *)s_Text_Files____txt__1058_1008 + 8;
      FUN_1010_452c((char *)*(undefined2 *)(iVar9 + 0x54),*(int *)(iVar9 + 0x56),
                    *(int *)(iVar9 + 0x58));
    }
  }
  while (0 < *(int *)(iVar8 + 0x27e)) {
    puVar19 = (undefined4 *)FUN_1000_c6c2(param_1);
    pcVar16 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
    FUN_1038_4d1a((int)(undefined4 *)puVar19,(int)((ulong)puVar19 >> 0x10));
    if (puVar19 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar19 + 4);
      (*(code *)*puVar3)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,puVar19);
    }
  }
  if (lVar18 != 0) {
    puVar3 = (undefined2 *)((int)*param_2 + 0x30);
    (*(code *)*puVar3)(pcVar16,param_2,lVar18);
  }
  *(undefined2 *)(iVar8 + 0x252) = 0;
  return;
}


