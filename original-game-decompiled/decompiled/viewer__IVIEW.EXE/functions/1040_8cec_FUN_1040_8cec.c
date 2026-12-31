
/* ==== FUN_1040_8cec @ 1040:8cec ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_8cec(undefined4 * param_1, int param_2)
 * body: 1040:8cec-1040:8d78
 */

undefined4 * __stdcall16far FUN_1040_8cec(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int in_DX;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  
  puVar3 = (undefined4 *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != 0) {
    *(undefined2 *)param_1 = 0xe9a6;
    *(undefined2 *)((int)puVar3 + 2) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    puVar5 = FUN_1040_703a((undefined2 *)CONCAT22(uVar4,puVar3 + 2));
    in_DX = (int)((ulong)puVar5 >> 0x10);
  }
  puVar2 = (undefined2 *)FUN_1040_2bb2(0x2e);
  if (in_DX == 0 && puVar2 == (undefined2 *)0x0) {
    puVar5 = (undefined2 *)0x0;
  }
  else {
    puVar5 = FUN_1040_8494((undefined2 *)CONCAT22(in_DX,puVar2));
  }
  FUN_1040_7398(param_1,0,(int)(undefined2 *)puVar5,(int)((ulong)puVar5 >> 0x10));
  iVar1 = *(int *)((int)*param_1 + 2);
  *(undefined2 *)(iVar1 + (int)puVar3) = 0xe9a2;
  *(undefined2 *)((int)puVar3 + iVar1 + 2) =
       (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  *(undefined2 *)((int)puVar3 + iVar1 + 0x12) = 1;
  return param_1;
}


