
/* ==== FUN_1020_7e26 @ 1020:7e26 ==== 
 * signature: undefined2 __stdcall16far FUN_1020_7e26(undefined2 param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1020:7e26-1020:7ebf
 */

undefined2 __stdcall16far FUN_1020_7e26(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int unaff_SS;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  undefined4 local_c;
  undefined2 local_8 [3];
  
  uVar2 = GETSYSCOLOR();
  FUN_1038_4e54(local_8,unaff_SS,uVar2);
  local_c = FUN_1038_433c(param_3,(int)local_8,unaff_SS);
  puVar1 = (undefined2 *)((int)*param_3 + 0x58);
  (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_3,&local_14);
  PATBLT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,0x21,0xf0,local_e - local_12,
         local_10 - local_14,local_12,local_14);
  FUN_1038_433c(param_3,(int)local_c,local_c._2_2_);
  FUN_1038_4d42(local_8,unaff_SS);
  return 1;
}


