
/* ==== TTabPageAccess_virtual_18 @ 1010:071f ==== 
 * signature: undefined __stdcall16far TTabPageAccess_virtual_18(void)
 * body: 1010:071f-1010:0767
 */

void __stdcall16far
TTabPageAccess_virtual_18(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  uVar1 = (undefined2)param_2;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar4 = *(undefined4 *)((int)param_1 + 10);
  uVar5 = uVar1;
  uVar6 = uVar2;
  uVar4 = FUN_1060_0dd0((int)uVar4,(int)((ulong)uVar4 >> 0x10),param_3);
  FUN_1050_1d8c(uVar4,uVar5,uVar6);
  uVar4 = *(undefined4 *)((int)param_1 + 6);
  uVar4 = FUN_1060_0dd0((int)uVar4,(int)((ulong)uVar4 >> 0x10),param_3);
  FUN_1050_1d8c(uVar4,uVar1,uVar2);
  return;
}


