
/* ==== FUN_1010_0dfe @ 1010:0dfe ==== 
 * signature: undefined __cdecl16far FUN_1010_0dfe(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1010:0dfe-1010:0ecf
 */

void __cdecl16far FUN_1010_0dfe(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = (int *)(*(code *)*(undefined2 *)(undefined2 *)param_1[1])();
  uVar4 = (undefined2)((ulong)piVar6 >> 0x10);
  piVar2 = (int *)piVar6;
  *piVar6 = 0;
  piVar2[1] = 0x1f;
  piVar2[2] = 0;
  piVar2[3] = 0x3f;
  piVar2[4] = 0;
  piVar2[5] = 0x1f;
  FUN_1010_068e((undefined4 *)CONCAT22(param_2,param_1),piVar6);
  iVar3 = FUN_1010_0aa4(param_1,param_2,(int)piVar2,uVar4,1,param_3);
  for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
    FUN_1010_0c2e((undefined4 *)CONCAT22(param_2,param_1),piVar2 + iVar5 * 10,uVar4,iVar5);
  }
  *(int *)(param_1 + 0x13) = iVar3;
  *(undefined2 *)((int)*param_1 + 0x14) = 0x5d;
  *(int *)((int)*param_1 + 0x16) = iVar3;
  puVar1 = (undefined2 *)((int)*param_1 + 4);
  (*(code *)*puVar1)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,param_2,1);
  return;
}


