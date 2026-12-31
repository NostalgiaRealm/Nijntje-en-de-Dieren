
/* ==== FUN_1058_37f6 @ 1058:37f6 ==== 
 * signature: undefined __stdcall16far FUN_1058_37f6(void)
 * body: 1058:37f6-1058:3811
 */

uint __stdcall16far FUN_1058_37f6(undefined4 param_1)

{
  uint in_AX;
  uint uVar1;
  
  uVar1 = in_AX & 0xff00;
  if (*(int *)((int)param_1 + 0x114) != 0) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


