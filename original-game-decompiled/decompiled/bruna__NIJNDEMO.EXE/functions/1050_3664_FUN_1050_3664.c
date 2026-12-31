
/* ==== FUN_1050_3664 @ 1050:3664 ==== 
 * signature: undefined __cdecl16far FUN_1050_3664(void)
 * body: 1050:3664-1050:3673
 */

void __cdecl16far FUN_1050_3664(void)

{
  byte *pbVar1;
  int unaff_BP;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  uVar3 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 6) >> 0x10);
  iVar2 = (int)*(undefined4 *)(unaff_BP + 6);
  pbVar1 = (byte *)(iVar2 + 0x28);
  *pbVar1 = *pbVar1 & 0xef;
  FUN_1050_3687(iVar2,uVar3);
  return;
}


