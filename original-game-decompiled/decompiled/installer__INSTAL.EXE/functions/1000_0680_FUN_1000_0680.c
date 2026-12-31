
/* ==== FUN_1000_0680 @ 1000:0680 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_0680(byte * param_1, undefined2 param_2, uint param_3, undefined2 param_4)
 * body: 1000:0680-1000:078a
 */

undefined2 __stdcall16far
FUN_1000_0680(byte *param_1,undefined2 param_2,uint param_3,undefined2 param_4)

{
  int iVar1;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_12e [146];
  undefined1 local_9c [146];
  long local_a;
  int local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  LSTRCPY(unaff_CS,0xa0,0x1008,local_9c);
  local_a = FUN_1000_0f5c(local_9c,unaff_SS,local_12e,unaff_SS);
  if (local_a != 0) {
    LSTRCPY(0x10d0,local_a,param_1);
    iVar1 = FUN_1000_086a((byte *)CONCAT22(param_2,param_1),param_3,param_4);
    if (iVar1 != 0) {
      iVar1 = FUN_1000_07f8(param_1,param_2);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  local_6 = GETWINDOWSDIRECTORY(0x10d0,0x91,param_1);
  if (0 < local_6) {
    iVar1 = FUN_1000_086a((byte *)CONCAT22(param_2,param_1),param_3,param_4);
    if (iVar1 != 0) {
      iVar1 = FUN_1000_07f8(param_1,param_2);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  LSTRCPY(0x10d0,0xa5,0x1008,param_1);
  local_6 = FUN_1000_078c(3,param_3,param_4,(byte *)CONCAT22(param_2,param_1));
  if (local_6 < 0) {
    local_6 = FUN_1000_078c(4,param_3,param_4,(byte *)CONCAT22(param_2,param_1));
  }
  if (-1 < local_6) {
    return 1;
  }
  FUN_1000_0c38(0x3f,0,0);
  return 0;
}


