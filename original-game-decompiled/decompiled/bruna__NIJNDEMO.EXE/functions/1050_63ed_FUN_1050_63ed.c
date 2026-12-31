
/* ==== FUN_1050_63ed @ 1050:63ed ==== 
 * signature: undefined __stdcall16far FUN_1050_63ed(void)
 * body: 1050:63ed-1050:6408
 */

uint __stdcall16far FUN_1050_63ed(undefined4 param_1)

{
  uint in_AX;
  uint uVar1;
  
  uVar1 = in_AX & 0xff00;
  if (*(int *)((int)param_1 + 0xa2) != 0) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


