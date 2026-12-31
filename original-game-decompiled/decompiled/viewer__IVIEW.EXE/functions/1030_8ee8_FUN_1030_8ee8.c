
/* ==== FUN_1030_8ee8 @ 1030:8ee8 ==== 
 * signature: undefined __stdcall16far FUN_1030_8ee8(int param_1, undefined2 param_2, int param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1030:8ee8-1030:8f67
 */

void __stdcall16far
FUN_1030_8ee8(int param_1,undefined2 param_2,int param_3,undefined4 *param_4,undefined2 param_5)

{
  undefined2 unaff_SS;
  undefined2 local_20;
  char *local_1e;
  undefined2 local_1c;
  uint local_1a;
  int local_10;
  undefined2 local_e;
  uint local_8;
  
  FUN_1028_b97a(&local_20,unaff_SS);
  local_20 = 0xdb16;
  local_1e = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  local_10 = param_1;
  local_e = param_2;
  local_8 = *(uint *)(param_1 + 0x2a);
  for (local_1a = 0; local_1a < local_8; local_1a = local_1a + 1) {
    local_1c = *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x2c) + local_1a * 10);
    FUN_1028_bbe4((undefined4 *)CONCAT22(unaff_SS,&local_20),param_3,param_4,param_5);
  }
  FUN_1028_a64c(CONCAT22(param_2,param_1),param_3,param_4,param_5);
  return;
}


