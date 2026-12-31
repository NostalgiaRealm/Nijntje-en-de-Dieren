
/* ==== FUN_1030_3068 @ 1030:3068 ==== 
 * signature: undefined __stdcall16far FUN_1030_3068(int param_1, undefined2 param_2)
 * body: 1030:3068-1030:30fb
 */

void __stdcall16far FUN_1030_3068(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_12 [16];
  
  iVar2 = 0;
  while ((iVar2 < 4 && (*(int *)(iVar2 * 8 + param_1 + 0x5a) != 0))) {
    _WSPRINTF();
    iVar1 = param_1 + iVar2 * 8;
    WRITEPRIVATEPROFILESTRING
              ((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 0x34),
               *(undefined2 *)(param_1 + 0x36),*(undefined2 *)(iVar1 + 0x56),
               *(undefined2 *)(iVar1 + 0x58),local_12,unaff_SS,(char *)s_center_1058_20a0 + 5);
    iVar2 = iVar2 + 1;
  }
  if (*(int *)(param_1 + 0x92) != 0) {
    FUN_1030_d176(CONCAT22(param_2,param_1),*(undefined2 *)(param_1 + 0x92),0x2088,
                  (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                  (char *)s_clear_1058_2094 + 1);
  }
  return;
}


