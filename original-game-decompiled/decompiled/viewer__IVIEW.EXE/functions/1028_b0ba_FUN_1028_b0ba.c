
/* ==== FUN_1028_b0ba @ 1028:b0ba ==== 
 * signature: undefined2 __stdcall16far FUN_1028_b0ba(undefined4 * param_1, undefined2 param_2)
 * body: 1028:b0ba-1028:b13d
 */

undefined2 __stdcall16far FUN_1028_b0ba(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  
  iVar1 = FUN_1028_a56c((undefined4 *)CONCAT22(param_2,param_1),*(int *)((int)param_1 + 0x1e),
                        *(int *)(param_1 + 8));
  if (iVar1 != 0) {
    iVar1 = FUN_1028_a4a4(param_1,param_2,0);
    if (iVar1 != 0) {
      uVar2 = GETDLGITEM();
      lVar3 = FUN_1028_8f48(uVar2);
      if (lVar3 != 0) {
        iVar1 = FUN_1028_b01a();
        SHOWWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,-(iVar1 != 0) & 5);
      }
      return 1;
    }
    ENDDIALOG();
  }
  return 0;
}


