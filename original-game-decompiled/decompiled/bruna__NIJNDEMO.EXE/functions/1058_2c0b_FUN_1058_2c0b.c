
/* ==== FUN_1058_2c0b @ 1058:2c0b ==== 
 * signature: undefined __stdcall16far FUN_1058_2c0b(void)
 * body: 1058:2c0b-1058:2c29
 */

uint __stdcall16far FUN_1058_2c0b(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_1058_2c2a((int)param_1,(int)((ulong)param_1 >> 0x10));
  uVar2 = uVar1 & 0xff00;
  if ((char)uVar1 == '\0') {
    uVar2 = uVar2 + 1;
  }
  return uVar2;
}


