
/* ==== FUN_1030_73c2 @ 1030:73c2 ==== 
 * signature: undefined __stdcall16far FUN_1030_73c2(undefined2 param_1, undefined2 param_2)
 * body: 1030:73c2-1030:73e4
 */

void __stdcall16far FUN_1030_73c2(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1030_73a2(CONCAT22(param_2,param_1));
  puVar1 = (undefined2 *)((int)*puVar2 + 0x88);
  (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,(undefined4 *)puVar2,
                     (int)((ulong)puVar2 >> 0x10));
  return;
}


