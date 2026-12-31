
/* ==== FUN_1048_3013 @ 1048:3013 ==== 
 * signature: undefined __stdcall16far FUN_1048_3013(undefined4 * param_1, char param_2)
 * body: 1048:3013-1048:3035
 */

void __stdcall16far FUN_1048_3013(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)(undefined4 *)param_1 + 0xda) != param_2) {
    *(char *)((int)(undefined4 *)param_1 + 0xda) = param_2;
    FUN_1058_400d(param_1);
  }
  return;
}


