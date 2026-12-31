
/* ==== FUN_1008_1e8c @ 1008:1e8c ==== 
 * signature: undefined __cdecl16far FUN_1008_1e8c(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, int param_5, undefined2 * param_6, int param_7)
 * body: 1008:1e8c-1008:200a
 */

void __cdecl16far
FUN_1008_1e8c(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,int param_5,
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
  undefined2 *puVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint *puVar21;
  uint *puVar22;
  uint uVar23;
  int *piVar24;
  undefined2 *puVar25;
  undefined1 *puVar26;
  undefined2 uVar27;
  undefined2 uVar28;
  
  uVar1 = *(uint *)(param_1 + 0x42);
  iVar2 = *(int *)(param_1 + 0xe2);
  uVar3 = *(undefined2 *)(param_1 + 0xe4);
  uVar27 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x140) >> 0x10);
  iVar20 = (int)*(undefined4 *)(param_1 + 0x140);
  iVar4 = *(int *)(iVar20 + 8);
  uVar5 = *(undefined2 *)(iVar20 + 10);
  iVar6 = *(int *)(iVar20 + 0xc);
  uVar7 = *(undefined2 *)(iVar20 + 0xe);
  iVar8 = *(int *)(iVar20 + 0x10);
  uVar9 = *(undefined2 *)(iVar20 + 0x12);
  iVar10 = *(int *)(iVar20 + 0x14);
  uVar27 = *(undefined2 *)(iVar20 + 0x16);
  while( true ) {
    puVar15 = param_6;
    param_7 = param_7 + -1;
    if (param_7 < 0) break;
    iVar16 = param_5 * 4;
    uVar28 = (undefined2)((ulong)*param_3 >> 0x10);
    piVar24 = (int *)((int)*param_3 + iVar16);
    iVar20 = *piVar24;
    iVar11 = piVar24[1];
    uVar28 = (undefined2)((ulong)param_3[1] >> 0x10);
    piVar24 = (int *)((int)param_3[1] + iVar16);
    iVar12 = *piVar24;
    iVar13 = piVar24[1];
    uVar28 = (undefined2)((ulong)param_3[2] >> 0x10);
    piVar24 = (int *)((int)param_3[2] + iVar16);
    iVar16 = *piVar24;
    iVar14 = piVar24[1];
    param_5 = param_5 + 1;
    uVar28 = (undefined2)((ulong)param_6 >> 0x10);
    puVar25 = (undefined2 *)param_6;
    param_6 = (undefined2 *)CONCAT22(uVar28,puVar25 + 2);
    puVar26 = (undefined1 *)*puVar15;
    uVar28 = puVar25[1];
    for (uVar23 = 0; uVar23 < uVar1; uVar23 = uVar23 + 1) {
      uVar17 = (uint)*(byte *)(iVar20 + uVar23);
      uVar18 = (uint)*(byte *)(iVar12 + uVar23);
      uVar19 = (uint)*(byte *)(iVar16 + uVar23);
      *puVar26 = *(undefined1 *)(*(int *)(uVar19 * 2 + iVar4) + uVar17 + iVar2);
      puVar21 = (uint *)(uVar18 * 4 + iVar10);
      puVar22 = (uint *)(uVar19 * 4 + iVar8);
      puVar26[1] = *(undefined1 *)
                    (puVar21[1] + puVar22[1] + (uint)CARRY2(*puVar21,*puVar22) + iVar2 + uVar17);
      puVar26[2] = *(undefined1 *)(*(int *)(uVar18 * 2 + iVar6) + iVar2 + uVar17);
      puVar26 = puVar26 + 3;
    }
  }
  return;
}


