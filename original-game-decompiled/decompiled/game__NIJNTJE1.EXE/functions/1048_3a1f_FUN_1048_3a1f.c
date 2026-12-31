
/* ==== FUN_1048_3a1f @ 1048:3a1f ==== 
 * signature: undefined __stdcall16far FUN_1048_3a1f(undefined4 * param_1, char param_2)
 * body: 1048:3a1f-1048:3a41
 */

void __stdcall16far FUN_1048_3a1f(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(char *)((int)(undefined4 *)param_1 + 0xe9)) {
    *(char *)((int)(undefined4 *)param_1 + 0xe9) = param_2;
    FUN_1058_400d(param_1);
  }
  return;
}


