
/* ==== FUN_1040_4e88 @ 1040:4e88 ==== 
 * signature: undefined2 __cdecl16far FUN_1040_4e88(char param_1)
 * body: 1040:4e88-1040:4ed0
 */

/* WARNING: Removing unreachable block (ram,0x10404ea1) */
/* WARNING: Removing unreachable block (ram,0x10404eb5) */

undefined2 __cdecl16far FUN_1040_4e88(char param_1)

{
  code *pcVar1;
  char cVar2;
  undefined2 uVar3;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  pcVar1 = (code *)swi(0x21);
  cVar2 = (*pcVar1)();
  uVar3 = 0xffff;
  if ((char)(cVar2 + '\x01') == param_1) {
    uVar3 = 0;
  }
  return uVar3;
}


