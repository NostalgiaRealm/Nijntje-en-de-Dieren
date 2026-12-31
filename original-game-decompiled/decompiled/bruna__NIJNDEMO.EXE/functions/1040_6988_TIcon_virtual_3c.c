
/* ==== TIcon_virtual_3c @ 1040:6988 ==== 
 * signature: undefined __stdcall16far TIcon_virtual_3c(void)
 * body: 1040:6988-1040:69c6
 */

void __stdcall16far TIcon_virtual_3c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1040_670c((int)param_1,uVar2);
  uVar5 = *(undefined4 *)((int)param_1 + 0xe);
  uVar5 = *(undefined4 *)((int)uVar5 + 6);
  uVar3 = (undefined2)((ulong)uVar5 >> 0x10);
  iVar1 = (int)uVar5;
  uVar5 = *(undefined4 *)(iVar1 + 4);
  uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
  uVar2 = (undefined2)uVar5;
  uVar5 = FUN_1060_226d(iVar1,uVar3);
  FUN_1060_2314((int)param_2,(int)((ulong)param_2 >> 0x10),uVar5,uVar2,uVar4);
  return;
}


