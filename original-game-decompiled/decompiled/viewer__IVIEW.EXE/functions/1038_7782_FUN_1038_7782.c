
/* ==== FUN_1038_7782 @ 1038:7782 ==== 
 * signature: undefined __stdcall16far FUN_1038_7782(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1038:7782-1038:7866
 */

void __stdcall16far FUN_1038_7782(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  undefined1 local_e [2];
  int local_c;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  GETCLIENTRECT(unaff_CS,&local_16,unaff_SS);
  iVar1 = (local_16 - local_12) / 2 + param_3;
  local_4 = (local_14 - local_10) / 2 + param_4;
  local_a = GETWINDOWLONG((char *)s_Show_Status_Bar_1058_1326 + 2,0xfff0);
  if (((local_a & 0x100000) == 0) || (iVar1 < 0)) {
    local_6 = 0;
  }
  else {
    FUN_1028_a086((undefined4 *)CONCAT22(param_2,param_1),&local_c,unaff_SS,local_e,unaff_SS,0);
    local_6 = iVar1;
    if (local_c < iVar1) {
      local_6 = local_c;
    }
  }
  if (((local_a & 0x200000) == 0) || (local_4 < 0)) {
    iVar1 = 0;
  }
  else {
    FUN_1028_a086((undefined4 *)CONCAT22(param_2,param_1),(int)&local_a + 2,unaff_SS,&local_a,
                  unaff_SS,1);
    iVar1 = local_4;
    if (local_a._2_2_ < local_4) {
      iVar1 = local_a._2_2_;
    }
  }
  FUN_1028_9fac(param_1,param_2,1,local_6,0);
  FUN_1028_9fac(param_1,param_2,1,iVar1,1);
  return;
}


