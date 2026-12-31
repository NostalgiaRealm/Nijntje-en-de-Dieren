
/* ==== TStrings_virtual_48 @ 1060:16e0 ==== 
 * signature: undefined TStrings_virtual_48(void)
 * body: 1060:16e0-1060:1861
 */

void TStrings_virtual_48(undefined2 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined1 extraout_AH;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined1 *puStack_224;
  undefined1 *puStack_222;
  undefined2 uStack_220;
  undefined2 uStack_21e;
  undefined2 uStack_21c;
  undefined1 local_214 [256];
  undefined1 local_114 [256];
  undefined4 local_14;
  char *local_10;
  undefined2 local_e;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  puVar4 = (undefined4 *)param_2;
  uStack_21c = 0x16ee;
  FUN_1060_13c5();
  uStack_21c = DAT_1070_0bbe;
  uStack_21e = 0x1000;
  uStack_220 = 0x1060;
  uVar6 = 0x1068;
  puStack_222 = (undefined1 *)0x1704;
  DAT_1070_0bbe = (undefined1 **)&uStack_21c;
  local_8 = (char *)FUN_1068_2521();
  uStack_21e = 0x1068;
  uStack_220 = 0x16d4;
  puStack_224 = (undefined1 *)DAT_1070_0bbe;
  puVar1 = (undefined2 *)((int)*param_2 + 0x30);
  DAT_1070_0bbe = &puStack_224;
  puVar9 = puVar4;
  puStack_222 = &stack0xfffe;
  (*(code *)*puVar1)(0x1068,puVar4,uVar5);
  local_10 = (char *)local_8 + 0x1000;
  local_e = local_8._2_2_;
  local_14 = (char *)CONCAT22(local_8._2_2_,local_10);
  do {
    local_4 = (int)local_10 - (int)(char *)local_14;
    pcVar2 = local_8;
    if (local_4 != 0) {
      uVar6 = 0x1068;
      FUN_1068_37fd(local_4,local_8,(char *)local_14,(int)((ulong)local_14 >> 0x10));
      pcVar2 = local_8;
    }
    local_8._2_2_ = (undefined2)((ulong)pcVar2 >> 0x10);
    local_8._0_2_ = (char *)pcVar2;
    local_14._0_2_ = (char *)local_8 + local_4;
    local_14._2_2_ = local_8._2_2_;
    iVar3 = (*(code *)*(undefined2 *)(undefined2 *)*param_3)
                      (uVar6,(undefined4 *)param_3,(int)((ulong)param_3 >> 0x10),
                       (int)local_10 - (int)(char *)local_14,0,(char *)local_14,local_8._2_2_);
    local_8 = pcVar2;
    local_14._0_2_ = (char *)local_14 + iVar3;
    if ((char *)local_14 < local_10) {
      *local_14 = '\x1a';
      pcVar2 = local_8;
    }
    else {
      uVar6 = 0x1060;
      local_14 = (char *)FUN_1060_0bb8((char *)local_14,local_14._2_2_,local_8);
      pcVar2 = local_8;
      if (local_14 == local_8) {
        puVar8 = local_214;
        uVar6 = unaff_SS;
        FUN_1068_0796(0xf013);
        uVar7 = FUN_1068_12f8(0xb1,0x1060,CONCAT11(extraout_AH,1),puVar8,uVar6);
        uVar6 = 0x1068;
        FUN_1068_2f96(0x1068,uVar7);
        pcVar2 = local_8;
      }
    }
    while( true ) {
      local_c = pcVar2;
      if (((char *)local_14 <= (char *)local_c) || (*local_c == '\x1a')) break;
      local_c = (char *)FUN_1060_11eb(0xff,local_114,unaff_SS,(char *)local_c,local_c._2_2_);
      puVar1 = (undefined2 *)((int)*param_2 + 0x24);
      (*(code *)*puVar1)(uVar6,puVar4,uVar5,local_114);
      pcVar2 = local_c;
    }
  } while ((local_10 <= (char *)local_c) || (*local_c != '\x1a'));
  puStack_224 = (undefined1 *)0x1871;
  DAT_1070_0bbe = (undefined1 **)puVar9;
  puStack_222 = (undefined1 *)uVar6;
  FUN_1068_253b(0x1000,local_8);
  return;
}


