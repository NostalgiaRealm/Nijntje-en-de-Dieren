
/* ==== FUN_1008_200c @ 1008:200c ==== 
 * signature: undefined __cdecl16far FUN_1008_200c(int param_1, undefined2 param_2, int param_3, undefined2 param_4, int param_5, int * param_6, int param_7)
 * body: 1008:200c-1008:20a4
 */

void __cdecl16far
FUN_1008_200c(int param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5,int *param_6
             ,int param_7)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined1 *puVar9;
  undefined2 uVar10;
  int local_e;
  
  iVar1 = *(int *)(param_1 + 0x18);
  iVar2 = *(int *)(param_1 + 0x42);
  while( true ) {
    param_7 = param_7 + -1;
    if (param_7 < 0) break;
    for (local_e = 0; local_e < iVar1; local_e = local_e + 1) {
      uVar5 = *(undefined4 *)(local_e * 4 + param_3);
      uVar10 = (undefined2)((ulong)uVar5 >> 0x10);
      puVar8 = (undefined2 *)((int)uVar5 + param_5 * 4);
      uVar3 = puVar8[1];
      iVar4 = ((int *)param_6)[1];
      puVar6 = (undefined1 *)(*param_6 + local_e);
      puVar9 = (undefined1 *)*puVar8;
      for (iVar7 = iVar2; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar6 = *puVar9;
        puVar6 = puVar6 + iVar1;
        puVar9 = puVar9 + 1;
      }
    }
    param_5 = param_5 + 1;
    param_6 = (int *)CONCAT22(param_6._2_2_,(int *)param_6 + 2);
  }
  return;
}


