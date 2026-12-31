
/* ==== FUN_1060_32f9 @ 1060:32f9 ==== 
 * signature: undefined __cdecl16far FUN_1060_32f9(void)
 * body: 1060:32f9-1060:330a
 */

void __cdecl16far FUN_1060_32f9(void)

{
  undefined2 uVar1;
  int unaff_BP;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  uVar1 = *(undefined2 *)(unaff_BP + -2);
  uVar3 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 6) >> 0x10);
  iVar2 = (int)*(undefined4 *)(unaff_BP + 6);
  *(undefined2 *)(iVar2 + 0x1a) = *(undefined2 *)(unaff_BP + -4);
  *(undefined2 *)(iVar2 + 0x1c) = uVar1;
  return;
}


