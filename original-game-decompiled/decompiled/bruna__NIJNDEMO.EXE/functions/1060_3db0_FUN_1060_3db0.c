
/* ==== FUN_1060_3db0 @ 1060:3db0 ==== 
 * signature: undefined __stdcall16near FUN_1060_3db0(void)
 * body: 1060:3db0-1060:3de6
 */

void FUN_1060_3db0(int param_1)

{
  char cVar1;
  undefined2 unaff_SS;
  
  while( true ) {
    cVar1 = FUN_1060_2c6a((int)*(undefined4 *)(param_1 + 6),
                          (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10));
    if (cVar1 != '\0') break;
    FUN_1060_3e98((int)*(undefined4 *)(param_1 + 6),
                  (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10));
  }
  FUN_1060_344c((int)*(undefined4 *)(param_1 + 6),(int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10)
               );
  return;
}


