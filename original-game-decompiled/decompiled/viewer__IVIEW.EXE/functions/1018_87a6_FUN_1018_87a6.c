
/* ==== FUN_1018_87a6 @ 1018:87a6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_87a6(undefined2 * param_1)
 * body: 1018:87a6-1018:8812
 */

undefined2 * __stdcall16far FUN_1018_87a6(undefined2 *param_1)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = FUN_1018_4a78(param_1);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  *param_1 = 0xc2e6;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x2c] = 0;
  ((undefined2 *)param_1)[0x2d] = 0;
  puVar1 = FUN_1040_2879(5);
  ((undefined2 *)param_1)[0x2e] = puVar1;
  ((undefined2 *)param_1)[0x2f] = uVar2;
  FUN_1040_2c52((char *)CONCAT22(uVar2,(char *)((undefined2 *)param_1)[0x2e]),(char *)0x10583a16);
  ((undefined2 *)param_1)[0x31] = 0;
  ((undefined2 *)param_1)[0x30] = 1;
  ((undefined2 *)param_1)[0x32] = 0;
  ((undefined2 *)param_1)[0x34] = 0;
  ((undefined2 *)param_1)[0x33] = 0;
  return param_1;
}


