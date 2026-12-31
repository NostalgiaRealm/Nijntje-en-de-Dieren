
/* ==== FUN_1028_8110 @ 1028:8110 ==== 
 * signature: undefined2 __stdcall16far FUN_1028_8110(void)
 * body: 1028:8110-1028:8130
 */

undefined2 __stdcall16far FUN_1028_8110(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}


