
/* ==== FUN_1040_0f9a @ 1040:0f9a ==== 
 * signature: undefined __stdcall16far FUN_1040_0f9a(void)
 * body: 1040:0f9a-1040:0fc1
 */

void __stdcall16far FUN_1040_0f9a(undefined4 param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xc);
  FUN_1068_3218(0x26,(undefined2 *)param_2,(int)((ulong)param_2 >> 0x10),(int)uVar1 + 10,
                (int)((ulong)uVar1 >> 0x10));
  *param_2 = 0;
  return;
}


