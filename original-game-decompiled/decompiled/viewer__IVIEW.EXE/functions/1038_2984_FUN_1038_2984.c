
/* ==== FUN_1038_2984 @ 1038:2984 ==== 
 * signature: undefined2 __stdcall16far FUN_1038_2984(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1038:2984-1038:2a0a
 */

undefined2 __stdcall16far
FUN_1038_2984(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int unaff_SS;
  undefined4 uVar3;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  undefined2 local_c [4];
  int local_4;
  
  uVar2 = GETSYSCOLOR();
  FUN_1038_4e54(local_c,unaff_SS,uVar2);
  uVar3 = FUN_1038_433c((undefined4 *)CONCAT22(param_4,param_3),(int)local_c,unaff_SS);
  local_4 = (int)((ulong)uVar3 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_3 + 0x58);
  (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_3,param_4,
                     &local_14);
  PATBLT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,0x21,0xf0,local_e - local_12,
         local_10 - local_14,local_12,local_14);
  FUN_1038_433c((undefined4 *)CONCAT22(param_4,param_3),(int)uVar3,local_4);
  FUN_1038_4d42(local_c,unaff_SS);
  return 1;
}


