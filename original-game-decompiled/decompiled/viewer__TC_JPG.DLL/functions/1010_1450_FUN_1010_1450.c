
/* ==== FUN_1010_1450 @ 1010:1450 ==== 
 * signature: undefined __cdecl16far FUN_1010_1450(int param_1, undefined2 param_2, int param_3, undefined2 param_4, int param_5, undefined2 param_6, int param_7)
 * body: 1010:1450-1010:1551
 */

void __cdecl16far
FUN_1010_1450(int param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5,
             undefined2 param_6,int param_7)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  undefined2 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  undefined2 uVar14;
  undefined4 local_16;
  undefined4 local_10;
  
  uVar14 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x144) >> 0x10);
  iVar7 = (int)*(undefined4 *)(param_1 + 0x144);
  iVar2 = *(int *)(iVar7 + 0x16);
  uVar14 = *(undefined2 *)(iVar7 + 0x18);
  iVar3 = *(int *)(param_1 + 0x42);
  for (iVar7 = 0; iVar7 < param_7; iVar7 = iVar7 + 1) {
    puVar9 = (undefined2 *)(iVar7 * 4 + param_3);
    pbVar12 = (byte *)*puVar9;
    uVar4 = puVar9[1];
    puVar9 = (undefined2 *)(iVar7 * 4 + param_5);
    local_16 = (char *)CONCAT22(puVar9[1],(char *)*puVar9);
    for (iVar13 = iVar3; pcVar6 = local_16, iVar13 != 0; iVar13 = iVar13 + -1) {
      pbVar10 = pbVar12 + 1;
      pbVar1 = pbVar12;
      pbVar11 = pbVar12 + 2;
      pbVar12 = pbVar12 + 3;
      piVar8 = (int *)((uint)(*pbVar1 >> 3) * 4 + iVar2);
      iVar5 = piVar8[1];
      piVar8 = (int *)(*piVar8 + ((uint)(*pbVar10 >> 2) * 0x20 + (uint)(*pbVar11 >> 3)) * 2);
      local_10 = (int *)CONCAT22(iVar5,piVar8);
      if (*piVar8 == 0) {
        FUN_1010_1324(CONCAT22(param_2,param_1),(uint)(*pbVar1 >> 3),(uint)(*pbVar10 >> 2),
                      (uint)(*pbVar11 >> 3));
      }
      local_16 = (char *)CONCAT22(local_16._2_2_,(char *)local_16 + 1);
      *pcVar6 = (char)*local_10 + -1;
    }
  }
  return;
}


