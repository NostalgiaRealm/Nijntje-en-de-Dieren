
/* ==== FUN_1070_314e @ 1070:314e ==== 
 * signature: undefined __cdecl16near FUN_1070_314e(undefined2 param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1070:314e-1070:31bb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1070_314e(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = DAT_1078_1a28 == 0;
  if (!bVar4) {
    FUN_1070_3272();
    if (bVar4) {
      DAT_1078_1a2e = param_1;
      DAT_1078_1a30 = param_2;
      _DAT_1078_1a36 = 0;
      _DAT_1078_1a3e = 0;
      if (param_3 != (undefined4 *)0x0) {
        DAT_1078_1a3c = (undefined2)((ulong)*param_3 >> 0x10);
        pbVar1 = (byte *)*(undefined2 *)((int)*param_3 + -0x18);
        DAT_1078_1a3a = pbVar1 + 1;
        _DAT_1078_1a36 = (uint)*pbVar1;
        pbVar2 = (byte *)((undefined4 *)param_3)[1];
        iVar3 = (int)((ulong)pbVar2 >> 0x10);
        if (iVar3 != 0 || (byte *)pbVar2 != (byte *)0x0) {
          DAT_1078_1a42 = (byte *)pbVar2 + 1;
          _DAT_1078_1a3e = (uint)*pbVar2;
          DAT_1078_1a44 = iVar3;
        }
        DAT_1078_1a2c = 1;
        FUN_1070_314c();
      }
    }
  }
  return;
}


