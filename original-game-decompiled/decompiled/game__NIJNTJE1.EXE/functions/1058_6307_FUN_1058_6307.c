
/* ==== FUN_1058_6307 @ 1058:6307 ==== 
 * signature: uint __stdcall16far FUN_1058_6307(undefined4 param_1)
 * body: 1058:6307-1058:6322
 */

uint __stdcall16far FUN_1058_6307(undefined4 param_1)

{
  uint in_AX;
  uint uVar1;
  
  uVar1 = in_AX & 0xff00;
  if (*(char *)((int)param_1 + 0xa6) == '\0') {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


