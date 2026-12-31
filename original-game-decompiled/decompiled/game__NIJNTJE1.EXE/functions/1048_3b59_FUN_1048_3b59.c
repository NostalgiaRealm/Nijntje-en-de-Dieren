
/* ==== FUN_1048_3b59 @ 1048:3b59 ==== 
 * signature: undefined __stdcall16far FUN_1048_3b59(undefined4 * param_1, char param_2)
 * body: 1048:3b59-1048:3b7b
 */

void __stdcall16far FUN_1048_3b59(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((undefined4 *)param_1 + 0x3a) != param_2) {
    *(char *)((undefined4 *)param_1 + 0x3a) = param_2;
    FUN_1058_400d(param_1);
  }
  return;
}


