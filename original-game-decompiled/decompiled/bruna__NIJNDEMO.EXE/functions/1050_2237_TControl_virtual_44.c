
/* ==== TControl_virtual_44 @ 1050:2237 ==== 
 * signature: undefined __stdcall16far TControl_virtual_44(void)
 * body: 1050:2237-1050:2257
 */

void __stdcall16far TControl_virtual_44(undefined4 param_1)

{
  undefined2 in_AX;
  byte bVar2;
  int iVar1;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  bVar2 = (byte)((uint)in_AX >> 8);
  iVar1 = (uint)bVar2 * 0x100;
  if ((*(byte *)(iVar3 + 0x26) & 0x40) != 0) {
    iVar1 = iVar1 + 1;
  }
  FUN_1050_21b3(iVar3,uVar4,iVar1,CONCAT11(bVar2,*(undefined1 *)(iVar3 + 0x29)));
  return;
}


