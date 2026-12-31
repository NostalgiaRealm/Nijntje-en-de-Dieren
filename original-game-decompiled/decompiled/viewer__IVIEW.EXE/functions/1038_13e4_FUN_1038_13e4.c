
/* ==== FUN_1038_13e4 @ 1038:13e4 ==== 
 * signature: undefined __stdcall16far FUN_1038_13e4(int param_1, undefined2 param_2)
 * body: 1038:13e4-1038:1487
 */

void __stdcall16far FUN_1038_13e4(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  uint local_6;
  int local_4;
  
  iVar1 = GETDEVICECAPS(unaff_CS,10);
  local_6 = GETDEVICECAPS((char *)s_Show_Status_Bar_1058_1326 + 2,8);
  local_4 = iVar1;
  FUN_1038_1488(param_1,param_2,&local_6,unaff_SS);
  SETMAPMODE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,1);
  SETWINDOWORG((char *)s_Show_Status_Bar_1058_1326 + 2,0,0);
  SETVIEWPORTORG((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 0x14),
                 *(undefined2 *)(param_1 + 0x12));
  INTERSECTCLIPRECT((char *)s_Show_Status_Bar_1058_1326 + 2,local_4 + 2,local_6 + 2,0xffff,0xffff);
  FUN_1038_11a4(param_1,param_2,0);
  return;
}


