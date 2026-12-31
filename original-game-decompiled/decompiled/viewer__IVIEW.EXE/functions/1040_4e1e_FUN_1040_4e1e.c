
/* ==== FUN_1040_4e1e @ 1040:4e1e ==== 
 * signature: undefined __stdcall16near FUN_1040_4e1e(undefined2 param_1, undefined4 param_2)
 * body: 1040:4e1e-1040:4e5d
 */

/* WARNING: Removing unreachable block (ram,0x10404e37) */

void FUN_1040_4e1e(undefined2 param_1,undefined4 param_2)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  int unaff_BP;
  bool bVar4;
  undefined4 uVar5;
  
  bVar4 = false;
  pcVar2 = (code *)swi(0x21);
  uVar5 = (*pcVar2)((char *)s_Sound_Files____wav__1058_1053 + 5,unaff_BP + 1);
  pcVar3 = (char *)((ulong)uVar5 >> 0x10);
  if ((bVar4) && ((int)uVar5 == 0x10)) {
    while( true ) {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      if (cVar1 == '\0') break;
      if ((cVar1 == '?') || (cVar1 == '*')) break;
    }
  }
  FUN_1040_0698();
  return;
}


