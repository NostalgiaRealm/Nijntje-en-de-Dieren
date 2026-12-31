
/* ==== FUN_1040_79d8 @ 1040:79d8 ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_79d8(undefined4 * param_1, int param_2, int param_3, int param_4)
 * body: 1040:79d8-1040:7a33
 */

undefined4 * __stdcall16far FUN_1040_79d8(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  puVar2 = (undefined4 *)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != 0) {
    *(undefined2 *)param_1 = 0xe962;
    *(undefined2 *)((int)puVar2 + 2) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_703a((undefined2 *)CONCAT22(uVar3,puVar2 + 2));
  }
  FUN_1040_7398(param_1,0,param_3,param_4);
  iVar1 = *(int *)((int)*param_1 + 2);
  *(undefined2 *)(iVar1 + (int)puVar2) = 0xe95e;
  *(undefined2 *)((int)puVar2 + iVar1 + 2) =
       (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  return param_1;
}


