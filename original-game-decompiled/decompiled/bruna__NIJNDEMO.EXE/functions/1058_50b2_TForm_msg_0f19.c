
/* ==== TForm_msg_0f19 @ 1058:50b2 ==== 
 * signature: undefined TForm_msg_0f19(void)
 * body: 1058:50b2-1058:5139;1058:5150-1058:531c;1058:5333-1058:541a
 */

void TForm_msg_0f19(undefined2 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined1 *puStack_118;
  undefined4 *puStack_116;
  undefined4 *puStack_114;
  undefined4 *puStack_112;
  int local_8;
  
  iVar5 = (int)((ulong)param_2 >> 0x10);
  puVar4 = (undefined4 *)param_2;
  if (((*(byte *)(puVar4 + 6) & 0x10) == 0) && ((*(byte *)((int)puVar4 + 0xf5) & 4) != 0)) {
    puStack_112 = (undefined4 *)0x50d6;
    FUN_1068_0796();
    puStack_112 = (undefined4 *)0x52;
    puStack_114 = (undefined4 *)0x1068;
    puStack_116 = (undefined4 *)0x50e6;
    FUN_1068_12f8();
    unaff_CS = 0x1068;
    FUN_1068_2f96();
  }
  *(byte *)((int)puVar4 + 0xf5) = *(byte *)((int)puVar4 + 0xf5) | 4;
  uVar8 = DAT_1070_0bbe;
  puStack_118 = &stack0xfef0;
  if ((*(byte *)(puVar4 + 6) & 0x10) == 0) {
    puStack_112 = (undefined4 *)unaff_CS;
    if (*(char *)((int)puVar4 + 0xa7) == '\0') {
      puStack_114 = (undefined4 *)0x50a2;
      DAT_1070_0bbe = &puStack_118;
      puStack_118 = &stack0xfef0;
      puStack_116 = (undefined4 *)&stack0xfffe;
      FUN_1068_3993(unaff_CS,puVar4,iVar5);
      uVar6 = (undefined2)((ulong)DAT_1070_1584 >> 0x10);
      DAT_1070_0bbe = (undefined1 **)uVar8;
      if ((*(int *)((int)DAT_1070_1584 + 0x32) == iVar5) &&
         ((undefined4 *)*(int *)((int)DAT_1070_1584 + 0x30) == puVar4)) {
        puStack_112 = (undefined4 *)0x5355;
        FUN_1058_4446();
      }
      if (*(char *)((int)puVar4 + 0xf2) == '\x01') {
        FUN_1050_3fa1();
        DAT_1070_0bbe = (undefined1 **)0x5367;
      }
      else if ((*(byte *)((int)puVar4 + 0xf5) & 8) == 0) {
        local_8 = 0;
        FUN_1050_61ac();
        uVar8 = 0x1340;
        iVar3 = GETACTIVEWINDOW();
        if (iVar3 == 0x1050) {
          puStack_112 = (undefined4 *)0x53b5;
          FUN_1050_61ac();
          uVar8 = 0x1340;
          iVar3 = ISICONIC();
          if (iVar3 == 0) {
            puStack_114 = (undefined4 *)0x1340;
            uVar8 = 0x1050;
            puStack_116 = (undefined4 *)0x53c9;
            puStack_112 = puVar4;
            FUN_1050_61ac();
            puStack_112 = (undefined4 *)0x53cd;
            local_8 = FUN_1058_10d5();
          }
        }
        puStack_114 = (undefined4 *)uVar8;
        if (local_8 == 0) {
          puStack_116 = (undefined4 *)0x5407;
          puStack_112 = puVar4;
          uVar8 = FUN_1050_61ac();
          puStack_112 = (undefined4 *)0x0;
          puStack_114 = (undefined4 *)0x1050;
          puStack_116 = (undefined4 *)0x540f;
          SHOWWINDOW();
          DAT_1070_0bbe = (undefined1 **)uVar8;
        }
        else {
          puStack_116 = (undefined4 *)0x53e0;
          puStack_112 = puVar4;
          uVar8 = FUN_1050_61ac();
          puStack_112 = (undefined4 *)0x0;
          puStack_114 = (undefined4 *)0x0;
          puStack_116 = (undefined4 *)0x0;
          puStack_118 = (undefined1 *)0x0;
          SETWINDOWPOS(0x1050,0x97,0);
          puStack_112 = (undefined4 *)local_8;
          puStack_114 = (undefined4 *)0x1340;
          puStack_116 = (undefined4 *)0x53fb;
          SETACTIVEWINDOW();
          DAT_1070_0bbe = (undefined1 **)uVar8;
        }
      }
      else {
        FUN_1050_61ac();
        puStack_112 = (undefined4 *)0x0;
        puStack_114 = (undefined4 *)0x0;
        puStack_116 = (undefined4 *)0x97;
        puStack_118 = (undefined1 *)0x1050;
        SETWINDOWPOS();
        DAT_1070_0bbe = (undefined1 **)0;
      }
    }
    else {
      puStack_114 = (undefined4 *)0x5098;
      DAT_1070_0bbe = &puStack_118;
      puVar7 = (undefined1 *)0x1068;
      puStack_116 = (undefined4 *)&stack0xfffe;
      FUN_1068_3993(unaff_CS,puVar4,iVar5);
      DAT_1070_0bbe = (undefined1 **)puStack_112;
      if (*(char *)((int)puVar4 + 0xf3) == '\x04') {
        if (*(char *)((int)puVar4 + 0xf2) == '\x01') {
          puStack_112 = (undefined4 *)0x5175;
          FUN_1050_18a9();
          puVar7 = (undefined1 *)0x1050;
          puStack_112 = (undefined4 *)0x5194;
          FUN_1050_18f4();
        }
        else {
          puStack_112 = (undefined4 *)0x51b1;
          FUN_1058_5acf();
          puVar7 = (undefined1 *)0x1058;
          puStack_112 = (undefined4 *)0x51cc;
          FUN_1058_5aba();
        }
        puStack_112 = *(undefined4 **)(puVar4 + 9);
        puVar1 = (undefined2 *)((int)*param_2 + 0x4c);
        puStack_118 = puVar7;
        puStack_116 = puVar4;
        puStack_114 = (undefined4 *)iVar5;
        (*(code *)*puVar1)();
      }
      *(undefined1 *)((int)puVar4 + 0xf3) = 0;
      if (*(char *)((int)puVar4 + 0xf2) == '\x01') {
        if (*(char *)((int)puVar4 + 0xee) == '\x02') {
          puStack_116 = (undefined4 *)0x5242;
          puStack_114 = (undefined4 *)puVar7;
          puStack_112 = puVar4;
          FUN_1050_61ac();
          puStack_112 = (undefined4 *)0x0;
          puStack_114 = (undefined4 *)0x0;
          puStack_116 = (undefined4 *)0x1050;
          puStack_118 = (undefined1 *)0x524c;
          SENDMESSAGE();
          puStack_112 = (undefined4 *)0x1340;
          puStack_114 = (undefined4 *)0x5256;
          FUN_1050_61ac();
          puStack_112 = (undefined4 *)0x1050;
          uVar8 = 0x1340;
          puStack_114 = (undefined4 *)0x525e;
          SHOWWINDOW();
        }
        else {
          puStack_112 = (undefined4 *)0x526a;
          FUN_1050_61ac();
          puStack_112 = (undefined4 *)0x5281;
          SHOWWINDOW();
          puStack_116 = (undefined4 *)0x1340;
          puStack_118 = (undefined1 *)0x5293;
          puStack_114 = puVar4;
          puStack_112 = (undefined4 *)iVar5;
          puStack_112 = (undefined4 *)FUN_1050_61ac();
          puStack_114 = (undefined4 *)0x5;
          puStack_116 = (undefined4 *)0x0;
          puStack_118 = (undefined1 *)(*(int *)((int)puVar4 + 0x22) >> 0xf);
          CALLWINDOWPROC(0x1050,*(int *)((int)puVar4 + 0x22));
          puStack_114 = (undefined4 *)0x1340;
          uVar8 = 0x1050;
          puStack_116 = (undefined4 *)0x52b8;
          puStack_112 = puVar4;
          FUN_1050_201c();
        }
        uVar2 = *(undefined4 *)((int)DAT_1070_1580 + 0x20);
        uVar6 = *(undefined2 *)((int)uVar2 + 0x10e);
        puStack_112 = (undefined4 *)0x230;
        puStack_114 = (undefined4 *)0x1;
        puStack_116 = (undefined4 *)0x0;
        puStack_118 = (undefined1 *)0x0;
        SENDMESSAGE(uVar8);
        DAT_1070_0bbe = (undefined1 **)uVar6;
      }
      else {
        puStack_112 = (undefined4 *)0x52df;
        FUN_1050_61ac();
        puStack_112 = (undefined4 *)0x52f6;
        SHOWWINDOW();
        DAT_1070_0bbe = (undefined1 **)0x1050;
      }
    }
  }
  *(byte *)((int)puVar4 + 0xf5) = *(byte *)((int)puVar4 + 0xf5) & 0xfb;
  return;
}


