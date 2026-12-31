
/* ==== FUN_1068_0c6b @ 1068:0c6b ==== 
 * signature: undefined __stdcall16far FUN_1068_0c6b(void)
 * body: 1068:0c6b-1068:0ca2
 */

void __stdcall16far
FUN_1068_0c6b(undefined2 param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_1068_1848(param_1,(int)param_2,(int)((ulong)param_2 >> 0x10),*param_3,
                        (undefined1 *)param_3 + 1,(int)((ulong)param_3 >> 0x10),0xff,
                        (undefined1 *)param_4 + 1,(int)((ulong)param_4 >> 0x10));
  *param_4 = uVar1;
  return;
}


