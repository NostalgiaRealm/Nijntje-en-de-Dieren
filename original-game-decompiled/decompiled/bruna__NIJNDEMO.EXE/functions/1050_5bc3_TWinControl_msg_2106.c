
/* ==== TWinControl_msg_2106 @ 1050:5bc3 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_2106(void)
 * body: 1050:5bc3-1050:5c14
 */

void __stdcall16far TWinControl_msg_2106(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)((int)param_1 + 0x18) & 0x10) == 0) {
    uVar3 = (undefined2)((ulong)param_2 >> 0x10);
    iVar1 = (int)param_2;
    if (*(int *)(iVar1 + 2) != 0x20) {
      uVar8 = 0xf06;
      uVar7 = *(undefined2 *)(iVar1 + 2);
      uVar6 = *(undefined2 *)(iVar1 + 6);
      uVar5 = *(undefined2 *)(iVar1 + 4);
      uVar4 = FUN_1058_170f((int)param_1,uVar2);
      uVar4 = FUN_1050_246e(uVar4,uVar5,uVar6,uVar7,uVar8);
      *(undefined2 *)(iVar1 + 8) = (int)uVar4;
      *(undefined2 *)(iVar1 + 10) = (int)((ulong)uVar4 >> 0x10);
    }
  }
  return;
}


