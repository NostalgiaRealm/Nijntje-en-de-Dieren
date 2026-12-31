
/* ==== FUN_1060_2f48 @ 1060:2f48 ==== 
 * signature: undefined __stdcall16far FUN_1060_2f48(void)
 * body: 1060:2f48-1060:2f66
 */

uint __stdcall16far FUN_1060_2f48(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_1060_3d6e((int)param_1,(int)((ulong)param_1 >> 0x10));
  uVar2 = uVar1 & 0xff00;
  if ((char)uVar1 == '\t') {
    uVar2 = uVar2 + 1;
  }
  return uVar2;
}


