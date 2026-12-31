
/* ==== FUN_1048_3ac9 @ 1048:3ac9 ==== 
 * signature: undefined __stdcall16far FUN_1048_3ac9(undefined4 * param_1, char param_2)
 * body: 1048:3ac9-1048:3aeb
 */

void __stdcall16far FUN_1048_3ac9(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)(undefined4 *)param_1 + 0xe7) != param_2) {
    *(char *)((int)(undefined4 *)param_1 + 0xe7) = param_2;
    FUN_1058_400d(param_1);
  }
  return;
}


