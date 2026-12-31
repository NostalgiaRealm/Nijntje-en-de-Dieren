
/* ==== FUN_1060_3bb1 @ 1060:3bb1 ==== 
 * signature: undefined __cdecl16far FUN_1060_3bb1(void)
 * body: 1060:3bb1-1060:3bcc
 */

void __cdecl16far FUN_1060_3bb1(void)

{
  undefined4 uVar1;
  int unaff_BP;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(unaff_BP + 6) + 0x22);
  FUN_1068_38a8((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  uVar3 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 6) >> 0x10);
  iVar2 = (int)*(undefined4 *)(unaff_BP + 6);
  *(undefined2 *)(iVar2 + 0x22) = 0;
  *(undefined2 *)(iVar2 + 0x24) = 0;
  return;
}


