
/* ==== TList_virtual_04 @ 1060:0e17 ==== 
 * signature: undefined __stdcall16far TList_virtual_04(void)
 * body: 1060:0e17-1060:0e57
 */

void __stdcall16far TList_virtual_04(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 10) < 9) {
    if (*(int *)(iVar1 + 10) < 5) {
      local_4 = 4;
    }
    else {
      local_4 = 8;
    }
  }
  else {
    local_4 = 0x10;
  }
  FUN_1060_0fd8(iVar1,uVar2,*(int *)(iVar1 + 10) + local_4);
  return;
}


