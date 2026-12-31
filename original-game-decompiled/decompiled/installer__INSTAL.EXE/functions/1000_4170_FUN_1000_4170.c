
/* ==== FUN_1000_4170 @ 1000:4170 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_4170(void)
 * body: 1000:4170-1000:41d3
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10004192) */

undefined2 __cdecl16near FUN_1000_4170(void)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  int in_DX;
  undefined2 in_BX;
  int unaff_BP;
  int unaff_DI;
  undefined2 unaff_SS;
  undefined1 uVar4;
  uint in_stack_0000fff6;
  
  if (unaff_DI != in_DX) {
    uVar4 = *(uint *)(unaff_BP + 4) < *(uint *)(unaff_BP + -10);
    if ((bool)uVar4) {
      uVar4 = 0;
      pcVar1 = (code *)swi(0x21);
      uVar2 = (*pcVar1)();
    }
    else {
      in_stack_0000fff6 = 0x4185;
      uVar2 = FUN_1000_4729();
    }
    if (((bool)uVar4) ||
       (*(int *)(unaff_BP + -2) = *(int *)(unaff_BP + -2) + uVar2, uVar2 < in_stack_0000fff6)) {
      uVar3 = FUN_1000_373f();
      return uVar3;
    }
  }
  return in_BX;
}


