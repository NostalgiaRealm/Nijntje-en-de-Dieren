
/* ==== FUN_1028_6968 @ 1028:6968 ==== 
 * signature: undefined __stdcall16far FUN_1028_6968(undefined4 param_1)
 * body: 1028:6968-1028:69c3
 */

void __stdcall16far FUN_1028_6968(undefined4 param_1)

{
  uint uVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_10 [2];
  undefined2 local_e;
  undefined2 local_c;
  
  uVar1 = LOADBITMAP(unaff_CS,0x7b,0);
  FUN_1038_4cb0((int)param_1 + 0x1c,param_1._2_2_,uVar1);
  GETOBJECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,local_10,unaff_SS,0xe);
  *(undefined2 *)((int)param_1 + 0x22) = local_e;
  *(undefined2 *)((int)param_1 + 0x24) = local_c;
  return;
}


