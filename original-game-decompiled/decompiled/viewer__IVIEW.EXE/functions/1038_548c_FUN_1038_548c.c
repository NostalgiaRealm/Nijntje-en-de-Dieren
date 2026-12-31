
/* ==== FUN_1038_548c @ 1038:548c ==== 
 * signature: undefined __stdcall16far FUN_1038_548c(undefined4 * param_1)
 * body: 1038:548c-1038:54b7
 */

void __stdcall16far FUN_1038_548c(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(int *)((undefined4 *)param_1 + 0xd) == 0) &&
     (*(int *)((int)(undefined4 *)param_1 + 0x42) != 0)) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    (*(code *)*puVar1)();
  }
  else {
    FUN_1038_54b8(param_1);
  }
  return;
}


