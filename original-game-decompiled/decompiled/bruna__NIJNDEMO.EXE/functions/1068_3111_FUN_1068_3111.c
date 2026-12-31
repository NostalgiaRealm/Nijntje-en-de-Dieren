
/* ==== FUN_1068_3111 @ 1068:3111 ==== 
 * signature: undefined __cdecl16near FUN_1068_3111(void)
 * body: 1068:3111-1068:313b
 */

void __cdecl16near FUN_1068_3111(void)

{
  int unaff_DI;
  undefined2 unaff_ES;
  bool bVar1;
  
  bVar1 = DAT_1070_1816 == 0;
  if (!bVar1) {
    FUN_1068_31c7();
    if (bVar1) {
      DAT_1070_181a = 3;
      DAT_1070_181c = *(undefined2 *)(unaff_DI + 2);
      DAT_1070_181e = *(undefined2 *)(unaff_DI + 4);
      FUN_1068_30a1();
    }
  }
  return;
}


