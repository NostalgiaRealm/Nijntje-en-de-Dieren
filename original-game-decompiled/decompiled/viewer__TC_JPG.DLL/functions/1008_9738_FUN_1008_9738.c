
/* ==== FUN_1008_9738 @ 1008:9738 ==== 
 * signature: undefined __cdecl16far FUN_1008_9738(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5, undefined2 param_6, int * param_7)
 * body: 1008:9738-1008:97c4
 */

void __cdecl16far
FUN_1008_9738(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,int param_5,
             undefined2 param_6,int *param_7)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined1 *puVar11;
  
  iVar2 = *param_7;
  iVar3 = ((int *)param_7)[1];
  for (iVar7 = 0; iVar7 < *(int *)(param_1 + 0xdc); iVar7 = iVar7 + 1) {
    puVar9 = (undefined2 *)(iVar7 * 4 + param_5);
    uVar4 = puVar9[1];
    puVar10 = (undefined2 *)(iVar7 * 4 + iVar2);
    puVar8 = (undefined1 *)*puVar10;
    uVar5 = puVar10[1];
    puVar6 = puVar8 + *(int *)(param_1 + 0x42);
    puVar11 = (undefined1 *)*puVar9;
    for (; puVar8 < puVar6; puVar8 = puVar8 + 2) {
      uVar1 = *puVar11;
      *puVar8 = uVar1;
      puVar8[1] = uVar1;
      puVar11 = puVar11 + 1;
    }
  }
  return;
}


