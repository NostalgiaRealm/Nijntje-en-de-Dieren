
/* ==== FUN_1000_30f6 @ 1000:30f6 ==== 
 * signature: undefined __stdcall16far FUN_1000_30f6(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:30f6-1000:3121
 */

void __stdcall16far FUN_1000_30f6(undefined2 param_1,undefined2 param_2,long param_3)

{
  if (param_3 != 0) {
    *(undefined2 *)((int)param_3 + 0x12) = param_1;
    *(undefined2 *)((int)param_3 + 0x14) = param_2;
  }
  return;
}


