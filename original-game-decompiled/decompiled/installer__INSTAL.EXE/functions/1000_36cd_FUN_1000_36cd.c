
/* ==== FUN_1000_36cd @ 1000:36cd ==== 
 * signature: undefined __stdcall16near FUN_1000_36cd(int param_1)
 * body: 1000:36cd-1000:36fc
 */

void FUN_1000_36cd(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined2 unaff_ES;
  
  if (DAT_1008_0a30 != 0) {
    piVar2 = FUN_1000_36a2(param_1);
    if (piVar2 != (int *)0x0) {
      iVar3 = -1;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        piVar1 = piVar2;
        piVar2 = (int *)((int)piVar2 + 1);
      } while ((char)*piVar1 != '\0');
      FUN_1000_4729();
    }
  }
  return;
}


