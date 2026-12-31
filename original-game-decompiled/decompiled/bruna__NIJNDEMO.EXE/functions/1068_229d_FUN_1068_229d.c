
/* ==== FUN_1068_229d @ 1068:229d ==== 
 * signature: undefined __cdecl16near FUN_1068_229d(void)
 * body: 1068:229d-1068:22cc
 */

uint __cdecl16near FUN_1068_229d(void)

{
  char cVar1;
  uint uVar2;
  char *unaff_SI;
  
  uVar2 = 0;
  cVar1 = *unaff_SI;
  if ((cVar1 == '+') || (cVar1 == '-')) {
    unaff_SI = unaff_SI + 1;
  }
  do {
    if ((byte)(*unaff_SI - 0x3aU) < 0xf6) break;
    uVar2 = uVar2 * 10 + (uint)(byte)(*unaff_SI - 0x30);
    unaff_SI = unaff_SI + 1;
  } while (uVar2 < 500);
  if (cVar1 == '-') {
    uVar2 = -uVar2;
  }
  return uVar2;
}


