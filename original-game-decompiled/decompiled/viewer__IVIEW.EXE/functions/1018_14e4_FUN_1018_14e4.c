
/* ==== FUN_1018_14e4 @ 1018:14e4 ==== 
 * signature: int __stdcall16far FUN_1018_14e4(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1018:14e4-1018:150e
 */

int __stdcall16far
FUN_1018_14e4(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 local_4;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  local_4 = *(int *)((int)param_1 + 0x54);
  if ((*(int *)((int)param_1 + 0x6e) != 0) && (*(int *)((int)param_4 + 0x260) != 0)) {
    local_4 = local_4 + 4;
  }
  return local_4;
}


