
/* ==== FUN_1000_3340 @ 1000:3340 ==== 
 * signature: undefined __cdecl16near FUN_1000_3340(void)
 * body: 1000:3340-1000:33a2
 */

/* WARNING: Removing unreachable block (ram,0x10003396) */

void __cdecl16near FUN_1000_3340(void)

{
  code *pcVar1;
  undefined2 in_CX;
  char cVar2;
  
  DAT_1008_0a07 = (undefined1)((uint)in_CX >> 8);
  if ((char)in_CX == '\0') {
    FUN_1000_33cc();
    FUN_1000_33db();
    FUN_1000_33cc();
    FUN_1000_4724();
  }
  cVar2 = (char)((uint)in_CX >> 8);
  FUN_1000_33cc();
  FUN_1000_33db();
  FUN_1000_33a3();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}


