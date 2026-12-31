
/* ==== FUN_1028_a64c @ 1028:a64c ==== 
 * signature: undefined __stdcall16far FUN_1028_a64c(undefined4 param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1028:a64c-1028:a704
 */

void __stdcall16far
FUN_1028_a64c(undefined4 param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  uint uVar1;
  int unaff_SS;
  undefined4 local_3e;
  undefined2 local_3a;
  undefined2 *local_2e;
  undefined2 local_20 [10];
  int local_c;
  int local_4;
  
  FUN_1028_b97a((undefined2 *)&local_3e,unaff_SS);
  FUN_1028_8d40(local_20,unaff_SS);
  local_c = GETTOPWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                         *(undefined2 *)((int)param_1 + 0x14));
  do {
    if (local_c == 0) {
      FUN_1028_931c(local_20,unaff_SS);
      return;
    }
    local_3a = GETDLGCTRLID((char *)s_Show_Status_Bar_1058_1326 + 2,local_c);
    local_2e = local_20;
    local_4 = param_2;
    if (param_2 != 0) {
      uVar1 = SENDMESSAGE();
      if ((uVar1 & 0x2000) != 0) {
        uVar1 = GETWINDOWLONG((char *)s_Show_Status_Bar_1058_1326 + 2,0xfff0);
        uVar1 = uVar1 & 0xf;
        if ((((uVar1 != 3) && (uVar1 != 6)) && (uVar1 != 7)) && (uVar1 != 9)) goto LAB_1028_a6d1;
      }
      local_4 = 0;
    }
LAB_1028_a6d1:
    FUN_1028_bbe4((undefined4 *)CONCAT22(unaff_SS,&local_3e),local_4,param_3,param_4);
    local_c = GETNEXTWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,2);
  } while( true );
}


