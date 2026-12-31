
/* ==== FUN_1010_1324 @ 1010:1324 ==== 
 * signature: undefined __cdecl16far FUN_1010_1324(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 1010:1324-1010:144f
 */

void __cdecl16far FUN_1010_1324(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 *puVar8;
  byte *pbVar9;
  undefined2 uVar10;
  undefined1 local_194 [256];
  byte local_94 [128];
  int local_14;
  undefined2 local_12;
  byte *local_10;
  int local_a;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x144);
  uVar7 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar4 = (int)uVar1;
  local_14 = *(int *)(iVar4 + 0x16);
  local_12 = *(undefined2 *)(iVar4 + 0x18);
  pbVar9 = local_94;
  puVar8 = local_194;
  iVar3 = (param_4 >> 2) * 0x20 + 4;
  iVar5 = (param_3 >> 3) * 0x20 + 2;
  iVar4 = (param_2 >> 2) * 0x20 + 4;
  uVar7 = unaff_SS;
  uVar10 = unaff_SS;
  iVar2 = FUN_1010_0ed0(param_1,iVar4,iVar5,iVar3,(undefined1 *)CONCAT22(unaff_SS,puVar8));
  FUN_1010_10e4(param_1,iVar4,iVar5,iVar3,iVar2,(int)puVar8,uVar7,pbVar9,uVar10);
  local_10 = local_94;
  for (local_a = 0; local_a < 4; local_a = local_a + 1) {
    iVar4 = 0;
    do {
      piVar6 = (int *)((local_a + (param_2 >> 2) * 4) * 4 + local_14);
      iVar2 = piVar6[1];
      piVar6 = (int *)(*piVar6 + (((param_3 >> 3) * 8 + iVar4) * 0x20 + (param_4 >> 2) * 4) * 2);
      for (iVar3 = 0; iVar3 < 4; iVar3 = iVar3 + 1) {
        *piVar6 = *local_10 + 1;
        piVar6 = piVar6 + 1;
        local_10 = local_10 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 8);
  }
  return;
}


