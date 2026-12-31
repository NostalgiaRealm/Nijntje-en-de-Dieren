
/* ==== FUN_1008_4204 @ 1008:4204 ==== 
 * signature: undefined __cdecl16near FUN_1008_4204(void)
 * body: 1008:4204-1008:4212
 */

void __cdecl16near FUN_1008_4204(void)

{
  int *unaff_SI;
  int *unaff_DI;
  
  while (unaff_SI < unaff_DI) {
    unaff_DI = unaff_DI + -1;
    if ((code *)*unaff_DI != (code *)0x0) {
      (*(code *)*unaff_DI)();
    }
  }
  return;
}


