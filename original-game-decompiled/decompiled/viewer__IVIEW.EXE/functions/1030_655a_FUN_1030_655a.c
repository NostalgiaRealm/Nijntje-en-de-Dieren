
/* ==== FUN_1030_655a @ 1030:655a ==== 
 * signature: undefined __stdcall16far FUN_1030_655a(int param_1, undefined2 param_2, int param_3)
 * body: 1030:655a-1030:660a
 */

void __stdcall16far FUN_1030_655a(int param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  uint extraout_DX;
  undefined2 uVar2;
  
  iVar1 = ISWINDOWVISIBLE();
  if (iVar1 == 0) {
    if (param_3 == -1) {
      param_3 = 5;
    }
  }
  else {
    iVar1 = ISICONIC((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 0x14));
    if (iVar1 == 0) {
      if (param_3 != 0) goto LAB_1030_65c4;
    }
    else if (param_3 == -1) {
      param_3 = 9;
    }
  }
  SHOWWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,param_3);
LAB_1030_65c4:
  uVar2 = *(undefined2 *)(param_1 + 0x14);
  GETWINDOWLONG((char *)s_Show_Status_Bar_1058_1326 + 2,0xfff0);
  if ((extraout_DX & 0x1000) != 0) {
    BRINGWINDOWTOTOP((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 0x14),uVar2);
    iVar1 = GETLASTACTIVEPOPUP((char *)s_Show_Status_Bar_1058_1326 + 2,
                               *(undefined2 *)(param_1 + 0x14));
    if ((iVar1 != 0) && (*(int *)(param_1 + 0x14) != iVar1)) {
      BRINGWINDOWTOTOP((char *)s_Show_Status_Bar_1058_1326 + 2,iVar1);
    }
  }
  return;
}


