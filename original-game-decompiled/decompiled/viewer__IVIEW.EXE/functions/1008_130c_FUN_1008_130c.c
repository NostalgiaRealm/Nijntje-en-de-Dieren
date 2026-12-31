
/* ==== FUN_1008_130c @ 1008:130c ==== 
 * signature: undefined4 __stdcall16far FUN_1008_130c(undefined4 param_1, undefined2 param_2, undefined2 param_3, uint param_4, int param_5, int param_6, int param_7, uint param_8, int param_9)
 * body: 1008:130c-1008:1734
 */

undefined4 __stdcall16far
FUN_1008_130c(undefined4 param_1,undefined2 param_2,undefined2 param_3,uint param_4,int param_5,
             int param_6,int param_7,uint param_8,int param_9)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  long lVar19;
  undefined2 *puVar20;
  char *pcVar21;
  char *pcVar22;
  
  iVar10 = param_5 - (uint)(param_4 == 0);
  if ((param_9 < iVar10) || ((param_9 <= iVar10 && (param_8 < param_4 - 1)))) {
    uVar2 = param_8 + 1;
    param_9 = param_9 + (uint)(0xfffe < param_8);
    lVar19 = FUN_1040_5224(uVar2,param_9,0xc,0);
    if (*(int *)((int)lVar19 + param_6 + 8) == 0x35) {
      uVar16 = (undefined2)((ulong)param_1 >> 0x10);
      iVar10 = (int)param_1;
      if (*(int *)(iVar10 + 0x56) == 0 && *(int *)(iVar10 + 0x54) == 0) {
        iVar11 = param_7;
        puVar6 = (undefined2 *)FUN_1040_2bb2(0x5e);
        if (iVar11 == 0 && puVar6 == (undefined2 *)0x0) {
          puVar20 = (undefined2 *)0x0;
        }
        else {
          puVar20 = FUN_1010_58de((undefined2 *)CONCAT22(iVar11,puVar6));
        }
        *(undefined2 *)(iVar10 + 0x54) = (undefined2 *)puVar20;
        *(undefined2 *)(iVar10 + 0x56) = (int)((ulong)puVar20 >> 0x10);
        lVar19 = FUN_1040_5224(uVar2,param_9,0xc,0);
        puVar6 = (undefined2 *)((int)lVar19 + param_6);
        uVar18 = puVar6[1];
        uVar17 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x54) >> 0x10);
        iVar11 = (int)*(undefined4 *)(iVar10 + 0x54);
        *(undefined2 *)(iVar11 + 8) = *puVar6;
        *(undefined2 *)(iVar11 + 10) = uVar18;
        uVar18 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x54) >> 0x10);
        iVar11 = (int)*(undefined4 *)(iVar10 + 0x54);
        *(int *)(iVar11 + 4) = iVar10;
        *(undefined2 *)(iVar11 + 6) = uVar16;
      }
      lVar19 = FUN_1040_5224(uVar2,param_9,0xc,0);
      piVar7 = (int *)((int)lVar19 + param_6);
      iVar11 = *piVar7;
      iVar4 = piVar7[1];
      if (*(int *)((int)*(undefined4 *)(iVar10 + 0x54) + 0x5c) == 0) {
        iVar14 = iVar4;
        puVar8 = FUN_1040_2879(4);
        uVar18 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x54) >> 0x10);
        iVar12 = (int)*(undefined4 *)(iVar10 + 0x54);
        *(undefined2 *)(iVar12 + 0x54) = puVar8;
        *(int *)(iVar12 + 0x56) = iVar14;
        puVar8 = FUN_1040_2879(4);
        uVar18 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x54) >> 0x10);
        iVar12 = (int)*(undefined4 *)(iVar10 + 0x54);
        *(undefined2 *)(iVar12 + 0x58) = puVar8;
        *(int *)(iVar12 + 0x5a) = iVar14;
        puVar8 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar10 + 0x4c),*(int *)(iVar10 + 0x4e),
                               piVar7[2] + 1);
        *(undefined2 *)(iVar10 + 0x4c) = puVar8;
        *(int *)(iVar10 + 0x4e) = iVar14;
        FUN_1040_4b04((undefined2 *)
                      CONCAT22(*(undefined2 *)(iVar10 + 0x4e),
                               (undefined2 *)*(undefined2 *)(iVar10 + 0x4c)),
                      (undefined2 *)
                      CONCAT22(*(undefined2 *)(iVar10 + 0x82),
                               (undefined2 *)(iVar11 + *(int *)(iVar10 + 0x80))),piVar7[2]);
        *(undefined1 *)(piVar7[2] + (int)*(undefined4 *)(iVar10 + 0x4c)) = 0;
        FUN_1028_05f0((char *)CONCAT22(*(undefined2 *)(iVar10 + 0x4e),
                                       (char *)*(undefined2 *)(iVar10 + 0x4c)));
        FUN_1010_459e(CONCAT22(*(undefined2 *)(iVar10 + 0x4e),*(undefined2 *)(iVar10 + 0x4c)));
      }
      else {
        uVar18 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x54) >> 0x10);
        iVar12 = (int)*(undefined4 *)(iVar10 + 0x54);
        iVar14 = iVar4;
        puVar8 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar12 + 0x54),*(int *)(iVar12 + 0x56),
                               (*(int *)(iVar12 + 0x5c) + 1) * 4);
        *(undefined2 *)(iVar12 + 0x54) = puVar8;
        *(int *)(iVar12 + 0x56) = iVar14;
        uVar18 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x54) >> 0x10);
        iVar12 = (int)*(undefined4 *)(iVar10 + 0x54);
        puVar8 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar12 + 0x58),*(int *)(iVar12 + 0x5a),
                               (*(int *)(iVar12 + 0x5c) + 1) * 4);
        *(undefined2 *)(iVar12 + 0x58) = puVar8;
        *(int *)(iVar12 + 0x5a) = iVar14;
      }
      lVar19 = FUN_1040_5224(uVar2,param_9,0xc,0);
      iVar12 = (int)lVar19 + param_6;
      iVar14 = param_7;
      puVar8 = FUN_1040_2879(*(int *)(iVar12 + 4) + 1);
      uVar18 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x54) >> 0x10);
      iVar13 = (int)*(undefined4 *)(iVar10 + 0x54);
      uVar5 = *(undefined4 *)(iVar13 + 0x54);
      uVar17 = (undefined2)((ulong)uVar5 >> 0x10);
      iVar15 = (int)uVar5;
      iVar13 = *(int *)(iVar13 + 0x5c) * 4;
      *(undefined2 *)(iVar13 + iVar15) = puVar8;
      *(int *)(iVar13 + iVar15 + 2) = iVar14;
      uVar18 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x54) >> 0x10);
      iVar14 = (int)*(undefined4 *)(iVar10 + 0x54);
      uVar5 = *(undefined4 *)(iVar14 + 0x54);
      uVar17 = (undefined2)((ulong)uVar5 >> 0x10);
      iVar13 = (int)uVar5;
      iVar14 = *(int *)(iVar14 + 0x5c) * 4;
      FUN_1040_4b04((undefined2 *)
                    CONCAT22(*(undefined2 *)(iVar14 + iVar13 + 2),
                             (undefined2 *)*(undefined2 *)(iVar14 + iVar13)),
                    (undefined2 *)
                    CONCAT22(*(undefined2 *)(iVar10 + 0x82),
                             (undefined2 *)(iVar11 + *(int *)(iVar10 + 0x80))),*(int *)(iVar12 + 4))
      ;
      uVar18 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x54) >> 0x10);
      iVar14 = (int)*(undefined4 *)(iVar10 + 0x54);
      uVar5 = *(undefined4 *)(iVar14 + 0x54);
      uVar5 = *(undefined4 *)(*(int *)(iVar14 + 0x5c) * 4 + (int)uVar5);
      *(undefined1 *)((int)uVar5 + *(int *)(iVar12 + 4)) = 0;
      uVar18 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x54) >> 0x10);
      iVar14 = (int)*(undefined4 *)(iVar10 + 0x54);
      uVar5 = *(undefined4 *)(iVar14 + 0x54);
      uVar17 = (undefined2)((ulong)uVar5 >> 0x10);
      iVar12 = (int)uVar5;
      iVar14 = *(int *)(iVar14 + 0x5c) * 4;
      FUN_1028_05f0((char *)CONCAT22(*(undefined2 *)(iVar14 + iVar12 + 2),
                                     (char *)*(undefined2 *)(iVar14 + iVar12)));
      uVar18 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x54) >> 0x10);
      iVar14 = (int)*(undefined4 *)(iVar10 + 0x54);
      uVar5 = *(undefined4 *)(iVar14 + 0x54);
      uVar17 = (undefined2)((ulong)uVar5 >> 0x10);
      iVar12 = (int)uVar5;
      iVar14 = *(int *)(iVar14 + 0x5c) * 4;
      FUN_1010_459e(CONCAT22(*(undefined2 *)(iVar14 + iVar12 + 2),*(undefined2 *)(iVar14 + iVar12)))
      ;
      uVar18 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x54) >> 0x10);
      iVar14 = (int)*(undefined4 *)(iVar10 + 0x54);
      uVar5 = *(undefined4 *)(iVar14 + 0x58);
      uVar17 = (undefined2)((ulong)uVar5 >> 0x10);
      iVar12 = (int)uVar5;
      iVar14 = *(int *)(iVar14 + 0x5c) * 4;
      *(int *)(iVar14 + iVar12) = iVar11;
      *(int *)(iVar14 + iVar12 + 2) = iVar4;
      piVar1 = (int *)((int)*(undefined4 *)(iVar10 + 0x54) + 0x5c);
      *piVar1 = *piVar1 + 1;
      uVar3 = param_8 + 2;
      param_9 = param_9 + (uint)(0xfffe < uVar2);
      uVar2 = uVar3;
      if ((param_9 <= param_5) && ((param_9 < param_5 || (uVar3 < param_4)))) {
        uVar9 = FUN_1040_2cb8(s_<_title>_1058_1ed1);
        pcVar22 = (char *)s_Sound_Files____wav__1058_1053 + 5;
        pcVar21 = (char *)s_<_title>_1058_1eda;
        lVar19 = FUN_1040_5224(uVar3,param_9,0xc,0);
        iVar10 = FUN_1028_04a0(*(int *)((int)lVar19 + param_6) + *(int *)(iVar10 + 0x80),
                               *(int *)(iVar10 + 0x82),(char *)CONCAT22(pcVar22,pcVar21),uVar9);
        if (iVar10 != 0) {
          param_9 = param_9 + (uint)(0xfffe < uVar3);
          uVar2 = param_8 + 3;
        }
      }
    }
  }
  else {
    param_9 = param_9 + (uint)(0xfffe < param_8);
    uVar2 = param_8 + 1;
  }
  param_8 = uVar2;
  return CONCAT22(param_9,param_8);
}


