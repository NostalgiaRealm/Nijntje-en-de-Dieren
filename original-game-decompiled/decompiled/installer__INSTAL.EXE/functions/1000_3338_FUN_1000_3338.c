
/* ==== FUN_1000_3338 @ 1000:3338 ==== 
 * signature: undefined __stdcall16near FUN_1000_3338(void)
 * body: 1000:3338-1000:333f
 */

/* WARNING: Removing unreachable block (ram,0x10003349) */
/* WARNING: Removing unreachable block (ram,0x10003396) */

void FUN_1000_3338(void)

{
  code *pcVar1;
  char cVar2;
  
  DAT_1008_0a07 = 1;
  cVar2 = '\x01';
  FUN_1000_33cc();
  FUN_1000_33db();
  FUN_1000_33a3();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


