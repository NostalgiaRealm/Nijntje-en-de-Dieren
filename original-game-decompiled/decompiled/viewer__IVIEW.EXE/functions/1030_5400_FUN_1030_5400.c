
/* ==== FUN_1030_5400 @ 1030:5400 ==== 
 * signature: undefined __stdcall16far FUN_1030_5400(undefined4 * param_1, int param_2)
 * body: 1030:5400-1030:5437
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1030_5400(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)_DAT_1058_6802 >> 0x10);
  if (((undefined4 *)*(int *)((int)_DAT_1058_6802 + 0x1e) == param_1) &&
     (*(int *)((int)_DAT_1058_6802 + 0x20) == param_2)) {
    iVar1 = FUN_1030_7e62();
    if (iVar1 != 0) {
      POSTQUITMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0);
    }
  }
  FUN_1028_9380(param_1,param_2);
  return;
}


