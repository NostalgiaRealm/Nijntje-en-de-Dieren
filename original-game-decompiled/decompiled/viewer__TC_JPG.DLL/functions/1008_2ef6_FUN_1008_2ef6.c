
/* ==== FUN_1008_2ef6 @ 1008:2ef6 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_2ef6(undefined4 param_1, undefined4 param_2)
 * body: 1008:2ef6-1008:3466
 */

undefined2 __cdecl16far FUN_1008_2ef6(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  uint local_3a;
  undefined2 local_38;
  int local_36;
  undefined4 local_34;
  int local_30;
  undefined2 local_2e;
  int local_2c [4];
  int local_24;
  undefined2 uStack_22;
  int local_20;
  int local_1e;
  int local_1c;
  undefined2 local_1a;
  uint local_18;
  undefined2 local_16;
  int local_14;
  int local_12;
  undefined2 uStack_10;
  undefined4 local_e;
  int local_a;
  int local_8;
  uint local_6;
  int local_4;
  
  local_24 = *(int *)((int)param_1 + 0x134);
  uStack_22 = *(undefined2 *)((int)param_1 + 0x136);
  if (((*(int *)((int)param_1 + 0xca) == 0) || (*(int *)(local_24 + 0x18) != 0)) ||
     (iVar2 = FUN_1008_2e62((int)param_1,param_1._2_2_), iVar2 != 0)) {
    puVar1 = (undefined2 *)*(undefined4 *)((int)param_1 + 0x10);
    local_42 = *puVar1;
    local_40 = ((undefined2 *)puVar1)[1];
    local_3e = *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x10) + 4);
    local_3c = *(undefined2 *)((int)param_1 + 0x11a);
    local_18 = *(uint *)(local_24 + 8);
    local_16 = *(undefined2 *)(local_24 + 10);
    local_1e = *(int *)(local_24 + 0xc);
    local_30 = local_24 + 0xe;
    local_2e = uStack_22;
    local_2c[0] = *(int *)(local_24 + 0x10);
    local_2c[1] = *(undefined2 *)(local_24 + 0x12);
    local_2c[2] = *(undefined2 *)(local_24 + 0x14);
    local_2c[3] = *(undefined2 *)(local_24 + 0x16);
    local_34 = param_1;
    for (local_20 = 0; local_20 < *(int *)((int)param_1 + 0xfc); local_20 = local_20 + 1) {
      uVar3 = (undefined2)((ulong)param_2 >> 0x10);
      local_e = (int *)CONCAT22(*(undefined2 *)(local_20 * 4 + (int)param_2 + 2),
                                (int *)*(undefined2 *)(local_20 * 4 + (int)param_2));
      local_14 = *(int *)((int)param_1 + 0xfe + local_20 * 2);
      iVar2 = *(int *)((int)param_1 + local_14 * 4 + 0xe8);
      uVar3 = *(undefined2 *)((int)param_1 + local_14 * 4 + 0xea);
      _local_12 = CONCAT22(uVar3,iVar2);
      iVar6 = *(int *)(iVar2 + 10) * 4;
      local_a = *(int *)(local_24 + iVar6 + 0x1a);
      local_8 = *(undefined2 *)(local_24 + iVar6 + 0x1c);
      iVar2 = *(int *)(iVar2 + 0xc) * 4;
      local_1c = *(int *)(local_24 + iVar2 + 0x2a);
      local_1a = *(undefined2 *)(local_24 + iVar2 + 0x2c);
      if (local_1e < 8) {
        iVar2 = FUN_1008_2b36(&local_42,unaff_SS,local_18,local_16,local_1e,0);
        if (iVar2 == 0) goto LAB_1008_2f34;
        local_18 = local_3a;
        local_16 = local_38;
        local_1e = local_36;
        if (7 < local_36) goto LAB_1008_3068;
        local_4 = 1;
LAB_1008_30ad:
        uVar4 = FUN_1008_2ce4((undefined2 *)CONCAT22(unaff_SS,&local_42),local_18,local_16,local_1e,
                              CONCAT22(local_8,local_a),local_4);
        if ((int)uVar4 < 0) goto LAB_1008_2f34;
        local_18 = local_3a;
        local_16 = local_38;
        local_1e = local_36;
      }
      else {
LAB_1008_3068:
        uVar4 = FUN_1000_0842();
        iVar2 = *(int *)((uVar4 & 0xff) * 2 + local_a + 0xb2);
        if (iVar2 == 0) {
          local_4 = 9;
          goto LAB_1008_30ad;
        }
        local_1e = local_1e - iVar2;
        uVar4 = (uint)*(byte *)(local_a + 0x2b2 + (uVar4 & 0xff));
        local_6 = uVar4;
      }
      uVar5 = 0;
      if (uVar4 != 0) {
        if (local_1e < (int)uVar4) {
          iVar2 = FUN_1008_2b36(&local_42,unaff_SS,local_18,local_16,local_1e,uVar4);
          if (iVar2 == 0) goto LAB_1008_2f34;
          local_18 = local_3a;
          local_16 = local_38;
          local_1e = local_36;
        }
        local_1e = local_1e - uVar4;
        uVar5 = FUN_1000_0842();
        uVar5 = uVar5 & (1 << ((byte)uVar4 & 0x1f)) - 1U;
        if ((int)uVar5 < *(int *)(uVar4 * 2 + 0xd0)) {
          uVar5 = uVar5 + *(int *)(uVar4 * 2 + 0xf0);
        }
      }
      if (*(int *)((int)_local_12 + 0x18) == 0) {
LAB_1008_3170:
        for (local_8 = 1; local_8 < 0x40; local_8 = local_8 + 1) {
          if (local_1e < 8) {
            iVar2 = FUN_1008_2b36(&local_42,unaff_SS,local_18,local_16,local_1e,0);
            if (iVar2 == 0) goto LAB_1008_2f34;
            local_18 = local_3a;
            local_16 = local_38;
            local_1e = local_36;
            if (7 < local_36) goto LAB_1008_3322;
            local_4 = 1;
LAB_1008_3367:
            uVar4 = FUN_1008_2ce4((undefined2 *)CONCAT22(unaff_SS,&local_42),local_18,local_16,
                                  local_1e,CONCAT22(local_1a,local_1c),local_4);
            if ((int)uVar4 < 0) goto LAB_1008_2f34;
            local_18 = local_3a;
            local_16 = local_38;
            local_1e = local_36;
          }
          else {
LAB_1008_3322:
            uVar4 = FUN_1000_0842();
            iVar2 = *(int *)((uVar4 & 0xff) * 2 + local_1c + 0xb2);
            if (iVar2 == 0) {
              local_4 = 9;
              goto LAB_1008_3367;
            }
            local_1e = local_1e - iVar2;
            uVar4 = (uint)*(byte *)(local_1c + 0x2b2 + (uVar4 & 0xff));
            local_6 = uVar4;
          }
          uVar5 = uVar4 & 0xf;
          if (uVar5 == 0) {
            if ((int)uVar4 >> 4 != 0xf) break;
            local_8 = local_8 + 0xf;
          }
          else {
            local_8 = local_8 + ((int)uVar4 >> 4);
            if (local_1e < (int)uVar5) {
              iVar2 = FUN_1008_2b36(&local_42,unaff_SS,local_18,local_16,local_1e,uVar5);
              if (iVar2 == 0) goto LAB_1008_2f34;
              local_18 = local_3a;
              local_16 = local_38;
              local_1e = local_36;
            }
            local_1e = local_1e - uVar5;
          }
        }
      }
      else {
        iVar2 = local_2c[local_14];
        local_2c[local_14] = uVar5 + iVar2;
        *local_e = uVar5 + iVar2;
        if (*(int *)((int)_local_12 + 0x12) < 2) goto LAB_1008_3170;
        for (local_8 = 1; local_8 < 0x40; local_8 = local_8 + 1) {
          if (local_1e < 8) {
            iVar2 = FUN_1008_2b36(&local_42,unaff_SS,local_18,local_16,local_1e,0);
            if (iVar2 == 0) goto LAB_1008_2f34;
            local_18 = local_3a;
            local_16 = local_38;
            local_1e = local_36;
            if (7 < local_36) goto LAB_1008_31c4;
            local_4 = 1;
LAB_1008_3209:
            uVar4 = FUN_1008_2ce4((undefined2 *)CONCAT22(unaff_SS,&local_42),local_18,local_16,
                                  local_1e,CONCAT22(local_1a,local_1c),local_4);
            if ((int)uVar4 < 0) goto LAB_1008_2f34;
            local_18 = local_3a;
            local_16 = local_38;
            local_1e = local_36;
          }
          else {
LAB_1008_31c4:
            uVar4 = FUN_1000_0842();
            iVar2 = *(int *)((uVar4 & 0xff) * 2 + local_1c + 0xb2);
            if (iVar2 == 0) {
              local_4 = 9;
              goto LAB_1008_3209;
            }
            local_1e = local_1e - iVar2;
            uVar4 = (uint)*(byte *)(local_1c + 0x2b2 + (uVar4 & 0xff));
            local_6 = uVar4;
          }
          uVar5 = uVar4 & 0xf;
          if (uVar5 == 0) {
            if ((int)uVar4 >> 4 != 0xf) break;
            local_8 = local_8 + 0xf;
          }
          else {
            local_8 = local_8 + ((int)uVar4 >> 4);
            if (local_1e < (int)uVar5) {
              iVar2 = FUN_1008_2b36(&local_42,unaff_SS,local_18,local_16,local_1e,uVar5);
              if (iVar2 == 0) goto LAB_1008_2f34;
              local_18 = local_3a;
              local_16 = local_38;
              local_1e = local_36;
            }
            local_1e = local_1e - uVar5;
            uVar4 = FUN_1000_0842();
            uVar4 = uVar4 & (1 << (sbyte)uVar5) - 1U;
            if ((int)uVar4 < *(int *)(uVar5 * 2 + 0xd0)) {
              uVar4 = uVar4 + *(int *)(uVar5 * 2 + 0xf0);
            }
            ((int *)local_e)[*(int *)(local_8 * 2 + 0x4ba)] = uVar4;
          }
        }
      }
    }
    puVar1 = (undefined2 *)*(undefined4 *)((int)param_1 + 0x10);
    *puVar1 = local_42;
    ((undefined2 *)puVar1)[1] = local_40;
    *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x10) + 4) = local_3e;
    *(undefined2 *)((int)param_1 + 0x11a) = local_3c;
    *(uint *)(local_24 + 8) = local_18;
    *(undefined2 *)(local_24 + 10) = local_16;
    *(int *)(local_24 + 0xc) = local_1e;
    *(int *)(local_24 + 0x10) = local_2c[0];
    *(undefined2 *)(local_24 + 0x12) = local_2c[1];
    *(undefined2 *)(local_24 + 0x14) = local_2c[2];
    *(undefined2 *)(local_24 + 0x16) = local_2c[3];
    uVar3 = 1;
    *(int *)(local_24 + 0x18) = *(int *)(local_24 + 0x18) + -1;
  }
  else {
LAB_1008_2f34:
    uVar3 = 0;
  }
  return uVar3;
}


