
/* ==== FUN_1028_8f5a @ 1028:8f5a ==== 
 * signature: undefined4 __stdcall16far FUN_1028_8f5a(uint param_1)
 * body: 1028:8f5a-1028:8f7f
 */

undefined4 __stdcall16far FUN_1028_8f5a(uint param_1)

{
  bool bVar1;
  char extraout_AH;
  undefined2 unaff_SS;
  undefined2 local_6;
  int local_4;
  
  bVar1 = FUN_1030_44d4(0x792a,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        (undefined2 *)CONCAT22(unaff_SS,&local_6),param_1);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    local_4 = (int)extraout_AH >> 7;
    local_6 = 0;
  }
  return CONCAT22(local_4,local_6);
}


