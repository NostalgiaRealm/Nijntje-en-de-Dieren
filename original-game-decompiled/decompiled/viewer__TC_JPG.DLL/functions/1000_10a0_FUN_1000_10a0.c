
/* ==== FUN_1000_10a0 @ 1000:10a0 ==== 
 * signature: long __cdecl16near FUN_1000_10a0(void)
 * body: 1000:10a0-1000:10bc
 */

long __cdecl16near FUN_1000_10a0(void)

{
  int iVar1;
  uint in_DX;
  int unaff_BP;
  undefined2 unaff_SS;
  long lVar2;
  
  if ((*(byte *)(unaff_BP + -6) & 0x20) != 0) {
    lVar2 = FUN_1000_1092();
    return lVar2;
  }
  iVar1 = FUN_1000_1089();
  if (iVar1 == 0) {
    return (ulong)in_DX << 0x10;
  }
  return CONCAT22(in_DX,iVar1);
}


