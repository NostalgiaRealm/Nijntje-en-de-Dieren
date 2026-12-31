
/* ==== FUN_1040_02ae @ 1040:02ae ==== 
 * signature: undefined __cdecl16near FUN_1040_02ae(void)
 * body: 1040:02ae-1040:02c0
 */

void __cdecl16near FUN_1040_02ae(void)

{
  int *piVar1;
  int *unaff_SI;
  int *unaff_DI;
  int *piVar2;
  
  while (unaff_SI < unaff_DI) {
    piVar2 = unaff_DI + -2;
    piVar1 = unaff_DI + -1;
    unaff_DI = piVar2;
    if (*piVar2 != 0 || *piVar1 != 0) {
      (*(code *)*piVar2)();
    }
  }
  return;
}


