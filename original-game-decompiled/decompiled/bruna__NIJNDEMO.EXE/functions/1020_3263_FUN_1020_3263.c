
/* ==== FUN_1020_3263 @ 1020:3263 ==== 
 * signature: undefined __stdcall16far FUN_1020_3263(void)
 * body: 1020:3263-1020:3294
 */

undefined2 __stdcall16far FUN_1020_3263(undefined4 param_1)

{
  undefined2 uVar1;
  
  FUN_1068_27e3();
  FUN_1020_2cd6((int)param_1,(int)((ulong)param_1 >> 0x10),1);
  uVar1 = GETDEVICECAPS(0x1020,8);
  return uVar1;
}


