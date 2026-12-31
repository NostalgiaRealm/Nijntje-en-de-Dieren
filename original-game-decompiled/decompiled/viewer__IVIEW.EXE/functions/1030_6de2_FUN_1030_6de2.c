
/* ==== FUN_1030_6de2 @ 1030:6de2 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_6de2(undefined4 * param_1, undefined4 param_2)
 * body: 1030:6de2-1030:6e61
 */

undefined2 __stdcall16far FUN_1030_6de2(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if ((0xff < *(uint *)((int)param_2 + 2)) && (*(uint *)((int)param_2 + 2) < 0x109)) {
    iVar3 = *(int *)((int)(undefined4 *)param_1 + 0x22);
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    puVar5 = (undefined4 *)(*(code *)*puVar1)();
    if ((puVar5 != (undefined4 *)0x0) &&
       (puVar1 = (undefined2 *)((int)*puVar5 + 0x68), iVar2 = (*(code *)*puVar1)(), iVar2 != 0)) {
      iVar3 = iVar2;
    }
    if (iVar3 != 0) {
      FUN_1030_73a2(param_1);
      iVar3 = TRANSLATEACCELERATOR
                        ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,param_2,iVar3);
      if (iVar3 != 0) {
        return 1;
      }
    }
  }
  return 0;
}


