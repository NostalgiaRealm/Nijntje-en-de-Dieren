
/* ==== FUN_1000_15ba @ 1000:15ba ==== 
 * signature: undefined __stdcall16near FUN_1000_15ba(undefined2 param_1, uint param_2)
 * body: 1000:15ba-1000:15f0
 */

/* WARNING: Removing unreachable block (ram,0x100015de) */

void FUN_1000_15ba(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  int unaff_BP;
  bool bVar2;
  
  if (param_2 < DAT_1018_099a) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(unaff_BP + 1);
    if (!bVar2) {
      *(undefined1 *)(param_2 + 0x99c) = 0;
    }
  }
  FUN_1000_2434();
  return;
}


