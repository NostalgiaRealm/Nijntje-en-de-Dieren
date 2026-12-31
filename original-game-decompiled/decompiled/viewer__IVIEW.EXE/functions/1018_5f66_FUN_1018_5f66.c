
/* ==== FUN_1018_5f66 @ 1018:5f66 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_5f66(undefined2 * param_1)
 * body: 1018:5f66-1018:5fd0
 */

undefined2 * __stdcall16far FUN_1018_5f66(undefined2 *param_1)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = FUN_1018_4a78(param_1);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  *param_1 = 0xbe66;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x2c] = 9;
  ((undefined2 *)param_1)[0x33] = 0;
  ((undefined2 *)param_1)[0x32] = 1;
  ((undefined2 *)param_1)[0x2e] = 0;
  ((undefined2 *)param_1)[0x2d] = 0;
  *(undefined1 *)((undefined2 *)param_1 + 0x2f) = 0x34;
  ((undefined2 *)param_1)[0x34] = 0;
  puVar1 = FUN_1040_2879(5);
  ((undefined2 *)param_1)[0x30] = puVar1;
  ((undefined2 *)param_1)[0x31] = uVar2;
  FUN_1040_2c52((char *)CONCAT22(uVar2,(char *)((undefined2 *)param_1)[0x30]),(char *)0x1058385e);
  return param_1;
}


