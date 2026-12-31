
/* ==== FUN_1018_76b2 @ 1018:76b2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_76b2(undefined2 * param_1)
 * body: 1018:76b2-1018:7731
 */

undefined2 * __stdcall16far FUN_1018_76b2(undefined2 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  
  puVar3 = FUN_1018_4a78(param_1);
  iVar2 = (int)((ulong)puVar3 >> 0x10);
  *param_1 = 0xc02e;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x2d] = 0;
  ((undefined2 *)param_1)[0x2c] = 0;
  ((undefined2 *)param_1)[0x2e] = 1;
  ((undefined2 *)param_1)[0x30] = 0;
  ((undefined2 *)param_1)[0x2f] = 0;
  puVar1 = (undefined2 *)FUN_1040_2bb2(0x18);
  if (iVar2 == 0 && puVar1 == (undefined2 *)0x0) {
    puVar3 = (undefined2 *)0x0;
  }
  else {
    puVar3 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar2,puVar1));
  }
  ((undefined2 *)param_1)[0x31] = (undefined2 *)puVar3;
  ((undefined2 *)param_1)[0x32] = (int)((ulong)puVar3 >> 0x10);
  *(undefined2 *)((int)*(undefined4 *)((undefined2 *)param_1 + 0x31) + 0x14) = 0;
  *(undefined2 *)((int)*(undefined4 *)((undefined2 *)param_1 + 0x31) + 0x16) = 0;
  return param_1;
}


