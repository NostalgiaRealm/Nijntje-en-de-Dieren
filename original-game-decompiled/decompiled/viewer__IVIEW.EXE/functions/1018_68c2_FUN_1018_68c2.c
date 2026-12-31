
/* ==== FUN_1018_68c2 @ 1018:68c2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_68c2(undefined2 * param_1)
 * body: 1018:68c2-1018:691a
 */

undefined2 * __stdcall16far FUN_1018_68c2(undefined2 *param_1)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = FUN_1018_4a78(param_1);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  *param_1 = 0xbede;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  puVar1 = FUN_1040_2879(5);
  ((undefined2 *)param_1)[0x2c] = puVar1;
  ((undefined2 *)param_1)[0x2d] = uVar2;
  FUN_1040_2c52((char *)CONCAT22(uVar2,(char *)((undefined2 *)param_1)[0x2c]),(char *)0x105838b6);
  ((undefined2 *)param_1)[0x2f] = 0;
  ((undefined2 *)param_1)[0x2e] = 1;
  ((undefined2 *)param_1)[0x30] = 0;
  return param_1;
}


