
/* ==== FUN_1068_3d29 @ 1068:3d29 ==== 
 * signature: undefined __stdcall16far FUN_1068_3d29(undefined4 param_1, byte * param_2)
 * body: 1068:3d29-1068:3d6d
 */

void __stdcall16far FUN_1068_3d29(undefined4 param_1,byte *param_2)

{
  FUN_1068_2b29(param_1,'\x06');
  FUN_1068_2e76(param_1,1,0,param_2);
  FUN_1068_2e76(param_1,(uint)*param_2,0,
                (undefined1 *)
                CONCAT13((char)((ulong)param_2 >> 0x18),
                         CONCAT12((char)((ulong)param_2 >> 0x10),(byte *)param_2 + 1)));
  return;
}


