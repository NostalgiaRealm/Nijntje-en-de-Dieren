
/* ==== FUN_1030_bd62 @ 1030:bd62 ==== 
 * signature: undefined2 __stdcall16near FUN_1030_bd62(int param_1, int param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined2 param_7)
 * body: 1030:bd62-1030:be5f
 */

undefined2
FUN_1030_bd62(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
             undefined2 param_7)

{
  bool bVar1;
  uint uVar2;
  char *unaff_CS;
  undefined2 unaff_SS;
  ulong uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  if (param_1 != 0) {
    uVar3 = GETWINDOWLONG(unaff_CS,0xfff0);
    if ((param_3 < 2) || (param_2 < 2)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      local_6 = uVar3 | 0x800000;
    }
    else {
      local_6 = uVar3 & 0xff7fffff;
    }
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    SETWINDOWLONG((char *)s_Show_Status_Bar_1058_1326 + 2,(int)uVar3,local_6._2_2_,0xfff0);
  }
  uVar5 = *(undefined2 *)((int)param_6 + 0x14);
  GETWINDOWRECT(unaff_CS,&local_e,unaff_SS);
  uVar2 = GETPARENT((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)param_6 + 0x14),
                    uVar5);
  uVar4 = FUN_1028_8f48(uVar2);
  local_6._2_2_ = (undefined2)((ulong)uVar4 >> 0x10);
  local_6._0_2_ = (undefined2)uVar4;
  SCREENTOCLIENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,&local_e,unaff_SS);
  SCREENTOCLIENT((char *)s_Show_Status_Bar_1058_1326 + 2,&local_a,unaff_SS);
  if ((((local_e != param_5 + -1) || (local_c != param_4 + -1)) ||
      (local_a - local_e != param_3 + 2)) || (local_8 - local_c != param_2 + 2)) {
    param_7 = DEFERWINDOWPOS((char *)s_Show_Status_Bar_1058_1326 + 2,0x14,param_2 + 2,param_3 + 2,
                             param_4 + -1,param_5 + -1,0,*(undefined2 *)((int)param_6 + 0x14));
  }
  return param_7;
}


