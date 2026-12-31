
/* ==== FUN_1030_4d88 @ 1030:4d88 ==== 
 * signature: undefined __stdcall16far FUN_1030_4d88(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1030:4d88-1030:4dcf
 */

void __stdcall16far FUN_1030_4d88(undefined4 *param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 uVar3;
  
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_1 + 5);
    iVar1 = GETPROP(unaff_CS,0xd914,(char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f);
    if (iVar1 != 0) {
      uVar2 = *(undefined2 *)(param_1 + 5);
      ENABLEWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,0);
      SETFOCUS((char *)s_Show_Status_Bar_1058_1326 + 2,0,uVar2,uVar3);
      return;
    }
  }
  FUN_1028_8f02(param_1,param_2);
  return;
}


