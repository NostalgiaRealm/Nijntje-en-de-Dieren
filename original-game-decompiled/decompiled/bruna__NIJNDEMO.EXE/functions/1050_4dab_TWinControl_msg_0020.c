
/* ==== TWinControl_msg_0020 @ 1050:4dab ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0020(void)
 * body: 1050:4dab-1050:4ecc
 */

void __stdcall16far TWinControl_msg_0020(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined4 uVar9;
  long lVar10;
  int iVar11;
  undefined2 local_c;
  undefined2 local_a;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  if (*(int *)(iVar4 + 2) == *(int *)((int)puVar5 + 0xa2)) {
    if (*(int *)(iVar4 + 4) == 1) {
      if ((*(byte *)(puVar5 + 6) & 0x10) == 0) {
        local_4 = *(int *)((int)DAT_1070_1584 + 0x20);
        if (local_4 == 0) {
          GETCURSORPOS();
          uVar9 = FUN_1050_1a06(puVar5,uVar7,local_c,local_a);
          unaff_CS = 0x1050;
          lVar10 = FUN_1050_425b(puVar5,uVar7,0,uVar9);
          if (lVar10 != 0) {
            local_4 = *(int *)((int)lVar10 + 0x3c);
          }
          if (local_4 == 0) {
            local_4 = *(int *)(puVar5 + 0xf);
          }
        }
      }
      else {
        local_4 = -2;
      }
      if (local_4 != 0) {
        uVar7 = FUN_1058_5dfa((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10),local_4);
        SETCURSOR(0x1058,uVar7);
        *(undefined2 *)(iVar4 + 8) = 1;
        *(undefined2 *)(iVar4 + 10) = 0;
        return;
      }
    }
    else if ((*(int *)(iVar4 + 4) == -2) && (*(int *)(iVar4 + 6) == 0x201)) {
      uVar8 = (undefined2)((ulong)DAT_1070_1580 >> 0x10);
      if (*(int *)((int)DAT_1070_1580 + 0x1a) != 0) {
        uVar8 = *(undefined2 *)((int)DAT_1070_1580 + 0x1a);
        uVar2 = GETLASTACTIVEPOPUP();
        iVar11 = 0x1340;
        unaff_CS = 0x1340;
        iVar3 = GETACTIVEWINDOW(0x1340,uVar2,uVar8);
        if (iVar3 != iVar11) {
          FUN_1058_6b01((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10));
          return;
        }
      }
    }
  }
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(unaff_CS,puVar5,uVar7,iVar4,uVar6);
  return;
}


