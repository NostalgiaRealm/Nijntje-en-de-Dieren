
/* ==== FUN_1040_a6e4 @ 1040:a6e4 ==== 
 * signature: undefined __stdcall16far FUN_1040_a6e4(undefined2 * param_1)
 * body: 1040:a6e4-1040:a732
 */

void __stdcall16far FUN_1040_a6e4(undefined2 *param_1)

{
  int *piVar1;
  undefined2 *puVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined2 *)param_1;
  *param_1 = 0xa656;
  puVar2[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  piVar1 = (int *)((int)*(undefined4 *)(puVar2 + 2) + 0xe);
  *piVar1 = *piVar1 + -1;
  piVar1 = *(int **)(puVar2 + 2);
  iVar5 = (int)((ulong)piVar1 >> 0x10);
  piVar3 = (int *)piVar1;
  if (piVar3[7] == 0) {
    if (iVar5 != 0 || piVar3 != (int *)0x0) {
      FUN_1008_a962(piVar1);
      FUN_1040_2ba0(piVar3,iVar5);
    }
  }
  return;
}


