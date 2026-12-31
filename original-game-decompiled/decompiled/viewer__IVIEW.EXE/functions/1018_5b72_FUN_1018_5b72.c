
/* ==== FUN_1018_5b72 @ 1018:5b72 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_5b72(undefined2 * param_1)
 * body: 1018:5b72-1018:5bd0
 */

undefined2 * __stdcall16far FUN_1018_5b72(undefined2 *param_1)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = FUN_1018_4a78(param_1);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  *param_1 = 0xc186;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x2c] = 9;
  puVar1 = FUN_1040_2879(5);
  ((undefined2 *)param_1)[0x2d] = puVar1;
  ((undefined2 *)param_1)[0x2e] = uVar2;
  FUN_1040_2c52((char *)CONCAT22(uVar2,(char *)((undefined2 *)param_1)[0x2d]),(char *)0x10583832);
  ((undefined2 *)param_1)[0x30] = 0;
  ((undefined2 *)param_1)[0x2f] = 1;
  ((undefined2 *)param_1)[0x31] = 0;
  return param_1;
}


