
/* ==== TWinControl_msg_2019 @ 1050:587d ==== 
 * signature: undefined __stdcall16far TWinControl_msg_2019(void)
 * body: 1050:587d-1050:58ec
 */

void __stdcall16far TWinControl_msg_2019(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x34) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0x34);
  uVar6 = FUN_1040_0ca5(*(undefined2 *)(iVar2 + 0x10),*(undefined2 *)(iVar2 + 0x12));
  SETTEXTCOLOR(0x1040,uVar6);
  uVar6 = FUN_1040_1633((int)*(undefined4 *)(iVar1 + 0x9e),
                        (int)((ulong)*(undefined4 *)(iVar1 + 0x9e) >> 0x10));
  uVar6 = FUN_1040_0ca5(uVar6);
  SETBKCOLOR(0x1040,uVar6);
  uVar4 = FUN_1040_1692((int)*(undefined4 *)(iVar1 + 0x9e),
                        (int)((ulong)*(undefined4 *)(iVar1 + 0x9e) >> 0x10));
  *(undefined2 *)((int)param_2 + 8) = uVar4;
  *(undefined2 *)((int)param_2 + 10) = 0;
  return;
}


