
/* ==== FUN_1018_8bb6 @ 1018:8bb6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_8bb6(undefined2 * param_1)
 * body: 1018:8bb6-1018:8c17
 */

undefined2 * __stdcall16far FUN_1018_8bb6(undefined2 *param_1)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = FUN_1010_4fc0(param_1);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  *param_1 = 0xbf4e;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x2b] = 0;
  ((undefined2 *)param_1)[0x2a] = 0;
  ((undefined2 *)param_1)[0x2c] = 0;
  puVar1 = FUN_1040_2879(5);
  ((undefined2 *)param_1)[0x2d] = puVar1;
  ((undefined2 *)param_1)[0x2e] = uVar2;
  FUN_1040_2c52((char *)CONCAT22(uVar2,(char *)((undefined2 *)param_1)[0x2d]),(char *)0x10583a42);
  ((undefined2 *)param_1)[0x2f] = 1;
  ((undefined2 *)param_1)[0x30] = 0;
  return param_1;
}


