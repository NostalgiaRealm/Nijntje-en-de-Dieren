
/* ==== FUN_1048_1365 @ 1048:1365 ==== 
 * signature: undefined __stdcall16far FUN_1048_1365(void)
 * body: 1048:1365-1048:1391
 */

undefined2 __stdcall16far FUN_1048_1365(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x2b) == 0 && *(int *)(iVar1 + 0x2d) == 0) {
    local_4 = 0;
  }
  else {
    local_4 = *(undefined2 *)((int)*(undefined4 *)(iVar1 + 0x2b) + 8);
  }
  return local_4;
}


