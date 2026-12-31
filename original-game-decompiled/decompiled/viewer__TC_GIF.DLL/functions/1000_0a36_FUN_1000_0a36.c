
/* ==== FUN_1000_0a36 @ 1000:0a36 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_0a36(undefined4 param_1)
 * body: 1000:0a36-1000:0a56
 */

undefined2 __cdecl16far FUN_1000_0a36(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  if (iVar2 != 0) {
    pbVar1 = (byte *)((int)param_1 + -2);
    *pbVar1 = *pbVar1 | 1;
  }
  return 0x1008;
}


