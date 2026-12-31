
/* ==== TForm_msg_0f05 @ 1058:4fbd ==== 
 * signature: undefined __stdcall16far TForm_msg_0f05(void)
 * body: 1058:4fbd-1058:5097
 */

void __stdcall16far TForm_msg_0f05(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  iVar6 = (int)param_2;
  iVar2 = *(int *)(iVar6 + 2);
  iVar7 = (int)param_1;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  if (iVar2 == 9) {
    iVar2 = GETKEYSTATE();
    if (-1 < iVar2) {
      uVar11 = 0x10;
      uVar10 = 0x1340;
      uVar3 = GETKEYSTATE(0x1340,0x10,*(undefined2 *)(iVar7 + 0xe4),*(undefined2 *)(iVar7 + 0xe6));
      uVar4 = uVar3 & 0xff00;
      if (-1 < (int)uVar3) {
        uVar4 = uVar4 + 1;
      }
      FUN_1050_66c1(iVar7,uVar9,1,uVar4,uVar10,uVar11);
      *(undefined2 *)(iVar6 + 8) = 1;
      *(undefined2 *)(iVar6 + 10) = 0;
      return;
    }
  }
  else if ((((iVar2 == 0x25) || (iVar2 == 0x27)) || (iVar2 == 0x26)) || (iVar2 == 0x28)) {
    uVar3 = *(uint *)(iVar7 + 0xe4) | *(uint *)(iVar7 + 0xe6);
    if (uVar3 == 0) {
      return;
    }
    bVar5 = (byte)(uVar3 >> 8);
    if ((*(int *)(iVar6 + 2) == 0x27) || (*(int *)(iVar6 + 2) == 0x28)) {
      iVar2 = CONCAT11(bVar5,1);
    }
    else {
      iVar2 = (uint)bVar5 << 8;
    }
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0xe4) + 0x1a);
    FUN_1050_66c1((int)uVar1,(int)((ulong)uVar1 >> 0x10),0,iVar2,*(undefined2 *)(iVar7 + 0xe4),
                  *(undefined2 *)(iVar7 + 0xe6));
    *(undefined2 *)(iVar6 + 8) = 1;
    *(undefined2 *)(iVar6 + 10) = 0;
    return;
  }
  TWinControl_msg_0f05(iVar7,uVar9,iVar6,uVar8);
  return;
}


