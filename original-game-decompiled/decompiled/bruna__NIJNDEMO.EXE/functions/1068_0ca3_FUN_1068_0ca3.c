
/* ==== FUN_1068_0ca3 @ 1068:0ca3 ==== 
 * signature: undefined __stdcall16far FUN_1068_0ca3(void)
 * body: 1068:0ca3-1068:0cda
 */

void __stdcall16far
FUN_1068_0ca3(undefined2 param_1,undefined4 param_2,undefined1 *param_3,undefined2 param_4,
             undefined1 *param_5)

{
  undefined1 uVar1;
  
  uVar1 = FUN_1068_1848(param_1,(int)param_2,(int)((ulong)param_2 >> 0x10),*param_3,
                        (undefined1 *)param_3 + 1,(int)((ulong)param_3 >> 0x10),param_4,
                        (undefined1 *)param_5 + 1,(int)((ulong)param_5 >> 0x10));
  *param_5 = uVar1;
  return;
}


