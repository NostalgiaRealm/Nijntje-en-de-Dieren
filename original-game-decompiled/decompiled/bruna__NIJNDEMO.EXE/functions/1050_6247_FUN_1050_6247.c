
/* ==== FUN_1050_6247 @ 1050:6247 ==== 
 * signature: undefined __stdcall16far FUN_1050_6247(void)
 * body: 1050:6247-1050:6262
 */

uint __stdcall16far FUN_1050_6247(undefined4 param_1)

{
  uint in_AX;
  uint uVar1;
  
  uVar1 = in_AX & 0xff00;
  if (*(char *)((int)param_1 + 0xa6) == '\0') {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


