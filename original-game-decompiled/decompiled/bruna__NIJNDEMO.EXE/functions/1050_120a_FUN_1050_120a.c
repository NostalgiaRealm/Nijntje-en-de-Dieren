
/* ==== FUN_1050_120a @ 1050:120a ==== 
 * signature: undefined __stdcall16near FUN_1050_120a(void)
 * body: 1050:120a-1050:1249
 */

void FUN_1050_120a(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  FUN_1060_0fa7((int)*param_3,(int)((ulong)*param_3 >> 0x10),param_1,param_2);
  if (*(int *)((int)*param_3 + 8) == 0) {
    FUN_1068_38a8((int)*param_3,(int)((ulong)*param_3 >> 0x10));
    *(undefined2 *)param_3 = 0;
    *(undefined2 *)((int)(undefined4 *)param_3 + 2) = 0;
  }
  return;
}


