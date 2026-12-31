
/* ==== FUN_1060_3de7 @ 1060:3de7 ==== 
 * signature: undefined __stdcall16near FUN_1060_3de7(void)
 * body: 1060:3de7-1060:3e53
 */

void FUN_1060_3de7(int param_1,uint param_2,int param_3)

{
  undefined2 unaff_SS;
  bool bVar1;
  undefined1 local_102 [256];
  
  while ((0 < param_3 || ((-1 < param_3 && (param_2 != 0))))) {
    if ((param_3 < 1) && ((param_3 < 0 || (param_2 < 0x101)))) {
      FUN_1060_2e76((int)*(undefined4 *)(param_1 + 6),
                    (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10),param_2,param_3,local_102,
                    unaff_SS);
      param_2 = 0;
      param_3 = 0;
    }
    else {
      FUN_1060_2e76((int)*(undefined4 *)(param_1 + 6),
                    (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10),0x100,0,local_102,unaff_SS);
      bVar1 = param_2 < 0x100;
      param_2 = param_2 - 0x100;
      param_3 = param_3 - (uint)bVar1;
    }
  }
  return;
}


