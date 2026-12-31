
/* ==== TMainMenu_virtual_34 @ 1048:1ece ==== 
 * signature: undefined __stdcall16far TMainMenu_virtual_34(void)
 * body: 1048:1ece-1048:1ef8
 */

undefined2 __stdcall16far TMainMenu_virtual_34(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x28) == 0) {
    local_4 = TMenu_virtual_34(iVar1,uVar2);
  }
  else {
    local_4 = *(undefined2 *)(iVar1 + 0x28);
  }
  return local_4;
}


