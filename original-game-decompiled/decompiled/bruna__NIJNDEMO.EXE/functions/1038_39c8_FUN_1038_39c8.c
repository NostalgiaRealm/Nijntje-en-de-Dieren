
/* ==== FUN_1038_39c8 @ 1038:39c8 ==== 
 * signature: undefined __stdcall16far FUN_1038_39c8(void)
 * body: 1038:39c8-1038:39ee
 */

undefined2 __stdcall16far FUN_1038_39c8(undefined4 param_1)

{
  undefined2 uVar1;
  
  FUN_1050_61ac((int)param_1,(int)((ulong)param_1 >> 0x10));
  uVar1 = SENDMESSAGE(0x1050,0,0,0,0x409);
  return uVar1;
}


