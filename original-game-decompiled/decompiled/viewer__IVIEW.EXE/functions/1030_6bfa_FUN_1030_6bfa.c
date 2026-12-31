
/* ==== FUN_1030_6bfa @ 1030:6bfa ==== 
 * signature: undefined __stdcall16far FUN_1030_6bfa(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1030:6bfa-1030:6c1b
 */

void __stdcall16far
FUN_1030_6bfa(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  undefined2 *puVar1;
  
  if (param_5 != 1) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar1)();
  }
  return;
}


