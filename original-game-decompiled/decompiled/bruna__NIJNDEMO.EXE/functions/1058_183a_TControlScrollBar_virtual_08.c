
/* ==== TControlScrollBar_virtual_08 @ 1058:183a ==== 
 * signature: undefined __stdcall16far TControlScrollBar_virtual_08(void)
 * body: 1058:183a-1058:18ab
 */

void __stdcall16far TControlScrollBar_virtual_08(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  cVar1 = FUN_1068_3b7e(0x3a,0x1058,(int)param_2,param_2._2_2_);
  iVar2 = (int)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (cVar1 == '\0') {
    TPersistent_virtual_08(iVar2,uVar3,(int)param_2,param_2._2_2_);
  }
  else {
    FUN_1058_1dc9(iVar2,uVar3,*(undefined1 *)((int)param_2 + 0x13));
    FUN_1058_1d88(iVar2,uVar3,*(undefined2 *)((int)param_2 + 0xc));
    FUN_1058_1c37(iVar2,uVar3,*(undefined2 *)((int)param_2 + 10));
    *(undefined2 *)(iVar2 + 8) = *(undefined2 *)((int)param_2 + 8);
  }
  return;
}


