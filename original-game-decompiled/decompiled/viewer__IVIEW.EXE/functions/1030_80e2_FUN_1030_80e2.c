
/* ==== FUN_1030_80e2 @ 1030:80e2 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_80e2(undefined4 * param_1, int param_2, undefined2 param_3)
 * body: 1030:80e2-1030:81bf
 */

undefined2 __stdcall16far FUN_1030_80e2(undefined4 *param_1,int param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 local_4;
  
  puVar6 = param_1;
  puVar5 = FUN_1028_9e20(param_1);
  if ((puVar5 == (undefined4 *)0x0) || (*(int *)((undefined4 *)puVar5 + 10) == 0)) {
    if (*(int *)((int)(undefined4 *)param_1 + 0x16) == 0) {
      puVar2 = (undefined4 *)GETPARENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7);
    }
    else {
      puVar2 = (undefined4 *)puVar6;
    }
    puVar6 = (undefined4 *)FUN_1028_8f48((uint)puVar2);
    if ((puVar6 != (undefined4 *)0x0) ||
       (puVar6 = FUN_1028_9d66((int)(undefined4 *)param_1,param_1._2_2_),
       puVar6 != (undefined4 *)0x0)) {
      local_4 = (undefined2)((ulong)puVar6 >> 0x10);
      puVar1 = (undefined2 *)((int)*puVar6 + 0x54);
      iVar3 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar6,
                                 param_2,param_3);
      if ((iVar3 != 0) ||
         ((puVar6 = FUN_1028_9d66((int)(undefined4 *)puVar6,local_4), puVar6 != (undefined4 *)0x0 &&
          (puVar1 = (undefined2 *)((int)*puVar6 + 0x54),
          iVar3 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar6,
                                     param_2,param_3), iVar3 != 0)))) {
        return 1;
      }
    }
    if ((0xff < *(uint *)(param_2 + 2)) && (*(uint *)(param_2 + 2) < 0x109)) {
      uVar4 = ISDIALOGMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_2,
                              param_3);
      return uVar4;
    }
  }
  return 0;
}


