
/* ==== TForm_virtual_60 @ 1058:3c4b ==== 
 * signature: undefined __stdcall16far TForm_virtual_60(void)
 * body: 1058:3c4b-1058:3d52
 */

void __stdcall16far TForm_virtual_60(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  TScrollingWinControl_virtual_60(iVar4,uVar5);
  if ((*(byte *)(iVar4 + 0x18) & 0x10) == 0) {
    if (*(char *)(iVar4 + 0xf2) == '\x02') {
      local_4 = 0xff00;
      local_6 = 0;
      if (*(int *)(iVar4 + 0x110) != 0 || *(int *)(iVar4 + 0x112) != 0) {
        local_6 = FUN_1048_109c((int)*(undefined4 *)(iVar4 + 0x110),
                                (int)((ulong)*(undefined4 *)(iVar4 + 0x110) >> 0x10));
      }
      uVar14 = 0x1070;
      uVar13 = 0x9e6;
      uVar12 = 0;
      uVar11 = 0;
      uVar10 = 0x5633;
      uVar9 = 1;
      uVar8 = 0;
      uVar7 = 0;
      uVar1 = FUN_1050_18a9(iVar4,uVar5);
      uVar2 = FUN_1050_18f4(iVar4,uVar5);
      uVar3 = FUN_1050_61ac(iVar4,uVar5);
      uVar1 = CREATEWINDOW(0x1050,&local_6,unaff_SS,DAT_1070_0bf2,0,uVar3,uVar2,uVar1,uVar7,uVar8,
                           uVar9,uVar10,uVar11,uVar12,uVar13,uVar14);
      *(undefined2 *)(iVar4 + 0x10e) = uVar1;
      local_6 = uVar5;
      uVar6 = FUN_1058_13f0(0x30ca,0x1058,iVar4);
      *(undefined2 *)(iVar4 + 0x128) = (int)uVar6;
      *(undefined2 *)(iVar4 + 0x12a) = (int)((ulong)uVar6 >> 0x10);
      local_6 = *(undefined2 *)(iVar4 + 0x10e);
      uVar6 = GETWINDOWLONG(0x1058,0xfffc);
      *(undefined2 *)(iVar4 + 0x124) = (int)uVar6;
      *(undefined2 *)(iVar4 + 0x126) = (int)((ulong)uVar6 >> 0x10);
      SETWINDOWLONG(0x1340,*(undefined2 *)(iVar4 + 0x128),*(undefined2 *)(iVar4 + 0x12a),0xfffc);
    }
    else if (*(char *)(iVar4 + 0xf2) == '\x03') {
      FUN_1050_61ac(iVar4,uVar5);
      SETWINDOWPOS(0x1050,0x13,0,0,0,0,0xffff);
    }
  }
  return;
}


