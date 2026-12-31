
/* ==== FUN_1040_1ae0 @ 1040:1ae0 ==== 
 * signature: undefined __stdcall16far FUN_1040_1ae0(undefined4 * param_1, char param_2)
 * body: 1040:1ae0-1040:1b02
 */

void __stdcall16far FUN_1040_1ae0(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)(undefined4 *)param_1 + 0xe2) != param_2) {
    *(char *)((int)(undefined4 *)param_1 + 0xe2) = param_2;
    FUN_1058_400d(param_1);
  }
  return;
}


