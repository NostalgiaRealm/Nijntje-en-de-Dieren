
/* ==== TSpeedButton_virtual_54 @ 1030:1d00 ==== 
 * signature: undefined __stdcall16far TSpeedButton_virtual_54(void)
 * body: 1030:1d00-1030:1e45
 */

void __stdcall16far TSpeedButton_virtual_54(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 local_112 [240];
  undefined1 local_22 [8];
  undefined1 local_1a [16];
  undefined1 local_a [4];
  int local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if ((*(char *)(iVar3 + 0x2a) == '\0') && ((*(byte *)(iVar3 + 0x18) & 0x10) == 0)) {
    *(undefined1 *)(iVar3 + 0x9c) = 1;
    *(undefined1 *)(iVar3 + 0x95) = 0;
  }
  else if (*(char *)(iVar3 + 0x9c) == '\x01') {
    *(undefined1 *)(iVar3 + 0x9c) = 0;
  }
  FUN_1040_1fa3((int)*(undefined4 *)(iVar3 + 0x8a),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x8a) >> 0x10),*(undefined2 *)(iVar3 + 0x34),
                *(undefined2 *)(iVar3 + 0x36));
  puVar6 = local_22;
  uVar9 = *(undefined2 *)(iVar3 + 0x8c);
  uVar8 = *(undefined2 *)(iVar3 + 0x8a);
  puVar5 = local_1a;
  uVar7 = unaff_SS;
  uVar10 = unaff_SS;
  FUN_1060_0688(*(undefined2 *)(iVar3 + 0x24),*(undefined2 *)(iVar3 + 0x22),0,0);
  if ((*(byte *)(iVar3 + 0x9c) < 2) || (3 < *(byte *)(iVar3 + 0x9c))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  FUN_1030_0541(0,CONCAT11(extraout_AH,uVar2),0,1,1,puVar5,uVar7,uVar8,uVar9);
  FUN_1068_3218(8,local_a,unaff_SS,puVar6,uVar10);
  if (*(char *)(iVar3 + 0x9c) == '\x03') {
    if (DAT_1070_1466 == 0 && DAT_1070_1468 == 0) {
      FUN_1030_1b09();
    }
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x8a) + 0xf);
    FUN_1040_15ff((int)uVar1,(int)((ulong)uVar1 >> 0x10),DAT_1070_1466,DAT_1070_1468);
    local_6 = local_6 + -1;
    local_4 = local_4 + -1;
    FUN_1040_1c74((int)*(undefined4 *)(iVar3 + 0x8a),
                  (int)((ulong)*(undefined4 *)(iVar3 + 0x8a) >> 0x10),local_a,unaff_SS);
  }
  uVar9 = *(undefined2 *)(iVar3 + 0x8c);
  uVar8 = *(undefined2 *)(iVar3 + 0x8a);
  puVar6 = local_a;
  puVar5 = local_112;
  uVar7 = unaff_SS;
  FUN_1050_1d53(iVar3,uVar4);
  FUN_1030_1a8a((int)*(undefined4 *)(iVar3 + 0x90),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x90) >> 0x10),
                CONCAT11(extraout_AH_00,*(undefined1 *)(iVar3 + 0x9c)),*(undefined2 *)(iVar3 + 0x98)
                ,*(undefined2 *)(iVar3 + 0x9a),
                CONCAT11(extraout_AH_00,*(undefined1 *)(iVar3 + 0x97)),puVar5,unaff_SS,puVar6,uVar7,
                uVar8,uVar9);
  return;
}


