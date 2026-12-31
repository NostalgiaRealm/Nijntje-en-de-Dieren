
/* ==== FUN_1018_377a @ 1018:377a ==== 
 * signature: undefined __stdcall16far FUN_1018_377a(void)
 * body: 1018:377a-1018:378e
 */

undefined4 __stdcall16far FUN_1018_377a(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(uVar1,(uint)*(byte *)((int)param_1 + 1) + (int)param_1 + 2);
}


