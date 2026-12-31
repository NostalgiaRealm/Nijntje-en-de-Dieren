
/* ==== FUN_1008_a9b6 @ 1008:a9b6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_a9b6(undefined2 * param_1, undefined4 param_2)
 * body: 1008:a9b6-1008:aa29
 */

undefined2 * __stdcall16far FUN_1008_a9b6(undefined2 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined2 *)param_1;
  *param_1 = 0xa656;
  puVar3[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  piVar1 = (int *)((int)*(undefined4 *)(iVar4 + 4) + 0xe);
  *piVar1 = *piVar1 + 1;
  piVar1 = (int *)((int)*(undefined4 *)(puVar3 + 2) + 0xe);
  *piVar1 = *piVar1 + -1;
  piVar1 = *(int **)(puVar3 + 2);
  iVar8 = (int)((ulong)piVar1 >> 0x10);
  piVar5 = (int *)piVar1;
  if (piVar5[7] == 0) {
    if (iVar8 != 0 || piVar5 != (int *)0x0) {
      FUN_1008_a962(piVar1);
      FUN_1040_2ba0(piVar5,iVar8);
    }
  }
  uVar2 = *(undefined2 *)(iVar4 + 6);
  puVar3[2] = *(undefined2 *)(iVar4 + 4);
  puVar3[3] = uVar2;
  return param_1;
}


