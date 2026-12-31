
/* ==== FUN_1028_a4a4 @ 1028:a4a4 ==== 
 * signature: undefined2 __stdcall16far FUN_1028_a4a4(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1028:a4a4-1028:a549
 */

undefined2 __stdcall16far FUN_1028_a4a4(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined1 local_26 [18];
  undefined2 local_14 [5];
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1028_a54a(local_14,param_3,param_1,param_2);
  local_a = 0;
  local_4 = DAT_1058_642c;
  DAT_1058_642c = *(undefined2 *)(param_1 + 5);
  FUN_1030_0110(&local_30);
  iVar2 = CATCH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,local_26);
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x50);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,local_14);
    local_a = 1;
  }
  else {
    iVar2 = FUN_1030_017c(0x65f4,(char *)s_Sound_Files____wav__1058_1053 + 5);
    if (iVar2 == 0) {
      local_8 = local_2e;
      local_6 = local_2c;
      FUN_1030_ce5e(0xffff,0x10,0xf108);
    }
    else {
      local_8 = local_2e;
      local_6 = local_2c;
    }
  }
  FUN_1030_0134();
  DAT_1058_642c = local_4;
  return local_a;
}


