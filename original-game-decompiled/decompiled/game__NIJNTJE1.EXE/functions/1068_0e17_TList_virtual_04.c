
/* ==== TList_virtual_04 @ 1068:0e17 ==== 
 * signature: undefined __stdcall16far TList_virtual_04(undefined4 * param_1)
 * body: 1068:0e17-1068:0e57
 */

void __stdcall16far TList_virtual_04(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(int *)((int)puVar1 + 10) < 9) {
    if (*(int *)((int)puVar1 + 10) < 5) {
      local_4 = 4;
    }
    else {
      local_4 = 8;
    }
  }
  else {
    local_4 = 0x10;
  }
  FUN_1068_0fd8(param_1,*(int *)((int)puVar1 + 10) + local_4);
  return;
}


