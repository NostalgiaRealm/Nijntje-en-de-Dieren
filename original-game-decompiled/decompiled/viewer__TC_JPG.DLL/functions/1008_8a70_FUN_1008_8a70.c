
/* ==== FUN_1008_8a70 @ 1008:8a70 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_8a70(undefined4 * param_1, int * param_2)
 * body: 1008:8a70-1008:8ef8
 */

undefined2 __cdecl16far FUN_1008_8a70(undefined4 *param_1,int *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int aiStack_be [64];
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  uint local_36;
  undefined2 local_34;
  int local_32;
  undefined4 *local_30;
  int local_2c;
  undefined2 local_2a;
  int local_28;
  undefined2 uStack_26;
  int local_24;
  int local_22;
  int local_20;
  undefined2 local_1e;
  uint local_1c;
  int local_1a;
  uint local_18;
  int local_16;
  int local_14;
  uint local_12;
  int local_e;
  int local_c;
  int local_a;
  uint local_8;
  undefined2 local_6;
  int local_4;
  
  iVar3 = *(int *)((undefined4 *)param_1 + 0x4d);
  uStack_26 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x136);
  local_1a = *(int *)((undefined4 *)param_1 + 0x45);
  local_18 = 1 << (*(byte *)((undefined4 *)param_1 + 0x46) & 0x1f);
  local_1c = -1 << (*(byte *)((undefined4 *)param_1 + 0x46) & 0x1f);
  if (((*(int *)((int)(undefined4 *)param_1 + 0xca) != 0) && (*(int *)(iVar3 + 0x1a) == 0)) &&
     (iVar2 = FUN_1008_828e((int)(undefined4 *)param_1,param_1._2_2_), iVar2 == 0)) {
    return 0;
  }
  puVar1 = (undefined2 *)((undefined4 *)param_1)[4];
  local_3e = *puVar1;
  local_3c = ((undefined2 *)puVar1)[1];
  local_3a = *(undefined2 *)((int)((undefined4 *)param_1)[4] + 4);
  local_38 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x11a);
  local_8 = *(uint *)(iVar3 + 8);
  local_6 = *(undefined2 *)(iVar3 + 10);
  local_c = *(int *)(iVar3 + 0xc);
  local_2c = iVar3 + 0xe;
  local_2a = uStack_26;
  local_24 = *(int *)(iVar3 + 0x10);
  local_16 = *param_2;
  local_14 = ((int *)param_2)[1];
  local_20 = *(int *)(iVar3 + 0x2c);
  local_1e = *(undefined2 *)(iVar3 + 0x2e);
  local_22 = 0;
  local_a = *(int *)((int)(undefined4 *)param_1 + 0x112);
  _local_28 = CONCAT22(uStack_26,iVar3);
  iVar3 = local_24;
  local_30 = param_1;
  if (local_24 == 0) {
    for (; iVar3 = local_24, local_a <= local_1a; local_a = local_a + 1) {
      if (local_c < 8) {
        iVar3 = FUN_1008_2b36(&local_3e,unaff_SS,local_8,local_6,local_c,0);
        if (iVar3 == 0) goto LAB_1008_8e83;
        local_8 = local_36;
        local_6 = local_34;
        local_c = local_32;
        if (7 < local_32) goto LAB_1008_8bb2;
        local_4 = 1;
LAB_1008_8bf7:
        uVar7 = 0x1008;
        uVar4 = FUN_1008_2ce4((undefined2 *)CONCAT22(unaff_SS,&local_3e),local_8,local_6,local_c,
                              CONCAT22(local_1e,local_20),local_4);
        if ((int)uVar4 < 0) goto LAB_1008_8e83;
        local_8 = local_36;
        local_6 = local_34;
        local_c = local_32;
      }
      else {
LAB_1008_8bb2:
        uVar7 = 0x1000;
        uVar4 = FUN_1000_0842();
        iVar3 = *(int *)((uVar4 & 0xff) * 2 + local_20 + 0xb2);
        if (iVar3 == 0) {
          local_4 = 9;
          goto LAB_1008_8bf7;
        }
        local_c = local_c - iVar3;
        uVar4 = (uint)*(byte *)(local_20 + 0x2b2 + (uVar4 & 0xff));
        local_12 = uVar4;
      }
      iVar2 = (int)uVar4 >> 4;
      uVar4 = uVar4 & 0xf;
      local_4 = iVar2;
      if (uVar4 == 0) {
        local_12 = uVar4;
        if (iVar2 != 0xf) {
          iVar3 = 1 << ((byte)iVar2 & 0x1f);
          if (iVar2 != 0) {
            if (local_c < iVar2) {
              iVar5 = FUN_1008_2b36(&local_3e,unaff_SS,local_8,local_6,local_c,iVar2);
              if (iVar5 == 0) goto LAB_1008_8e83;
              local_8 = local_36;
              local_6 = local_34;
              local_c = local_32;
            }
            local_c = local_c - iVar2;
            uVar4 = FUN_1000_0842();
            iVar3 = iVar3 + (uVar4 & (1 << ((byte)iVar2 & 0x1f)) - 1U);
          }
          break;
        }
      }
      else {
        if (uVar4 != 1) {
          *(undefined2 *)((int)*param_1 + 0x14) = 0x70;
          puVar1 = (undefined2 *)((int)*param_1 + 4);
          (*(code *)*puVar1)(uVar7,param_1,0xffff);
        }
        if (local_c < 1) {
          iVar3 = FUN_1008_2b36(&local_3e,unaff_SS,local_8,local_6,local_c,1);
          if (iVar3 == 0) goto LAB_1008_8e83;
          local_8 = local_36;
          local_6 = local_34;
          local_c = local_32;
        }
        local_c = local_c + -1;
        uVar4 = FUN_1000_0842();
        local_12 = local_1c;
        if ((uVar4 & 1) != 0) {
          local_12 = local_18;
        }
      }
      do {
        puVar6 = (uint *)(*(int *)(local_a * 2 + 0x4ba) * 2 + local_16);
        local_e = local_14;
        if (*puVar6 == 0) {
          local_4 = local_4 + -1;
          if (local_4 < 0) break;
        }
        else {
          if (local_c < 1) {
            iVar3 = FUN_1008_2b36(&local_3e,unaff_SS,local_8,local_6,local_c,1);
            if (iVar3 == 0) goto LAB_1008_8e83;
            local_8 = local_36;
            local_6 = local_34;
            local_c = local_32;
          }
          local_c = local_c + -1;
          uVar4 = FUN_1000_0842();
          if (((uVar4 & 1) != 0) && ((*puVar6 & local_18) == 0)) {
            uVar4 = local_18;
            if ((int)*puVar6 < 0) {
              uVar4 = local_1c;
            }
            *puVar6 = *puVar6 + uVar4;
          }
        }
        local_a = local_a + 1;
      } while (local_a <= local_1a);
      if (local_12 != 0) {
        iVar3 = *(int *)(local_a * 2 + 0x4ba);
        *(uint *)(iVar3 * 2 + local_16) = local_12;
        aiStack_be[local_22] = iVar3;
        local_22 = local_22 + 1;
      }
    }
  }
  iVar2 = local_a;
  local_24 = iVar3;
  if (iVar3 == 0) {
    local_24 = 0;
  }
  else {
    for (; iVar2 <= local_1a; iVar2 = iVar2 + 1) {
      puVar6 = (uint *)(*(int *)(iVar2 * 2 + 0x4ba) * 2 + local_16);
      local_e = local_14;
      if (*puVar6 != 0) {
        if (local_c < 1) {
          iVar3 = FUN_1008_2b36(&local_3e,unaff_SS,local_8,local_6,local_c,1);
          if (iVar3 == 0) {
LAB_1008_8e83:
            while (0 < local_22) {
              local_22 = local_22 + -1;
              *(undefined2 *)(aiStack_be[local_22] * 2 + local_16) = 0;
            }
            return 0;
          }
          local_8 = local_36;
          local_6 = local_34;
          local_c = local_32;
        }
        local_c = local_c + -1;
        uVar4 = FUN_1000_0842();
        if (((uVar4 & 1) != 0) && ((*puVar6 & local_18) == 0)) {
          uVar4 = local_18;
          if ((int)*puVar6 < 0) {
            uVar4 = local_1c;
          }
          *puVar6 = *puVar6 + uVar4;
        }
      }
    }
    local_24 = local_24 + -1;
  }
  puVar1 = (undefined2 *)((undefined4 *)param_1)[4];
  *puVar1 = local_3e;
  ((undefined2 *)puVar1)[1] = local_3c;
  *(undefined2 *)((int)((undefined4 *)param_1)[4] + 4) = local_3a;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x11a) = local_38;
  uVar7 = (undefined2)((ulong)_local_28 >> 0x10);
  iVar3 = (int)_local_28;
  *(uint *)(iVar3 + 8) = local_8;
  *(undefined2 *)(iVar3 + 10) = local_6;
  *(int *)(iVar3 + 0xc) = local_c;
  *(int *)(iVar3 + 0x10) = local_24;
  *(int *)(iVar3 + 0x1a) = *(int *)(iVar3 + 0x1a) + -1;
  return 1;
}


