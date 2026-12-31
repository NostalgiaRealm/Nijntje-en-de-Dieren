
/* ==== FUN_1040_0215 @ 1040:0215 ==== 
 * signature: undefined __stdcall16near FUN_1040_0215(void)
 * body: 1040:0215-1040:0223
 */

/* WARNING: Removing unreachable block (ram,0x1040022d) */
/* WARNING: Removing unreachable block (ram,0x10400271) */

void FUN_1040_0215(void)

{
  code *pcVar1;
  char cVar2;
  
  DAT_1058_6899 = 1;
  cVar2 = '\x01';
  FUN_1040_02ae();
  FUN_1040_02ae();
  FUN_1040_0285();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


