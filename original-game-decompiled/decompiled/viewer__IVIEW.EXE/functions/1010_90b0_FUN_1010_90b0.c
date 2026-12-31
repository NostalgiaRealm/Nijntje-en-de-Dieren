
/* ==== FUN_1010_90b0 @ 1010:90b0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_90b0(undefined2 * param_1)
 * body: 1010:90b0-1010:911e
 */

undefined2 * __stdcall16far FUN_1010_90b0(undefined2 *param_1)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = FUN_1010_4fc0(param_1);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  *param_1 = 0xaca6;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x2a] = 0;
  ((undefined2 *)param_1)[0x2b] = 0;
  ((undefined2 *)param_1)[0x2c] = 2;
  ((undefined2 *)param_1)[0x2d] = 0xff9c;
  ((undefined2 *)param_1)[0x2e] = 300;
  puVar1 = FUN_1040_2879(5);
  ((undefined2 *)param_1)[0x2f] = puVar1;
  ((undefined2 *)param_1)[0x30] = uVar2;
  FUN_1040_2c52((char *)CONCAT22(uVar2,(char *)((undefined2 *)param_1)[0x2f]),(char *)0x1058318a);
  ((undefined2 *)param_1)[0x31] = 1;
  ((undefined2 *)param_1)[0x32] = 0;
  return param_1;
}


