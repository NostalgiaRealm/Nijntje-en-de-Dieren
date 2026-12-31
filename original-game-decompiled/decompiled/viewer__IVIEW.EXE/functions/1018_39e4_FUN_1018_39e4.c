
/* ==== FUN_1018_39e4 @ 1018:39e4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_39e4(undefined2 * param_1)
 * body: 1018:39e4-1018:3a43
 */

undefined2 * __stdcall16far FUN_1018_39e4(undefined2 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  
  puVar3 = FUN_1018_1a3e(param_1);
  iVar2 = (int)((ulong)puVar3 >> 0x10);
  *param_1 = 0xb9d2;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x3c] = 0;
  ((undefined2 *)param_1)[0x3d] = 1;
  ((undefined2 *)param_1)[0x3e] = 1;
  puVar1 = (undefined2 *)FUN_1040_2bb2(0x18);
  if (iVar2 == 0 && puVar1 == (undefined2 *)0x0) {
    puVar3 = (undefined2 *)0x0;
  }
  else {
    puVar3 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar2,puVar1));
  }
  ((undefined2 *)param_1)[0x3f] = (undefined2 *)puVar3;
  ((undefined2 *)param_1)[0x40] = (int)((ulong)puVar3 >> 0x10);
  return param_1;
}


