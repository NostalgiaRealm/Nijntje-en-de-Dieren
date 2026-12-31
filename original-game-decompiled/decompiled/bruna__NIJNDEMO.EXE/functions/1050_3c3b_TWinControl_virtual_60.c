
/* ==== TWinControl_virtual_60 @ 1050:3c3b ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_60(void)
 * body: 1050:3c3b-1050:3dc9
 */

void __stdcall16far TWinControl_virtual_60(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined1 extraout_AH;
  int iVar2;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined1 local_298 [256];
  undefined1 *local_198;
  undefined1 local_190 [256];
  undefined1 local_90 [26];
  undefined1 local_76 [6];
  uint local_70;
  int local_62;
  undefined1 local_5c [2];
  undefined2 local_5a;
  undefined2 local_58;
  undefined2 local_52;
  undefined1 *local_46;
  undefined1 local_42 [64];
  
  puVar7 = local_76;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x58);
  puVar11 = puVar3;
  uVar5 = uVar4;
  (*(code *)*puVar1)();
  if ((local_62 == 0) && ((local_70 & 0x4000) != 0)) {
    puVar10 = local_298;
    uVar9 = 0xf02a;
    uVar8 = unaff_SS;
    FUN_1060_4edf(puVar3,uVar4);
    local_198 = local_190;
    FUN_1068_07bb(0,&local_198,unaff_SS,uVar9);
    uVar6 = FUN_1068_12f8(0x52,0x1050,CONCAT11(extraout_AH,1),puVar10,uVar8);
    unaff_CS = 0x1068;
    FUN_1068_2f96(0x1068,uVar6,puVar11,uVar5,puVar7);
  }
  *(undefined2 *)((int)puVar3 + 0x8e) = local_5a;
  *(undefined2 *)(puVar3 + 0x24) = local_58;
  uVar5 = 0x1340;
  iVar2 = GETCLASSINFO(unaff_CS,local_90,unaff_SS,local_42,unaff_SS);
  if (iVar2 == 0) {
    local_5a = 0xa8d;
    local_58 = 0x1050;
    local_52 = DAT_1070_0bf2;
    local_46 = local_42;
    uVar5 = 0x1340;
    iVar2 = REGISTERCLASS(0x1340,local_5c);
    if (iVar2 == 0) {
      puVar7 = local_190;
      uVar5 = unaff_SS;
      FUN_1068_0796(0xf027);
      uVar6 = FUN_1068_12f8(0x22,0x1050,CONCAT11(extraout_AH_00,1),puVar7,uVar5);
      uVar5 = 0x1068;
      FUN_1068_2f96(0x1068,uVar6);
    }
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
  DAT_1070_0782 = puVar3;
  DAT_1070_0784 = uVar4;
  (*(code *)*puVar1)(uVar5,puVar3,uVar4,local_76);
  if (*(int *)((int)puVar3 + 0xa2) == 0) {
    puVar7 = local_190;
    FUN_1068_0796(0xf028);
    uVar6 = FUN_1068_12f8(0x22,0x1050,CONCAT11(extraout_AH_01,1),puVar7,unaff_SS);
    FUN_1068_2f96(0x1068,uVar6);
  }
  FUN_1068_0ba3(*(undefined2 *)(puVar3 + 0xc),*(undefined2 *)((int)puVar3 + 0x32));
  *(undefined2 *)(puVar3 + 0xc) = 0;
  *(undefined2 *)((int)puVar3 + 0x32) = 0;
  FUN_1050_6409(puVar3,uVar4);
  uVar8 = 0x30;
  uVar5 = FUN_1040_1016((int)puVar3[0xd],(int)((ulong)puVar3[0xd] >> 0x10));
  FUN_1050_246e(puVar3,uVar4,1,0,uVar5,uVar8);
  return;
}


