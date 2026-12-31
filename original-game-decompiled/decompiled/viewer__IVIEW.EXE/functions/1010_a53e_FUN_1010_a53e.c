
/* ==== FUN_1010_a53e @ 1010:a53e ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_a53e(undefined2 * param_1)
 * body: 1010:a53e-1010:a607
 */

undefined2 * __stdcall16far FUN_1010_a53e(undefined2 *param_1)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  FUN_1010_4fc0(param_1);
  puVar3 = FUN_1030_a77e((undefined2 *)param_1 + 0x36,param_1._2_2_);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  *param_1 = 0xb0ae;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1040_4b62((undefined2 *)CONCAT22(param_1._2_2_,(undefined2 *)param_1 + 0x2a),0,8);
  ((undefined2 *)param_1)[0x2e] = 1;
  ((undefined2 *)param_1)[0x2f] = 1;
  puVar1 = FUN_1040_2879(2);
  ((undefined2 *)param_1)[0x30] = puVar1;
  ((undefined2 *)param_1)[0x31] = uVar2;
  **(undefined2 **)((undefined2 *)param_1 + 0x30) = 0;
  puVar1 = FUN_1040_2879(2);
  ((undefined2 *)param_1)[0x32] = puVar1;
  ((undefined2 *)param_1)[0x33] = uVar2;
  **(undefined2 **)((undefined2 *)param_1 + 0x32) = 0;
  puVar1 = FUN_1040_2879(4);
  ((undefined2 *)param_1)[0x34] = puVar1;
  ((undefined2 *)param_1)[0x35] = uVar2;
  puVar1 = FUN_1040_2879(4);
  puVar3 = *(undefined2 **)((undefined2 *)param_1 + 0x34);
  *puVar3 = puVar1;
  ((undefined2 *)puVar3)[1] = uVar2;
  puVar3 = (undefined2 *)**(undefined4 **)((undefined2 *)param_1 + 0x34);
  ((undefined2 *)puVar3)[1] = 0;
  *puVar3 = 0;
  return param_1;
}


