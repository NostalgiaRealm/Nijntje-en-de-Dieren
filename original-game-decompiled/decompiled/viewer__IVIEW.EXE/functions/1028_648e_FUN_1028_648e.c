
/* ==== FUN_1028_648e @ 1028:648e ==== 
 * signature: undefined __stdcall16far FUN_1028_648e(undefined4 * param_1)
 * body: 1028:648e-1028:6552
 */

void __stdcall16far FUN_1028_648e(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  
  uVar1 = GETDLGITEM(unaff_CS,0x411);
  FUN_1028_8f48(uVar1);
  DAT_1058_5c88 = SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0,0x400);
  uVar1 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x472);
  FUN_1028_8f48(uVar1);
  DAT_1058_15f0 = SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0,0x407);
  uVar1 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x470);
  FUN_1028_8f48(uVar1);
  iVar2 = SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0,0x407);
  if (0 < DAT_1058_5c8a) {
    if (iVar2 == 1) {
      DAT_1058_5c8a = 0;
      goto LAB_1028_6544;
    }
    if (iVar2 < 2) goto LAB_1028_6544;
  }
  DAT_1058_5c8a = iVar2;
LAB_1028_6544:
  FUN_1030_19c0((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10));
  return;
}


