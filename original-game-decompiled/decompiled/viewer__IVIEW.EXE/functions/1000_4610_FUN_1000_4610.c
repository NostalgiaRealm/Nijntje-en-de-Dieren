
/* ==== FUN_1000_4610 @ 1000:4610 ==== 
 * signature: int __stdcall16far FUN_1000_4610(undefined4 param_1)
 * body: 1000:4610-1000:4689
 */

int __stdcall16far FUN_1000_4610(undefined4 param_1)

{
  uint uVar1;
  undefined2 unaff_CS;
  long lVar2;
  undefined2 local_4;
  
  local_4 = 0;
  uVar1 = SENDMESSAGE(unaff_CS,0,0,0,0x229);
  if (uVar1 != 0) {
    lVar2 = FUN_1028_8f48(uVar1);
    if (lVar2 != 0) {
      lVar2 = FUN_1030_5906(lVar2);
      if (lVar2 != 0) {
        local_4 = SENDMESSAGE();
        if (local_4 == 0) {
          FUN_1000_4536(param_1,0,0,uVar1,0x311);
        }
      }
    }
  }
  return local_4;
}


