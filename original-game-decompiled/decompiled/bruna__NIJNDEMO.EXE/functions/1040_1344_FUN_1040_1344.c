
/* ==== FUN_1040_1344 @ 1040:1344 ==== 
 * signature: undefined __stdcall16far FUN_1040_1344(void)
 * body: 1040:1344-1040:136b
 */

void __stdcall16far FUN_1040_1344(undefined4 param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xc);
  FUN_1068_3218(9,(undefined2 *)param_2,(int)((ulong)param_2 >> 0x10),(int)uVar1 + 10,
                (int)((ulong)uVar1 >> 0x10));
  *param_2 = 0;
  return;
}


