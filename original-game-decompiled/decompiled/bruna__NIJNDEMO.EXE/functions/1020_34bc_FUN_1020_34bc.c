
/* ==== FUN_1020_34bc @ 1020:34bc ==== 
 * signature: undefined __stdcall16far FUN_1020_34bc(void)
 * body: 1020:34bc-1020:34d6
 */

undefined4 __stdcall16far FUN_1020_34bc(void)

{
  undefined2 uVar1;
  int unaff_BP;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  uVar3 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 6) >> 0x10);
  iVar2 = (int)*(undefined4 *)(unaff_BP + 6);
  uVar1 = *(undefined2 *)(iVar2 + 0x10);
  *(undefined2 *)(unaff_BP + -4) = *(undefined2 *)(iVar2 + 0xe);
  *(undefined2 *)(unaff_BP + -2) = uVar1;
  return CONCAT22(*(undefined2 *)(unaff_BP + -2),*(undefined2 *)(unaff_BP + -4));
}


