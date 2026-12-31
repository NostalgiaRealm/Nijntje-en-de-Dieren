
/* ==== FUN_1060_2e20 @ 1060:2e20 ==== 
 * signature: undefined __stdcall16far FUN_1060_2e20(undefined4 * param_1, undefined2 param_2)
 * body: 1060:2e20-1060:2e47
 */

void __stdcall16far FUN_1060_2e20(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)((undefined4 *)param_1 + 10) & 8) == 0) {
    FUN_1058_18ce(param_1,param_2);
  }
  else {
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x11e) = param_2;
  }
  return;
}


