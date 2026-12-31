
/* ==== FUN_1038_510e @ 1038:510e ==== 
 * signature: bool __stdcall16far FUN_1038_510e(uint param_1, int param_2)
 * body: 1038:510e-1038:5156
 */

bool __stdcall16far FUN_1038_510e(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_c [10];
  
  if ((param_2 != 0) && (uVar1 = GETWINDOWLONG(unaff_CS,0xfff0), (uVar1 & 0xf) == param_1)) {
    GETCLASSNAME((char *)s_Show_Status_Bar_1058_1326 + 2,10,local_c,unaff_SS);
    iVar2 = LSTRCMPI((char *)s_Show_Status_Bar_1058_1326 + 2,(char *)s_center_1058_3cc4 + 4,
                     (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,local_c);
    return iVar2 == 0;
  }
  return false;
}


