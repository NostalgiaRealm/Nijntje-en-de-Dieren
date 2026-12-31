
/* ==== FUN_1060_2bfb @ 1060:2bfb ==== 
 * signature: int __stdcall16far FUN_1060_2bfb(undefined4 param_1)
 * body: 1060:2bfb-1060:2c19
 */

int __stdcall16far FUN_1060_2bfb(undefined4 param_1)

{
  char cVar1;
  byte extraout_AH;
  int iVar2;
  
  cVar1 = FUN_1060_2c1a(param_1);
  iVar2 = (uint)extraout_AH * 0x100;
  if (cVar1 == '\0') {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


