
/* ==== FUN_1048_2a38 @ 1048:2a38 ==== 
 * signature: undefined __stdcall16far FUN_1048_2a38(undefined4 * param_1, char param_2)
 * body: 1048:2a38-1048:2a5a
 */

void __stdcall16far FUN_1048_2a38(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((undefined4 *)param_1 + 0x25) != param_2) {
    *(char *)((undefined4 *)param_1 + 0x25) = param_2;
    FUN_1048_289d(param_1);
  }
  return;
}


