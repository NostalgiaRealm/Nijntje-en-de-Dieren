
/* ==== FUN_1068_37a3 @ 1068:37a3 ==== 
 * signature: undefined __stdcall16far FUN_1068_37a3(void)
 * body: 1068:37a3-1068:37b7
 */

ulong __stdcall16far FUN_1068_37a3(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint in_CX;
  uint uVar4;
  int iVar5;
  uint in_BX;
  undefined1 in_CF;
  ulong uVar6;
  
  uVar6 = FUN_1068_37b8();
  uVar4 = (uint)(uVar6 >> 0x10);
  if (!(bool)in_CF) {
    iVar3 = (uint)uVar6 - in_CX;
    uVar1 = (uint)((uint)uVar6 < in_CX);
    uVar2 = uVar4 - in_BX;
    iVar5 = uVar2 - uVar1;
    uVar6 = CONCAT22(iVar5,iVar3);
    if (in_BX <= uVar4 && uVar1 <= uVar2) {
      return CONCAT22(iVar5,CONCAT11((char)((uint)iVar3 >> 8),1));
    }
  }
  return uVar6 & 0xffffff00;
}


