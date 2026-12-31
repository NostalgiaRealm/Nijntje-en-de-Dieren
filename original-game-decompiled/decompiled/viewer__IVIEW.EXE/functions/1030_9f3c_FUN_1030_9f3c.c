
/* ==== FUN_1030_9f3c @ 1030:9f3c ==== 
 * signature: undefined __stdcall16far FUN_1030_9f3c(int param_1, undefined2 param_2, int param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1030:9f3c-1030:9fd1
 */

void __stdcall16far
FUN_1030_9f3c(int param_1,undefined2 param_2,int param_3,undefined4 *param_4,undefined2 param_5)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  undefined2 local_24;
  char *local_22;
  undefined2 local_20;
  uint local_1e;
  int local_14;
  undefined2 local_12;
  uint local_c;
  undefined2 local_4;
  
  FUN_1028_b97a(&local_24,unaff_SS);
  local_24 = 0xdc26;
  local_22 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  local_14 = param_1;
  local_12 = param_2;
  local_c = *(uint *)(param_1 + 0x2a);
  for (local_1e = 0; local_1e < local_c; local_1e = local_1e + 1) {
    local_4 = *(undefined2 *)(param_1 + 0x2e);
    puVar1 = (undefined2 *)(*(int *)(param_1 + 0x2c) + local_1e * 6);
    local_20 = *puVar1;
    if ((puVar1[1] & 0x801) == 0) {
      FUN_1028_bbe4((undefined4 *)CONCAT22(unaff_SS,&local_24),param_3,param_4,param_5);
    }
  }
  FUN_1028_a64c(CONCAT22(param_2,param_1),param_3,param_4,param_5);
  return;
}


