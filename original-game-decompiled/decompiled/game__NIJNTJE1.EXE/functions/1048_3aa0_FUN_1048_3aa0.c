
/* ==== FUN_1048_3aa0 @ 1048:3aa0 ==== 
 * signature: undefined __stdcall16far FUN_1048_3aa0(undefined4 * param_1, int param_2)
 * body: 1048:3aa0-1048:3ac8
 */

void __stdcall16far FUN_1048_3aa0(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(int *)((int)(undefined4 *)param_1 + 0xe3) != param_2) && (0 < param_2)) {
    *(int *)((int)(undefined4 *)param_1 + 0xe3) = param_2;
    FUN_1058_400d(param_1);
  }
  return;
}


