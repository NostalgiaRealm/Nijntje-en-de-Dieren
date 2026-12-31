
/* ==== FUN_1010_8dc2 @ 1010:8dc2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_8dc2(undefined2 * param_1)
 * body: 1010:8dc2-1010:8e14
 */

undefined2 * __stdcall16far FUN_1010_8dc2(undefined2 *param_1)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = FUN_1010_4fc0(param_1);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  *param_1 = 0xb02a;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  puVar1 = FUN_1040_2879(5);
  ((undefined2 *)param_1)[0x2a] = puVar1;
  ((undefined2 *)param_1)[0x2b] = uVar2;
  FUN_1040_2c52((char *)CONCAT22(uVar2,(char *)((undefined2 *)param_1)[0x2a]),(char *)0x1058315e);
  ((undefined2 *)param_1)[0x2c] = 1;
  ((undefined2 *)param_1)[0x2d] = 0;
  return param_1;
}


