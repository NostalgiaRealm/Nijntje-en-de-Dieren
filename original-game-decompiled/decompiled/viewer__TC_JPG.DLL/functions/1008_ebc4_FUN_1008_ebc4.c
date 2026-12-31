
/* ==== FUN_1008_ebc4 @ 1008:ebc4 ==== 
 * signature: undefined __cdecl16far FUN_1008_ebc4(int param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined4 param_5, int param_6)
 * body: 1008:ebc4-1008:ed27
 */

void __cdecl16far
FUN_1008_ebc4(int param_1,undefined2 param_2,int param_3,undefined2 param_4,undefined4 param_5,
             int param_6)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  byte *pbVar14;
  undefined2 *puVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  undefined2 uVar19;
  uint local_4;
  
  iVar1 = *(int *)(param_1 + 0x144);
  uVar2 = *(undefined2 *)(param_1 + 0x146);
  iVar3 = *(int *)(param_1 + 0x46);
  uVar4 = *(uint *)(param_1 + 0x42);
  for (iVar18 = 0; iVar18 < param_6; iVar18 = iVar18 + 1) {
    puVar15 = (undefined2 *)(iVar18 * 4 + (int)param_5);
    FUN_1010_1f4a((undefined2 *)*puVar15,puVar15[1],uVar4);
    iVar5 = *(int *)(iVar1 + 0x24);
    for (iVar16 = 0; iVar16 < iVar3; iVar16 = iVar16 + 1) {
      piVar17 = (int *)(iVar18 * 4 + param_3);
      iVar6 = piVar17[1];
      pbVar14 = (byte *)(*piVar17 + iVar16);
      puVar15 = (undefined2 *)((int)param_5 + iVar18 * 4);
      pcVar13 = (char *)*puVar15;
      uVar7 = puVar15[1];
      uVar19 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x16) >> 0x10);
      piVar17 = (int *)((int)*(undefined4 *)(iVar1 + 0x16) + iVar16 * 4);
      iVar8 = *piVar17;
      iVar9 = piVar17[1];
      piVar17 = (int *)(iVar1 + 0x26 + iVar16 * 4);
      iVar10 = *piVar17;
      iVar11 = piVar17[1];
      uVar12 = 0;
      for (local_4 = uVar4; local_4 != 0; local_4 = local_4 - 1) {
        *pcVar13 = *pcVar13 +
                   *(char *)(*(int *)(uVar12 * 2 + iVar10 + iVar5 * 0x20) + (uint)*pbVar14 + iVar8);
        pbVar14 = pbVar14 + iVar3;
        pcVar13 = pcVar13 + 1;
        uVar12 = (byte)((char)uVar12 + 1) & 0xf;
      }
    }
    *(uint *)(iVar1 + 0x24) = (byte)((char)iVar5 + 1) & 0xf;
  }
  return;
}


