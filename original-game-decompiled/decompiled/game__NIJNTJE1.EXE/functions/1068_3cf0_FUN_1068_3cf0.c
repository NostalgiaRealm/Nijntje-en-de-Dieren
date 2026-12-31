
/* ==== FUN_1068_3cf0 @ 1068:3cf0 ==== 
 * signature: undefined __stdcall16far FUN_1068_3cf0(undefined4 param_1, byte * param_2)
 * body: 1068:3cf0-1068:3d28
 */

void __stdcall16far FUN_1068_3cf0(undefined4 param_1,byte *param_2)

{
  FUN_1068_2e76(param_1,1,0,param_2);
  FUN_1068_2e76(param_1,(uint)*param_2,0,
                (byte *)CONCAT22((int)((ulong)param_2 >> 0x10),(byte *)param_2 + 1));
  return;
}


