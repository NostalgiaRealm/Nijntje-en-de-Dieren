
/* ==== FUN_1008_20d0 @ 1008:20d0 ==== 
 * signature: undefined __cdecl16far FUN_1008_20d0(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, int param_5, undefined2 * param_6, int param_7)
 * body: 1008:20d0-1008:2272
 */

void __cdecl16far
FUN_1008_20d0(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,int param_5,
             undefined2 *param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined2 *puVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint *puVar23;
  uint *puVar24;
  uint uVar25;
  int *piVar26;
  undefined2 *puVar27;
  undefined1 *puVar28;
  undefined2 uVar29;
  undefined2 uVar30;
  
  uVar1 = *(uint *)(param_1 + 0x42);
  iVar2 = *(int *)(param_1 + 0xe2);
  uVar3 = *(undefined2 *)(param_1 + 0xe4);
  uVar29 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x140) >> 0x10);
  iVar22 = (int)*(undefined4 *)(param_1 + 0x140);
  iVar4 = *(int *)(iVar22 + 8);
  uVar5 = *(undefined2 *)(iVar22 + 10);
  iVar6 = *(int *)(iVar22 + 0xc);
  uVar7 = *(undefined2 *)(iVar22 + 0xe);
  iVar8 = *(int *)(iVar22 + 0x10);
  uVar9 = *(undefined2 *)(iVar22 + 0x12);
  iVar10 = *(int *)(iVar22 + 0x14);
  uVar29 = *(undefined2 *)(iVar22 + 0x16);
  while (puVar17 = param_6, param_7 = param_7 + -1, -1 < param_7) {
    iVar18 = param_5 * 4;
    uVar30 = (undefined2)((ulong)*param_3 >> 0x10);
    piVar26 = (int *)((int)*param_3 + iVar18);
    iVar22 = *piVar26;
    iVar11 = piVar26[1];
    uVar30 = (undefined2)((ulong)param_3[1] >> 0x10);
    piVar26 = (int *)((int)param_3[1] + iVar18);
    iVar12 = *piVar26;
    iVar13 = piVar26[1];
    uVar30 = (undefined2)((ulong)param_3[2] >> 0x10);
    piVar26 = (int *)((int)param_3[2] + iVar18);
    iVar14 = *piVar26;
    iVar15 = piVar26[1];
    uVar30 = (undefined2)((ulong)param_3[3] >> 0x10);
    piVar26 = (int *)((int)param_3[3] + iVar18);
    iVar18 = *piVar26;
    iVar16 = piVar26[1];
    param_5 = param_5 + 1;
    uVar30 = (undefined2)((ulong)param_6 >> 0x10);
    puVar27 = (undefined2 *)param_6;
    param_6 = (undefined2 *)CONCAT22(uVar30,puVar27 + 2);
    puVar28 = (undefined1 *)*puVar17;
    uVar30 = puVar27[1];
    for (uVar25 = 0; uVar25 < uVar1; uVar25 = uVar25 + 1) {
      uVar19 = (uint)*(byte *)(iVar22 + uVar25);
      uVar20 = (uint)*(byte *)(iVar12 + uVar25);
      uVar21 = (uint)*(byte *)(iVar14 + uVar25);
      *puVar28 = *(undefined1 *)(((iVar2 - *(int *)(uVar21 * 2 + iVar4)) - uVar19) + 0xff);
      puVar23 = (uint *)(uVar20 * 4 + iVar10);
      puVar24 = (uint *)(uVar21 * 4 + iVar8);
      puVar28[1] = *(undefined1 *)
                    (((iVar2 - (puVar23[1] + puVar24[1] + (uint)CARRY2(*puVar23,*puVar24))) - uVar19
                     ) + 0xff);
      puVar28[2] = *(undefined1 *)(((iVar2 - *(int *)(uVar20 * 2 + iVar6)) - uVar19) + 0xff);
      puVar28[3] = *(undefined1 *)(iVar18 + uVar25);
      puVar28 = puVar28 + 4;
    }
  }
  return;
}


