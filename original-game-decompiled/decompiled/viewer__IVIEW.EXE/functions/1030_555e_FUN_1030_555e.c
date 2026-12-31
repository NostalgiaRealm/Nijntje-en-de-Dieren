
/* ==== FUN_1030_555e @ 1030:555e ==== 
 * signature: undefined __stdcall16far FUN_1030_555e(undefined4 * param_1, int param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1030:555e-1030:55e9
 */

void __stdcall16far
FUN_1030_555e(undefined4 *param_1,int param_2,undefined2 param_3,undefined2 param_4,int param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)FUN_1030_5906(param_1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x74);
    uVar3 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                               (undefined4 *)param_1);
    puVar2 = (undefined4 *)FUN_1030_5906(uVar3);
  }
  if (((param_5 != 0) && (param_2 == 0)) && (puVar2 != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*puVar2 + 0x90);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,puVar2,puVar2,
                       puVar2);
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar2 + 0xb0);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,puVar2,param_1);
  }
  FUN_1028_8f02((undefined4 *)param_1,param_1._2_2_);
  return;
}


