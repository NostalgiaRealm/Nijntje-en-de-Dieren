
/* ==== FUN_1030_714c @ 1030:714c ==== 
 * signature: undefined __stdcall16far FUN_1030_714c(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1030:714c-1030:7186
 */

void __stdcall16far
FUN_1030_714c(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  FUN_1030_6508(param_1,param_2,param_3,param_4,param_5);
  puVar2 = (undefined4 *)FUN_1030_73a2((undefined4 *)CONCAT22(param_2,param_1));
  puVar1 = (undefined2 *)((int)*puVar2 + 0x8c);
  (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,puVar2,1);
  return;
}


