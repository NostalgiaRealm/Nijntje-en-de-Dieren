
/* ==== FUN_1028_bdf2 @ 1028:bdf2 ==== 
 * signature: undefined __stdcall16far FUN_1028_bdf2(undefined4 * param_1, undefined2 param_2)
 * body: 1028:bdf2-1028:be75
 */

void __stdcall16far FUN_1028_bdf2(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  char *unaff_CS;
  bool bVar3;
  uint local_6;
  int local_4;
  
  if (*(int *)(param_1 + 8) == 0 && *(int *)((int)param_1 + 0x1e) == 0) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
    iVar2 = FUN_1030_7e80();
    if (iVar2 != 0) {
      unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
      POSTQUITMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0);
    }
  }
  do {
    local_4 = 0;
    local_6 = 0;
    do {
      iVar2 = PEEKMESSAGE(unaff_CS,0,0,0,0,param_1 + 0xe,param_2);
      if (iVar2 != 0) break;
      bVar3 = 0xfffe < local_6;
      puVar1 = (undefined2 *)((int)*param_1 + 0x48);
      iVar2 = (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,local_6,
                                 local_4);
      unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
      local_6 = local_6 + 1;
      local_4 = local_4 + (uint)bVar3;
    } while (iVar2 != 0);
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    iVar2 = FUN_1028_bd9a(param_1,param_2);
    if (iVar2 == 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x50);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,param_2);
      return;
    }
  } while( true );
}


