
/* ==== FUN_1000_1fa6 @ 1000:1fa6 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_1fa6(int param_1)
 * body: 1000:1fa6-1000:1fc4;1000:1fc6-1000:2003
 */

undefined2 __cdecl16far FUN_1000_1fa6(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_1018_099a <= param_1)) {
    DAT_1018_098c = 9;
    uVar1 = 0xffff;
  }
  else if (CONCAT11(DAT_1018_0993,DAT_1018_0992) < 0x31e) {
    uVar1 = 0;
  }
  else {
    iVar2 = DAT_1018_0998;
    if (((*(byte *)(param_1 + 0x99c) & 1) != 0) && (iVar2 = FUN_1000_2bca(), iVar2 == 0)) {
      return 0;
    }
    DAT_1018_0998 = iVar2;
    DAT_1018_098c = 9;
    uVar1 = 0xffff;
  }
  return uVar1;
}


