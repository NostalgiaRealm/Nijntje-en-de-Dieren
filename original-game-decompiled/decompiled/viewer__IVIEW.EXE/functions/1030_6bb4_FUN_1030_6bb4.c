
/* ==== FUN_1030_6bb4 @ 1030:6bb4 ==== 
 * signature: undefined __stdcall16far FUN_1030_6bb4(undefined4 * param_1, int param_2)
 * body: 1030:6bb4-1030:6bf8
 */

void __stdcall16far FUN_1030_6bb4(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  FUN_1030_539a(param_1,param_2);
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = GETMENU((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                    *(undefined2 *)(param_1 + 5));
    if (*(int *)(param_1 + 8) != iVar1) {
      SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 8),0,0,0x230);
    }
  }
  return;
}


