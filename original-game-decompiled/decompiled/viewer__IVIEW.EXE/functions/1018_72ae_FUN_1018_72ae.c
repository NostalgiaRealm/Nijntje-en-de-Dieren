
/* ==== FUN_1018_72ae @ 1018:72ae ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_72ae(undefined2 * param_1)
 * body: 1018:72ae-1018:7300
 */

undefined2 * __stdcall16far FUN_1018_72ae(undefined2 *param_1)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = FUN_1018_4a78(param_1);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  *param_1 = 0xc09e;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  puVar1 = FUN_1040_2879(5);
  ((undefined2 *)param_1)[0x2c] = puVar1;
  ((undefined2 *)param_1)[0x2d] = uVar2;
  FUN_1040_2c52((char *)CONCAT22(uVar2,(char *)((undefined2 *)param_1)[0x2c]),(char *)0x1058390e);
  ((undefined2 *)param_1)[0x2f] = 0;
  ((undefined2 *)param_1)[0x2e] = 1;
  return param_1;
}


