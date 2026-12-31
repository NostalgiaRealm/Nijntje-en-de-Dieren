
/* ==== TMainMenu_virtual_30 @ 1048:1e08 ==== 
 * signature: undefined __stdcall16far TMainMenu_virtual_30(void)
 * body: 1048:1e08-1048:1e2f
 */

void __stdcall16far TMainMenu_virtual_30(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x1e) != 0) {
    cVar1 = FUN_1048_1d3b(iVar2,uVar3);
    if (cVar1 != '\0') {
      DRAWMENUBAR(0x1048,*(undefined2 *)(iVar2 + 0x1e));
    }
  }
  return;
}


