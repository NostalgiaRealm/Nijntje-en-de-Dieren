
/* ==== FUN_1030_6e62 @ 1030:6e62 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_6e62(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1030:6e62-1030:6e98
 */

undefined2 __stdcall16far FUN_1030_6e62(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  if (*(int *)(iVar1 + 0x1c) == 0 && *(int *)(iVar1 + 0x1a) == 0) {
    *(undefined2 *)(iVar1 + 0x1a) = 0x7d87;
    *(undefined2 *)(iVar1 + 0x1c) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
  }
  if ((DAT_1058_82ea == 0) && ((*(uint *)(iVar1 + 0x14) & 0x1000) == 0)) {
    *(byte *)(iVar1 + 0x15) = *(byte *)(iVar1 + 0x15) | 0x20;
  }
  return 1;
}


