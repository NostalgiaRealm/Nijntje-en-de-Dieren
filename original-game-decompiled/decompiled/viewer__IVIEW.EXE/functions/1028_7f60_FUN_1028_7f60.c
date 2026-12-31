
/* ==== FUN_1028_7f60 @ 1028:7f60 ==== 
 * signature: undefined4 __stdcall16far FUN_1028_7f60(int param_1, undefined2 param_2)
 * body: 1028:7f60-1028:7ff6
 */

undefined4 __stdcall16far FUN_1028_7f60(int param_1,undefined2 param_2)

{
  bool bVar1;
  undefined1 extraout_AH;
  int iVar2;
  undefined4 uVar3;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined1 local_1e [18];
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  uint local_4;
  
  local_6 = 0;
  local_8 = 0;
  FUN_1030_0110(&local_28);
  uVar3 = CATCH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,local_1e);
  iVar2 = (int)((ulong)uVar3 >> 0x10);
  if ((int)uVar3 == 0) {
    local_4 = *(uint *)(param_1 + 4);
    local_8 = FUN_1040_2bb2(local_4);
    local_6 = iVar2;
    bVar1 = FUN_1028_7ff8(param_1,param_2);
    if (CONCAT11(extraout_AH,bVar1) != 0) {
      local_a = local_6;
      local_c = local_8;
      FUN_1030_0134();
      goto LAB_1028_7ff2;
    }
  }
  else {
    local_c = local_26;
    local_a = local_24;
  }
  FUN_1030_0134();
  if (local_6 != 0 || local_8 != 0) {
    FUN_1040_2ba0(local_8,local_6);
  }
  local_c = 0;
  local_a = 0;
LAB_1028_7ff2:
  return CONCAT22(local_a,local_c);
}


