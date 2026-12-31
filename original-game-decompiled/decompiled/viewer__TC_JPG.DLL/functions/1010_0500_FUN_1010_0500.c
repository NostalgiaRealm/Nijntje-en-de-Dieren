
/* ==== FUN_1010_0500 @ 1010:0500 ==== 
 * signature: undefined __cdecl16far FUN_1010_0500(int param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, int param_7)
 * body: 1010:0500-1010:05bc
 */

void __cdecl16far
FUN_1010_0500(int param_1,undefined2 param_2,int param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6,int param_7)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined2 *puVar8;
  byte *pbVar9;
  undefined2 uVar10;
  
  uVar10 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x144) >> 0x10);
  iVar5 = (int)*(undefined4 *)(param_1 + 0x144);
  iVar1 = *(int *)(iVar5 + 0x16);
  uVar10 = *(undefined2 *)(iVar5 + 0x18);
  iVar5 = *(int *)(param_1 + 0x42);
  for (iVar6 = 0; iVar6 < param_7; iVar6 = iVar6 + 1) {
    puVar8 = (undefined2 *)(iVar6 * 4 + param_3);
    pbVar9 = (byte *)*puVar8;
    uVar2 = puVar8[1];
    for (iVar4 = iVar5; iVar4 != 0; iVar4 = iVar4 + -1) {
      piVar7 = (int *)((*pbVar9 >> 1 & 0xfc) + iVar1);
      iVar3 = piVar7[1];
      piVar7 = (int *)(*piVar7 + (pbVar9[1] & 0xfc) * 0x10 + (pbVar9[2] >> 2 & 0xfe));
      *piVar7 = *piVar7 + 1;
      if (*piVar7 == 0) {
        *piVar7 = *piVar7 + -1;
      }
      pbVar9 = pbVar9 + 3;
    }
  }
  return;
}


