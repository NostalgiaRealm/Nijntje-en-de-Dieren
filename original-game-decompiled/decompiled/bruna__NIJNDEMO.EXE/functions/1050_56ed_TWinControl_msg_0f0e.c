
/* ==== TWinControl_msg_0f0e @ 1050:56ed ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0f0e(void)
 * body: 1050:56ed-1050:573d
 */

void __stdcall16far TWinControl_msg_0f0e(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  TControl_msg_0f0e(iVar3,uVar4,param_2,param_3);
  cVar1 = FUN_1050_63ed(iVar3,uVar4);
  if (cVar1 != '\0') {
    uVar5 = 0x30;
    uVar2 = FUN_1040_1016((int)*(undefined4 *)(iVar3 + 0x34),
                          (int)((ulong)*(undefined4 *)(iVar3 + 0x34) >> 0x10));
    FUN_1050_246e(iVar3,uVar4,0,0,uVar2,uVar5);
  }
  FUN_1050_3a51(iVar3,uVar4,0xf08);
  return;
}


