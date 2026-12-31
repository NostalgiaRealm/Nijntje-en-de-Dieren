
/* ==== FUN_1048_32be @ 1048:32be ==== 
 * signature: undefined __stdcall16far FUN_1048_32be(undefined4 * param_1, char param_2)
 * body: 1048:32be-1048:32e0
 */

void __stdcall16far FUN_1048_32be(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)(undefined4 *)param_1 + 0xda) != param_2) {
    *(char *)((int)(undefined4 *)param_1 + 0xda) = param_2;
    FUN_1058_400d(param_1);
  }
  return;
}


