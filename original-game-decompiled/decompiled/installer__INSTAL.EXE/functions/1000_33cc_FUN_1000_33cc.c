
/* ==== FUN_1000_33cc @ 1000:33cc ==== 
 * signature: undefined __cdecl16near FUN_1000_33cc(void)
 * body: 1000:33cc-1000:33da
 */

void __cdecl16near FUN_1000_33cc(void)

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


