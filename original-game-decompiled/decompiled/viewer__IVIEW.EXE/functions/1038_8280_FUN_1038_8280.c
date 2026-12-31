
/* ==== FUN_1038_8280 @ 1038:8280 ==== 
 * signature: undefined2 __stdcall16far FUN_1038_8280(undefined4 * param_1, int param_2, undefined2 param_3)
 * body: 1038:8280-1038:8333
 */

undefined2 __stdcall16far FUN_1038_8280(undefined4 *param_1,int param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  puVar4 = FUN_1028_9e20(param_1);
  if ((puVar4 == (undefined4 *)0x0) || (*(int *)((undefined4 *)puVar4 + 10) == 0)) {
    puVar4 = FUN_1028_9d66((int)(undefined4 *)param_1,param_1._2_2_);
    if ((puVar4 != (undefined4 *)0x0) &&
       ((puVar1 = (undefined2 *)((int)*puVar4 + 0x54),
        iVar2 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar4,
                                   param_2), iVar2 != 0 ||
        ((puVar4 = FUN_1028_9d66((int)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10)),
         puVar4 != (undefined4 *)0x0 &&
         (puVar1 = (undefined2 *)((int)*puVar4 + 0x54),
         iVar2 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar4,
                                    param_2,param_3), iVar2 != 0)))))) {
      return 1;
    }
    if ((0xff < *(uint *)(param_2 + 2)) && (*(uint *)(param_2 + 2) < 0x109)) {
      uVar3 = ISDIALOGMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_2,
                              param_3);
      return uVar3;
    }
  }
  return 0;
}


