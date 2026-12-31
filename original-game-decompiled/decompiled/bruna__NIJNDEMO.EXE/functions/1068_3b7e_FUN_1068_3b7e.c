
/* ==== FUN_1068_3b7e @ 1068:3b7e ==== 
 * signature: undefined __stdcall16far FUN_1068_3b7e(void)
 * body: 1068:3b7e-1068:3b9b
 */

int __stdcall16far FUN_1068_3b7e(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = 0;
  if ((int)((ulong)param_3 >> 0x10) != 0 || (int)param_3 != 0) {
    bVar2 = true;
    iVar1 = FUN_1068_3bc2();
    if (bVar2) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}


