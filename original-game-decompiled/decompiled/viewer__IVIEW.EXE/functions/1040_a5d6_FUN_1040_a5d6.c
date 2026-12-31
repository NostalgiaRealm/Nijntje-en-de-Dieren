
/* ==== FUN_1040_a5d6 @ 1040:a5d6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_a5d6(undefined2 * param_1, byte param_2)
 * body: 1040:a5d6-1040:a62a
 */

undefined2 * __stdcall16far FUN_1040_a5d6(undefined2 *param_1,byte param_2)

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
  iVar5 = (int)((ulong)*(int **)(puVar2 + 2) >> 0x10);
  piVar3 = (int *)*(int **)(puVar2 + 2);
  if ((piVar3[7] == 0) && (iVar5 != 0 || piVar3 != (int *)0x0)) {
    FUN_1040_a62c(piVar3,iVar5,1);
  }
  if ((param_2 & 1) != 0) {
    FUN_1040_2ba0(puVar2,uVar4);
  }
  return param_1;
}


