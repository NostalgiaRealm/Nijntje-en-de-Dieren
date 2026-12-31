
/* ==== FUN_1068_313c @ 1068:313c ==== 
 * signature: undefined __cdecl16near FUN_1068_313c(void)
 * body: 1068:313c-1068:316c
 */

void __cdecl16near FUN_1068_313c(void)

{
  int unaff_DI;
  undefined2 unaff_ES;
  bool bVar1;
  
  bVar1 = DAT_1070_1816 == 0;
  if (!bVar1) {
    FUN_1068_31c7();
    if (bVar1) {
      DAT_1070_181a = 2;
      DAT_1070_181c = *(undefined2 *)(unaff_DI + 4);
      DAT_1070_181e = *(undefined2 *)(unaff_DI + 6);
      FUN_1068_30a1();
    }
  }
  return;
}


