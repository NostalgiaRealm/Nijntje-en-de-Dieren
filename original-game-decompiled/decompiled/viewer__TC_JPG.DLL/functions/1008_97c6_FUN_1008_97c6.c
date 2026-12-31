
/* ==== FUN_1008_97c6 @ 1008:97c6 ==== 
 * signature: undefined __cdecl16far FUN_1008_97c6(undefined4 param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5, int * param_6)
 * body: 1008:97c6-1008:9889
 */

void __cdecl16far
FUN_1008_97c6(undefined4 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5,int *param_6)

{
  undefined1 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int local_12;
  
  puVar2 = (undefined2 *)*param_6;
  iVar3 = ((int *)param_6)[1];
  local_12 = 0;
  for (iVar8 = 0; iVar8 < *(int *)((int)param_1 + 0xdc); iVar8 = iVar8 + 2) {
    puVar7 = (undefined2 *)(local_12 * 4 + param_4);
    uVar4 = puVar7[1];
    puVar9 = (undefined1 *)puVar2[iVar8 * 2];
    uVar5 = (puVar2 + iVar8 * 2)[1];
    puVar6 = puVar9 + *(int *)((int)param_1 + 0x42);
    puVar10 = (undefined1 *)*puVar7;
    for (; puVar9 < puVar6; puVar9 = puVar9 + 2) {
      uVar1 = *puVar10;
      *puVar9 = uVar1;
      puVar9[1] = uVar1;
      puVar10 = puVar10 + 1;
    }
    FUN_1010_1ed4((int)puVar2,iVar3,iVar8,(undefined2 *)CONCAT22(iVar3,puVar2),iVar8 + 1,1,
                  *(int *)((int)param_1 + 0x42));
    local_12 = local_12 + 1;
  }
  return;
}


