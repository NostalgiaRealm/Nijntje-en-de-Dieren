
/* ==== FUN_1000_2198 @ 1000:2198 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_2198(void)
 * body: 1000:2198-1000:21fc
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x100021b3) */

undefined2 __cdecl16near FUN_1000_2198(void)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  int in_DX;
  undefined2 in_BX;
  int unaff_BP;
  int unaff_DI;
  undefined2 unaff_SS;
  bool bVar4;
  uint in_stack_0000fff4;
  
  if (unaff_DI != in_DX) {
    bVar4 = false;
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf);
    if ((bVar4) ||
       (*(int *)(unaff_BP + -4) = *(int *)(unaff_BP + -4) + uVar2, uVar2 < in_stack_0000fff4)) {
      uVar3 = FUN_1000_2453();
      return uVar3;
    }
  }
  return in_BX;
}


