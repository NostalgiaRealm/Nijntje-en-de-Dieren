
/* ==== FUN_1040_7f50 @ 1040:7f50 ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_7f50(undefined4 * param_1, int param_2)
 * body: 1040:7f50-1040:7fa5
 */

undefined4 * __stdcall16far FUN_1040_7f50(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  puVar2 = (undefined4 *)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != 0) {
    *(undefined2 *)param_1 = 0xe972;
    *(undefined2 *)((int)puVar2 + 2) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_703a((undefined2 *)CONCAT22(uVar3,(undefined2 *)((int)puVar2 + 6)));
  }
  FUN_1040_7d1e(param_1,0);
  iVar1 = *(int *)((int)*param_1 + 2);
  *(undefined2 *)(iVar1 + (int)puVar2) = 0xe96e;
  *(undefined2 *)((int)puVar2 + iVar1 + 2) =
       (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  return param_1;
}


