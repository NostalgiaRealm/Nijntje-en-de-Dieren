
/* ==== FUN_1048_166a @ 1048:166a ==== 
 * signature: undefined __stdcall16far FUN_1048_166a(void)
 * body: 1048:166a-1048:169a
 */

undefined2 __stdcall16far FUN_1048_166a(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  local_4 = 0xffff;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x2b) != 0 || *(int *)(iVar1 + 0x2d) != 0) {
    local_4 = FUN_1060_0e58((int)*(undefined4 *)(iVar1 + 0x2b),
                            (int)((ulong)*(undefined4 *)(iVar1 + 0x2b) >> 0x10),param_2,param_3);
  }
  return local_4;
}


