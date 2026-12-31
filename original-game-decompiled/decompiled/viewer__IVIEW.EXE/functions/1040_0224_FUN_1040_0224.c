
/* ==== FUN_1040_0224 @ 1040:0224 ==== 
 * signature: undefined __cdecl16far FUN_1040_0224(void)
 * body: 1040:0224-1040:0284
 */

/* WARNING: Removing unreachable block (ram,0x10400271) */

void __cdecl16far FUN_1040_0224(void)

{
  code *pcVar1;
  undefined2 in_CX;
  char cVar2;
  
  DAT_1058_6899 = (undefined1)((uint)in_CX >> 8);
  if ((char)in_CX == '\0') {
    FUN_1040_02ae();
    FUN_1040_02ae();
    FUN_1040_95c0();
  }
  cVar2 = (char)((uint)in_CX >> 8);
  FUN_1040_02ae();
  FUN_1040_02ae();
  FUN_1040_0285();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


