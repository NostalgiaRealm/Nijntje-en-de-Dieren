
/* ==== TForm_msg_0f19 @ 1060:509b ==== 
 * signature: undefined __stdcall16near TForm_msg_0f19(undefined2 param_1, undefined4 * param_2)
 * body: 1060:509b-1060:5122;1060:5139-1060:5305;1060:531c-1060:5403
 */

void TForm_msg_0f19(undefined2 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 *puVar9;
  undefined2 in_stack_0000fee4;
  int iVar10;
  byte *pbVar11;
  byte local_108 [256];
  int local_8;
  int local_6;
  int local_4;
  
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  puVar6 = (undefined4 *)param_2;
  uVar8 = in_stack_0000fee4;
  if (((*(byte *)(puVar6 + 6) & 0x10) == 0) &&
     (uVar8 = in_stack_0000fee4, (*(byte *)((int)puVar6 + 0xf5) & 4) != 0)) {
    pbVar11 = (byte *)CONCAT22(unaff_SS,local_108);
    FUN_1070_07eb(0xf02c,pbVar11);
    puVar9 = (undefined4 *)FUN_1070_13a3(&UNK_1058_0052,'\x01',pbVar11);
    FUN_1070_3041(0x1070,puVar9);
    uVar8 = in_stack_0000fee4;
  }
  DAT_1078_0c6c = (undefined4 *)uVar8;
  *(byte *)((int)puVar6 + 0xf5) = *(byte *)((int)puVar6 + 0xf5) | 4;
  if ((*(byte *)(puVar6 + 6) & 0x10) == 0) {
    if (*(char *)((int)puVar6 + 0xa7) == '\0') {
      DAT_1078_0c6c = (undefined4 *)&stack0xfee8;
      puVar3 = puVar6;
      FUN_1070_3a3e();
      DAT_1078_0c6c = puVar3;
      uVar8 = (undefined2)((ulong)DAT_1078_1796 >> 0x10);
      if (param_2 ==
          (undefined4 *)
          CONCAT22(*(undefined2 *)((int)DAT_1078_1796 + 0x32),
                   (undefined4 *)*(undefined2 *)((int)DAT_1078_1796 + 0x30))) {
        FUN_1060_4436(param_2,'\0');
      }
      if (*(char *)((int)puVar6 + 0xf2) == '\x01') {
        uVar8 = 0x5350;
        FUN_1058_3fa1(param_2);
        DAT_1078_0c6c = (undefined4 *)uVar8;
      }
      else if ((*(byte *)((int)puVar6 + 0xf5) & 8) == 0) {
        local_8 = 0;
        FUN_1058_626c(param_2);
        iVar10 = 0x1058;
        uVar8 = 0x538f;
        iVar4 = GETACTIVEWINDOW();
        if (iVar4 == iVar10) {
          FUN_1058_626c(param_2);
          uVar8 = 0x1058;
          iVar4 = ISICONIC(0x1058);
          if (iVar4 == 0) {
            uVar5 = FUN_1058_626c(param_2);
            local_8 = FUN_1060_10d5(uVar5);
          }
        }
        if (local_8 == 0) {
          uVar8 = FUN_1058_626c(param_2);
          SHOWWINDOW(0x1058,0);
          DAT_1078_0c6c = (undefined4 *)uVar8;
        }
        else {
          uVar5 = FUN_1058_626c(param_2);
          SETWINDOWPOS(0x1058,0x97,0,0,0,0,0);
          SETACTIVEWINDOW(0x13a0,local_8,uVar5,uVar8);
          DAT_1078_0c6c = (undefined4 *)uVar5;
        }
      }
      else {
        FUN_1058_626c(param_2);
        uVar8 = 0;
        SETWINDOWPOS(0x1058,0x97,0,0,0,0);
        DAT_1078_0c6c = (undefined4 *)uVar8;
      }
    }
    else {
      DAT_1078_0c6c = (undefined4 *)&stack0xfee8;
      puVar3 = puVar6;
      FUN_1070_3a3e();
      DAT_1078_0c6c = puVar3;
      if (*(char *)((int)puVar6 + 0xf3) == '\x04') {
        if (*(char *)((int)puVar6 + 0xf2) == '\x01') {
          iVar4 = FUN_1058_18a9((undefined4 *)*(undefined4 *)((int)DAT_1078_1792 + 0x20));
          local_4 = (iVar4 - *(int *)((int)puVar6 + 0x22)) / 2;
          uVar8 = 0x1058;
          local_6 = FUN_1058_18f4((undefined4 *)*(undefined4 *)((int)DAT_1078_1792 + 0x20));
          local_6 = local_6 - *(int *)(puVar6 + 9);
        }
        else {
          iVar4 = FUN_1060_5ab8();
          local_4 = (iVar4 - *(int *)((int)puVar6 + 0x22)) / 2;
          uVar8 = 0x1060;
          local_6 = FUN_1060_5aa3();
          local_6 = local_6 - *(int *)(puVar6 + 9);
        }
        local_6 = local_6 / 2;
        if (local_4 < 0) {
          local_4 = 0;
        }
        if (local_6 < 0) {
          local_6 = 0;
        }
        puVar1 = (undefined2 *)((int)*param_2 + 0x4c);
        (*(code *)*puVar1)(uVar8,param_2,*(undefined2 *)(puVar6 + 9),
                           *(undefined2 *)((int)puVar6 + 0x22));
      }
      *(undefined1 *)((int)puVar6 + 0xf3) = 0;
      if (*(char *)((int)puVar6 + 0xf2) == '\x01') {
        if (*(char *)((int)puVar6 + 0xee) == '\x02') {
          uVar5 = 0x223;
          uVar8 = FUN_1058_626c(param_2);
          SENDMESSAGE(0x1058,0,0,uVar8,uVar5);
          FUN_1058_626c(param_2);
          uVar8 = 0x13a0;
          SHOWWINDOW(0x1058,3);
        }
        else {
          FUN_1058_626c(param_2);
          SHOWWINDOW(0x1058,*(undefined2 *)(*(char *)((int)puVar6 + 0xee) * 2 + 0xaa4));
          uVar5 = 0x4fc;
          uVar8 = FUN_1058_626c(param_2);
          CALLWINDOWPROC(0x1058,*(int *)((int)puVar6 + 0x22),*(int *)((int)puVar6 + 0x22) >> 0xf,0,5
                         ,uVar8,uVar5);
          uVar8 = 0x1058;
          FUN_1058_201c();
        }
        uVar2 = *(undefined4 *)((int)DAT_1078_1792 + 0x20);
        uVar5 = *(undefined2 *)((int)uVar2 + 0x10e);
        SENDMESSAGE(uVar8,0,0,1,0x230);
        DAT_1078_0c6c = (undefined4 *)uVar5;
      }
      else {
        FUN_1058_626c(param_2);
        uVar8 = 0x1058;
        SHOWWINDOW(0x1058,*(undefined2 *)(*(char *)((int)puVar6 + 0xee) * 2 + 0xaa4));
        DAT_1078_0c6c = (undefined4 *)uVar8;
      }
    }
  }
  *(byte *)((int)puVar6 + 0xf5) = *(byte *)((int)puVar6 + 0xf5) & 0xfb;
  return;
}


