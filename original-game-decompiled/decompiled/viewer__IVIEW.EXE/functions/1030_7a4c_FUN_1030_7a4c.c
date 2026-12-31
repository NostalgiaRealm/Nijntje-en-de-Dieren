
/* ==== FUN_1030_7a4c @ 1030:7a4c ==== 
 * signature: bool __stdcall16far FUN_1030_7a4c(undefined4 * param_1, undefined2 param_2)
 * body: 1030:7a4c-1030:7a78
 */

bool __stdcall16far FUN_1030_7a4c(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int in_stack_00000012;
  
  if (in_stack_00000012 == 0x2b) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x6c);
    (*(code *)*puVar1)();
  }
  return in_stack_00000012 == 0x2b;
}


