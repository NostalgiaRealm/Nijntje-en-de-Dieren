
/* ==== FUN_1008_eadc @ 1008:eadc ==== 
 * signature: undefined __cdecl16far FUN_1008_eadc(int param_1, undefined2 param_2, int param_3, undefined2 param_4, int param_5, undefined2 param_6, int param_7)
 * body: 1008:eadc-1008:ebc3
 */

void __cdecl16far
FUN_1008_eadc(int param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5,
             undefined2 param_6,int param_7)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  undefined2 *puVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  undefined2 uVar18;
  undefined4 local_c;
  
  piVar9 = (int *)*(undefined4 *)((int)*(undefined4 *)(param_1 + 0x144) + 0x16);
  uVar18 = (undefined2)((ulong)piVar9 >> 0x10);
  piVar11 = (int *)piVar9;
  iVar2 = *piVar9;
  iVar3 = piVar11[1];
  iVar4 = piVar11[2];
  iVar5 = piVar11[3];
  iVar6 = piVar11[4];
  iVar7 = piVar11[5];
  iVar8 = *(int *)(param_1 + 0x42);
  for (iVar12 = 0; iVar12 < param_7; iVar12 = iVar12 + 1) {
    puVar13 = (undefined2 *)(iVar12 * 4 + param_3);
    pbVar16 = (byte *)*puVar13;
    uVar18 = puVar13[1];
    puVar13 = (undefined2 *)(iVar12 * 4 + param_5);
    local_c = (char *)CONCAT22(puVar13[1],(char *)*puVar13);
    for (iVar17 = iVar8; pcVar10 = local_c, iVar17 != 0; iVar17 = iVar17 + -1) {
      pbVar14 = pbVar16 + 1;
      pbVar1 = pbVar16;
      pbVar15 = pbVar16 + 2;
      pbVar16 = pbVar16 + 3;
      local_c = (char *)CONCAT22(local_c._2_2_,(char *)local_c + 1);
      *pcVar10 = *(char *)((uint)*pbVar1 + iVar2) + *(char *)((uint)*pbVar14 + iVar4) +
                 *(char *)((uint)*pbVar15 + iVar6);
    }
  }
  return;
}


