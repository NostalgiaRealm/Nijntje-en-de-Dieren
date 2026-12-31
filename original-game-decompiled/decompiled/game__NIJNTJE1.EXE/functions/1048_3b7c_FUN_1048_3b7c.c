
/* ==== FUN_1048_3b7c @ 1048:3b7c ==== 
 * signature: undefined __stdcall16far FUN_1048_3b7c(undefined4 * param_1, char param_2)
 * body: 1048:3b7c-1048:3b9e
 */

void __stdcall16far FUN_1048_3b7c(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)(undefined4 *)param_1 + 0xe5) != param_2) {
    *(char *)((int)(undefined4 *)param_1 + 0xe5) = param_2;
    FUN_1058_400d(param_1);
  }
  return;
}


