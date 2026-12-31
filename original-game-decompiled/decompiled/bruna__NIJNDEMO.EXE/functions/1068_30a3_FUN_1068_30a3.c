
/* ==== FUN_1068_30a3 @ 1068:30a3 ==== 
 * signature: undefined __cdecl16near FUN_1068_30a3(void)
 * body: 1068:30a3-1068:3110
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1068_30a3(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = DAT_1070_1816 == 0;
  if (!bVar4) {
    FUN_1068_31c7();
    if (bVar4) {
      DAT_1070_181c = param_1;
      DAT_1070_181e = param_2;
      _DAT_1070_1824 = 0;
      _DAT_1070_182c = 0;
      iVar3 = (int)((ulong)param_3 >> 0x10);
      if (iVar3 != 0 || (undefined4 *)param_3 != (undefined4 *)0x0) {
        DAT_1070_182a = (undefined2)((ulong)*param_3 >> 0x10);
        pbVar1 = (byte *)*(undefined2 *)((int)*param_3 + -0x18);
        DAT_1070_1828 = pbVar1 + 1;
        _DAT_1070_1824 = (uint)*pbVar1;
        pbVar2 = (byte *)((undefined4 *)param_3)[1];
        iVar3 = (int)((ulong)pbVar2 >> 0x10);
        if (iVar3 != 0 || (byte *)pbVar2 != (byte *)0x0) {
          DAT_1070_1830 = (byte *)pbVar2 + 1;
          _DAT_1070_182c = (uint)*pbVar2;
          DAT_1070_1832 = iVar3;
        }
        DAT_1070_181a = 1;
        FUN_1068_30a1();
      }
    }
  }
  return;
}


