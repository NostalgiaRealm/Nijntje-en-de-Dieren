
/* ==== TWinControl_msg_2102 @ 1050:5b26 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_2102(void)
 * body: 1050:5b26-1050:5b99
 */

void __stdcall16far TWinControl_msg_2102(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if ((*(byte *)(iVar3 + 0x18) & 0x10) == 0) {
    uVar5 = (undefined2)((ulong)param_2 >> 0x10);
    iVar1 = (int)param_2;
    uVar2 = FUN_1050_246e(iVar3,uVar4,0,0,0,0x87);
    if ((uVar2 & 0x80) == 0) {
      *(undefined2 *)(iVar1 + 8) = 1;
      *(undefined2 *)(iVar1 + 10) = 0;
      uVar10 = 0xf06;
      uVar9 = *(undefined2 *)(iVar1 + 2);
      uVar8 = *(undefined2 *)(iVar1 + 6);
      uVar7 = *(undefined2 *)(iVar1 + 4);
      uVar6 = FUN_1058_170f(iVar3,uVar4);
      uVar6 = FUN_1050_246e(uVar6,uVar7,uVar8,uVar9,uVar10);
      *(undefined2 *)(iVar1 + 8) = (int)uVar6;
      *(undefined2 *)(iVar1 + 10) = (int)((ulong)uVar6 >> 0x10);
    }
  }
  return;
}


