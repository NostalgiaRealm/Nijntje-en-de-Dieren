
/* ==== FUN_1048_3a65 @ 1048:3a65 ==== 
 * signature: int __stdcall16far FUN_1048_3a65(undefined4 * param_1)
 * body: 1048:3a65-1048:3a9f
 */

int __stdcall16far FUN_1048_3a65(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  local_4 = *(int *)((int)(undefined4 *)param_1 + 0xe3);
  if (*(char *)((int)(undefined4 *)param_1 + 0xe5) == '\0') {
    FUN_1058_246e(param_1);
    local_4 = local_6 - local_a;
  }
  return local_4;
}


