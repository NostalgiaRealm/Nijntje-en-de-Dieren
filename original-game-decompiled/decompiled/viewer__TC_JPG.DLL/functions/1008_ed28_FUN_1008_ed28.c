
/* ==== FUN_1008_ed28 @ 1008:ed28 ==== 
 * signature: undefined __cdecl16far FUN_1008_ed28(int param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined4 param_5, int param_6)
 * body: 1008:ed28-1008:eec6
 */

void __cdecl16far
FUN_1008_ed28(int param_1,undefined2 param_2,int param_3,undefined2 param_4,undefined4 param_5,
             int param_6)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined2 uVar14;
  int iVar15;
  undefined2 uVar16;
  int *piVar17;
  int iVar18;
  char *pcVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int *piVar23;
  undefined2 *puVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  undefined2 uVar28;
  undefined2 uVar29;
  undefined4 local_e;
  int local_a;
  
  iVar2 = *(int *)(param_1 + 0x144);
  uVar3 = *(undefined2 *)(param_1 + 0x146);
  piVar17 = (int *)*(undefined4 *)(iVar2 + 0x16);
  uVar28 = (undefined2)((ulong)piVar17 >> 0x10);
  piVar23 = (int *)piVar17;
  iVar4 = *piVar17;
  iVar5 = piVar23[1];
  iVar6 = piVar23[2];
  iVar7 = piVar23[3];
  iVar8 = piVar23[4];
  iVar9 = piVar23[5];
  iVar10 = *(int *)(param_1 + 0x42);
  for (iVar22 = 0; iVar22 < param_6; iVar22 = iVar22 + 1) {
    iVar11 = *(int *)(iVar2 + 0x24);
    puVar24 = (undefined2 *)(iVar22 * 4 + param_3);
    pbVar27 = (byte *)*puVar24;
    uVar28 = puVar24[1];
    uVar29 = (undefined2)((ulong)param_5 >> 0x10);
    puVar24 = (undefined2 *)((int)param_5 + iVar22 * 4);
    local_e = (char *)CONCAT22(puVar24[1],(char *)*puVar24);
    iVar20 = iVar11 * 0x20;
    iVar12 = *(int *)(iVar2 + 0x26);
    uVar29 = *(undefined2 *)(iVar2 + 0x28);
    iVar13 = *(int *)(iVar2 + 0x2a);
    uVar14 = *(undefined2 *)(iVar2 + 0x2c);
    iVar15 = *(int *)(iVar2 + 0x2e);
    uVar16 = *(undefined2 *)(iVar2 + 0x30);
    uVar21 = 0;
    for (local_a = iVar10; pcVar19 = local_e, local_a != 0; local_a = local_a + -1) {
      pbVar25 = pbVar27 + 1;
      pbVar1 = pbVar27;
      iVar18 = uVar21 * 2;
      pbVar26 = pbVar27 + 2;
      pbVar27 = pbVar27 + 3;
      local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
      *pcVar19 = *(char *)(*(int *)(iVar18 + iVar20 + iVar12) + (uint)*pbVar1 + iVar4) +
                 *(char *)(*(int *)(iVar18 + iVar20 + iVar13) + (uint)*pbVar25 + iVar6) +
                 *(char *)(*(int *)(iVar18 + iVar20 + iVar15) + (uint)*pbVar26 + iVar8);
      uVar21 = (byte)((char)uVar21 + 1) & 0xf;
    }
    *(uint *)(iVar2 + 0x24) = (byte)((char)iVar11 + 1) & 0xf;
  }
  return;
}


