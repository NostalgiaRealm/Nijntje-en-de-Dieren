
/* ==== FUN_1030_7808 @ 1030:7808 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_7808(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1030:7808-1030:7852
 */

undefined2 __stdcall16far FUN_1030_7808(undefined2 param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 local_4;
  
  local_4 = 0;
  if (param_3 == -0x1ecf) {
    uVar1 = 0x228;
  }
  else if (param_3 == -0x1ece) {
    uVar1 = 0x227;
  }
  else {
    if (param_3 == -0x1ecd) {
      local_4 = 1;
    }
    else if (param_3 != -0x1ecc) {
      return 0;
    }
    uVar1 = 0x226;
  }
  SENDMESSAGE(unaff_CS,0,0,local_4,uVar1);
  return 1;
}


