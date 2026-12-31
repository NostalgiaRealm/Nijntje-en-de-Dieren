
/* ==== FUN_1040_2771 @ 1040:2771 ==== 
 * signature: undefined2 __cdecl16near FUN_1040_2771(void)
 * body: 1040:2771-1040:27df
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10402796) */

undefined2 __cdecl16near FUN_1040_2771(void)

{
  code *pcVar1;
  char *pcVar2;
  undefined2 uVar3;
  int in_DX;
  undefined2 in_BX;
  int unaff_BP;
  int unaff_DI;
  undefined2 unaff_SS;
  undefined1 uVar4;
  char *in_stack_0000fff4;
  
  if (unaff_DI != in_DX) {
    uVar4 = *(uint *)(unaff_BP + 6) < *(uint *)(unaff_BP + -0xc);
    if ((bool)uVar4) {
      uVar4 = 0;
      pcVar1 = (code *)swi(0x21);
      pcVar2 = (char *)(*pcVar1)((char *)s_Sound_Files____wav__1058_1053 + 5);
    }
    else {
      in_stack_0000fff4 = (char *)s_bgsound_1058_2783 + 6;
      pcVar2 = (char *)FUN_1040_95c5();
    }
    if (((bool)uVar4) ||
       (*(int *)(unaff_BP + -4) = (int)(pcVar2 + *(int *)(unaff_BP + -4)),
       pcVar2 < in_stack_0000fff4)) {
      uVar3 = FUN_1040_06b7();
      return uVar3;
    }
  }
  return in_BX;
}


