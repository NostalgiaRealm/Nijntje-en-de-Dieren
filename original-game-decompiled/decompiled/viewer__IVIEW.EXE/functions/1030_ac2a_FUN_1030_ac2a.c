
/* ==== FUN_1030_ac2a @ 1030:ac2a ==== 
 * signature: bool __stdcall16far FUN_1030_ac2a(undefined4 param_1, undefined2 param_2, undefined2 param_3, uint param_4)
 * body: 1030:ac2a-1030:ac6a
 */

bool __stdcall16far
FUN_1030_ac2a(undefined4 param_1,undefined2 param_2,undefined2 param_3,uint param_4)

{
  int iVar1;
  undefined2 unaff_BP;
  undefined2 unaff_CS;
  
  iVar1 = CREATEWINDOW(unaff_CS,0,0,DAT_1058_6806,param_2,*(undefined2 *)((int)param_1 + 0x14),1,1,0
                       ,0,param_3,param_4 | 0x5000,0,0,0xde76,
                       (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,unaff_BP);
  return (bool)('\x01' - (iVar1 == 0));
}


