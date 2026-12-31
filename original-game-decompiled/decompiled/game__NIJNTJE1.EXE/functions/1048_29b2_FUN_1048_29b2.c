
/* ==== FUN_1048_29b2 @ 1048:29b2 ==== 
 * signature: uint __stdcall16far FUN_1048_29b2(undefined4 param_1)
 * body: 1048:29b2-1048:29cc
 */

uint __stdcall16far FUN_1048_29b2(undefined4 param_1)

{
  uint in_AX;
  uint uVar1;
  
  uVar1 = in_AX & 0xff00;
  if ((*(byte *)((int)param_1 + 0x26) & 0x40) == 0) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


