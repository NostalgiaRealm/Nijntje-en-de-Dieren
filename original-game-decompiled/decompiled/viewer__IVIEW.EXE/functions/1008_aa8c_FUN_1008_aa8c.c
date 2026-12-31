
/* ==== FUN_1008_aa8c @ 1008:aa8c ==== 
 * signature: undefined4 __stdcall16far FUN_1008_aa8c(undefined4 param_1, undefined4 param_2)
 * body: 1008:aa8c-1008:aaf1
 */

undefined4 __stdcall16far FUN_1008_aa8c(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  piVar1 = (int *)((int)*(undefined4 *)(iVar3 + 4) + 0xe);
  *piVar1 = *piVar1 + 1;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  piVar1 = (int *)((int)*(undefined4 *)(iVar4 + 4) + 0xe);
  *piVar1 = *piVar1 + -1;
  piVar1 = (int *)*(undefined4 *)(iVar4 + 4);
  iVar8 = (int)((ulong)piVar1 >> 0x10);
  piVar5 = (int *)piVar1;
  if (piVar5[7] == 0) {
    if (iVar8 != 0 || piVar5 != (int *)0x0) {
      FUN_1008_a962(piVar1);
      FUN_1040_2ba0(piVar5,iVar8);
    }
  }
  uVar2 = *(undefined2 *)(iVar3 + 6);
  *(undefined2 *)(iVar4 + 4) = *(undefined2 *)(iVar3 + 4);
  *(undefined2 *)(iVar4 + 6) = uVar2;
  return param_1;
}


