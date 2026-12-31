
/* ==== FUN_1068_2f48 @ 1068:2f48 ==== 
 * signature: int __stdcall16far FUN_1068_2f48(undefined4 param_1)
 * body: 1068:2f48-1068:2f66
 */

int __stdcall16far FUN_1068_2f48(undefined4 param_1)

{
  char cVar1;
  byte extraout_AH;
  int iVar2;
  
  cVar1 = FUN_1068_3d6e(param_1);
  iVar2 = (uint)extraout_AH * 0x100;
  if (cVar1 == '\t') {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


