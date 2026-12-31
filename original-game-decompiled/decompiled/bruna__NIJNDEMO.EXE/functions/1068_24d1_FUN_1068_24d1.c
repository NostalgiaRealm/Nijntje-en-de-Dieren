
/* ==== FUN_1068_24d1 @ 1068:24d1 ==== 
 * signature: undefined __cdecl16near FUN_1068_24d1(void)
 * body: 1068:24d1-1068:24e7
 */

void __cdecl16near FUN_1068_24d1(void)

{
  uint in_AX;
  uint uVar1;
  uint in_CX;
  byte bVar2;
  byte *in_BX;
  char cVar3;
  
  do {
    uVar1 = in_AX / in_CX;
    cVar3 = (char)(in_AX % in_CX);
    bVar2 = cVar3 + 0x30;
    if (0x39 < bVar2) {
      bVar2 = cVar3 + 0x37;
    }
    in_BX = in_BX + -1;
    *in_BX = bVar2;
    in_AX = uVar1;
  } while (uVar1 != 0);
  return;
}


