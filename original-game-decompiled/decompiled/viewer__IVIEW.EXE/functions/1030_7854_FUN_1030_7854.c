
/* ==== FUN_1030_7854 @ 1030:7854 ==== 
 * signature: undefined __stdcall16far FUN_1030_7854(undefined2 param_1, undefined2 param_2)
 * body: 1030:7854-1030:78de
 */

void __stdcall16far FUN_1030_7854(undefined2 param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  
  puVar4 = (undefined4 *)FUN_1030_6c1c(param_1,param_2,(undefined2 *)0x0);
  if (puVar4 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)*puVar4 + 0x70);
    lVar5 = (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                               (undefined4 *)puVar4);
    uVar3 = (undefined2)((ulong)lVar5 >> 0x10);
    if (lVar5 != 0) {
      puVar1 = (undefined4 *)*(undefined2 *)((int)lVar5 + 0x24);
      uVar3 = *(undefined2 *)((int)lVar5 + 0x26);
      puVar2 = (undefined2 *)((int)*puVar1 + 0x4c);
      lVar6 = (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,puVar1,
                                 uVar3,puVar4,lVar5);
      if (lVar6 == 0) {
        return;
      }
      puVar2 = (undefined2 *)((int)*puVar1 + 0x50);
      (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,puVar1,uVar3,1,
                         lVar5,lVar6);
      return;
    }
  }
  FUN_1030_ce5e(0xffff,0,0xf109);
  return;
}


