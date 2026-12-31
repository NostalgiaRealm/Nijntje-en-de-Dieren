
/* ==== FUN_1070_31e7 @ 1070:31e7 ==== 
 * signature: undefined __cdecl16near FUN_1070_31e7(void)
 * body: 1070:31e7-1070:3217
 */

void __cdecl16near FUN_1070_31e7(void)

{
  int unaff_DI;
  undefined2 unaff_ES;
  bool bVar1;
  
  bVar1 = DAT_1078_1a28 == 0;
  if (!bVar1) {
    FUN_1070_3272();
    if (bVar1) {
      DAT_1078_1a2c = 2;
      DAT_1078_1a2e = *(undefined2 *)(unaff_DI + 4);
      DAT_1078_1a30 = *(undefined2 *)(unaff_DI + 6);
      FUN_1070_314c();
    }
  }
  return;
}


