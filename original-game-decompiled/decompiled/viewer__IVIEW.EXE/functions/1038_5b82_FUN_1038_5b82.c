
/* ==== FUN_1038_5b82 @ 1038:5b82 ==== 
 * signature: undefined2 __stdcall16far FUN_1038_5b82(undefined4 * param_1, undefined2 param_2)
 * body: 1038:5b82-1038:5d38
 */

undefined2 __stdcall16far FUN_1038_5b82(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_72;
  undefined2 local_6e;
  undefined2 local_50 [5];
  undefined1 local_46 [18];
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined1 local_2a [18];
  undefined2 local_18;
  char *local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e [4];
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1028_8178(local_e,unaff_SS);
  local_18 = 0xa354;
  local_16 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  local_14 = 0;
  local_12 = 0xffff;
  local_10 = 0xffff;
  iVar2 = FUN_1028_8260((int)local_e,unaff_SS,(int)&local_18,unaff_SS,0x20);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x58);
    (*(code *)*puVar1)();
    local_4 = 0;
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1);
    *(undefined2 *)((undefined4 *)param_1 + 0x10) = 1;
    FUN_1030_06cc((undefined2 *)&local_72,unaff_SS,0,0,0x200,3,local_e,unaff_SS);
    local_6e = 0;
    local_72 = param_1;
    FUN_1030_0110(&local_34);
    iVar2 = CATCH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,local_2a);
    if (iVar2 == 0) {
      FUN_1028_b906();
      puVar1 = (undefined2 *)((int)*param_1 + 8);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,&local_72);
      FUN_1030_0852((int)&local_72,unaff_SS);
      FUN_1028_8482((int)local_e,unaff_SS);
      FUN_1030_0134();
      FUN_1028_b918();
      *(undefined2 *)((undefined4 *)param_1 + 0x10) = 0;
      local_4 = 1;
    }
    else {
      local_4 = local_30;
      local_6 = local_32;
      FUN_1028_84c4((int)local_e,unaff_SS);
      puVar1 = (undefined2 *)((int)*param_1 + 0x44);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1);
      FUN_1028_b918();
      FUN_1030_0110(local_50);
      iVar2 = CATCH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,local_46);
      if (iVar2 == 0) {
        puVar1 = (undefined2 *)((int)*param_1 + 0x58);
        (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,0xf101,0,local_6,local_4,
                           param_2);
      }
      FUN_1030_0134();
      local_4 = 0;
      FUN_1030_0134();
    }
    FUN_1030_07b0((undefined4 *)CONCAT22(unaff_SS,&local_72));
  }
  local_18 = 0x9cce;
  local_16 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1028_81ca(local_e,unaff_SS);
  return local_4;
}


