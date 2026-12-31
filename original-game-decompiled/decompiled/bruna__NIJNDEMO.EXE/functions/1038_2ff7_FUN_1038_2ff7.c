
/* ==== FUN_1038_2ff7 @ 1038:2ff7 ==== 
 * signature: undefined __stdcall16far FUN_1038_2ff7(void)
 * body: 1038:2ff7-1038:3012
 */

uint __stdcall16far FUN_1038_2ff7(undefined4 param_1)

{
  uint in_AX;
  uint uVar1;
  
  uVar1 = in_AX & 0xff00;
  if (*(char *)((int)param_1 + 0xdc) == '\x01') {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


