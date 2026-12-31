
/* ==== FUN_1038_2eee @ 1038:2eee ==== 
 * signature: undefined __stdcall16far FUN_1038_2eee(undefined4 param_1, char param_2)
 * body: 1038:2eee-1038:2f10
 */

void __stdcall16far FUN_1038_2eee(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)param_1 + 0x96) != param_2) {
    *(char *)((int)param_1 + 0x96) = param_2;
    FUN_1038_2d91(param_1);
  }
  return;
}


