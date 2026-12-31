
/* ==== TCustomPanel_virtual_7c @ 1030:3c8f ==== 
 * signature: undefined __stdcall16far TCustomPanel_virtual_7c(void)
 * body: 1030:3c8f-1030:3e49
 */

void __stdcall16far TCustomPanel_virtual_7c(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined1 local_218 [256];
  int local_118;
  undefined2 uStack_116;
  int local_114;
  undefined1 local_112 [256];
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined1 local_a [2];
  uint local_8;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  puVar8 = puVar3;
  uVar6 = uVar4;
  (*(code *)*puVar1)();
  FUN_1068_3218(8,local_a,unaff_SS,puVar8,uVar6);
  if (*(char *)((int)puVar3 + 0xdd) != '\0') {
    FUN_1030_3c44(&stack0xfffe,CONCAT11(extraout_AH,*(undefined1 *)((int)puVar3 + 0xdd)));
    FUN_1030_3306(*(undefined2 *)((int)puVar3 + 0xde),local_12,local_10,local_e,local_c,local_a,
                  unaff_SS,*(undefined2 *)(puVar3 + 0x36),*(undefined2 *)((int)puVar3 + 0xda));
  }
  FUN_1030_3306(*(undefined2 *)(puVar3 + 0x38),*(undefined2 *)(puVar3 + 0xe),
                *(undefined2 *)((int)puVar3 + 0x3a),*(undefined2 *)(puVar3 + 0xe),
                *(undefined2 *)((int)puVar3 + 0x3a),local_a,unaff_SS,*(undefined2 *)(puVar3 + 0x36),
                *(undefined2 *)((int)puVar3 + 0xda));
  if (*(char *)(puVar3 + 0x37) != '\0') {
    FUN_1030_3c44(&stack0xfffe,CONCAT11(extraout_AH_00,*(undefined1 *)(puVar3 + 0x37)));
    FUN_1030_3306(*(undefined2 *)((int)puVar3 + 0xde),local_12,local_10,local_e,local_c,local_a,
                  unaff_SS,*(undefined2 *)(puVar3 + 0x36),*(undefined2 *)((int)puVar3 + 0xda));
  }
  uStack_116 = (undefined2)((ulong)puVar3[0x36] >> 0x10);
  local_118 = (int)puVar3[0x36];
  FUN_1040_1656((int)*(undefined4 *)(local_118 + 0xf),
                (int)((ulong)*(undefined4 *)(local_118 + 0xf) >> 0x10),*(undefined2 *)(puVar3 + 0xe)
                ,*(undefined2 *)((int)puVar3 + 0x3a));
  FUN_1040_1c74(local_118,uStack_116,local_a,unaff_SS);
  FUN_1040_174e((int)*(undefined4 *)(local_118 + 0xf),
                (int)((ulong)*(undefined4 *)(local_118 + 0xf) >> 0x10),1);
  FUN_1040_1fa3(local_118,uStack_116,*(undefined2 *)(puVar3 + 0xd),
                *(undefined2 *)((int)puVar3 + 0x36));
  local_114 = FUN_1040_1f58(local_118,uStack_116,0x3c8d,0x1040);
  local_8 = (local_4 + local_8) - local_114 >> 1;
  local_4 = local_8 + local_114;
  puVar7 = local_112;
  puVar5 = local_218;
  uVar6 = unaff_SS;
  uVar2 = unaff_SS;
  FUN_1050_1d53(puVar3,uVar4);
  FUN_1068_09cc(puVar5,uVar6,puVar7,uVar2);
  FUN_1040_20b8(local_118,uStack_116);
  puVar7 = local_112;
  uVar6 = unaff_SS;
  uVar2 = FUN_1068_090c(local_112,unaff_SS);
  DRAWTEXT(0x1068,*(uint *)(*(char *)(puVar3 + 0x3b) * 2 + 0x296) | 0x44,local_a,unaff_SS,uVar2,
           puVar7,uVar6);
  return;
}


