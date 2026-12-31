
/* ==== FUN_1030_5f4e @ 1030:5f4e ==== 
 * signature: undefined __stdcall16far FUN_1030_5f4e(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1030:5f4e-1030:6007
 */

void __stdcall16far FUN_1030_5f4e(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  GETWINDOWTEXT();
  LSTRCPY((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 0x50),
          *(undefined2 *)(param_1 + 0x52),local_202);
  if (param_4 != 0 || param_3 != 0) {
    LSTRCAT((char *)s_Show_Status_Bar_1058_1326 + 2,0xd922,
            (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,local_202);
    LSTRCAT((char *)s_Show_Status_Bar_1058_1326 + 2,param_3,param_4,local_202);
    if (0 < *(int *)(param_1 + 0x1e)) {
      iVar1 = LSTRLEN((char *)s_Show_Status_Bar_1058_1326 + 2,local_202);
      _WSPRINTF((char *)s_Show_Status_Bar_1058_1326 + 2,local_202 + iVar1);
    }
  }
  iVar1 = LSTRCMP((char *)s_Show_Status_Bar_1058_1326 + 2,local_102,unaff_SS,local_202);
  if (iVar1 != 0) {
    SETWINDOWTEXT((char *)s_Show_Status_Bar_1058_1326 + 2,local_202);
  }
  return;
}


