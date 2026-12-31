
/* ==== FUN_1000_110c @ 1000:110c ==== 
 * signature: undefined __cdecl16near FUN_1000_110c(void)
 * body: 1000:110c-1000:1127
 */

void __cdecl16near FUN_1000_110c(void)

{
  uint uVar1;
  int in_CX;
  int unaff_BP;
  uint uVar2;
  undefined2 unaff_SS;
  
  if (in_CX != 0) {
    *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + in_CX;
    uVar2 = 0;
    do {
      uVar1 = FUN_1000_10bd();
      uVar2 = uVar2 | uVar1;
      in_CX = in_CX + -1;
    } while (in_CX != 0);
    if (uVar2 != 0) {
      *(undefined2 *)(unaff_BP + -10) = 0xffff;
    }
  }
  return;
}


