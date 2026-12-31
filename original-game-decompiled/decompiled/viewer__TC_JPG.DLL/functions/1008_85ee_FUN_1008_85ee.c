
/* ==== FUN_1008_85ee @ 1008:85ee ==== 
 * signature: undefined2 __cdecl16far FUN_1008_85ee(undefined4 param_1, undefined2 * param_2)
 * body: 1008:85ee-1008:88f8
 */

undefined2 __cdecl16far FUN_1008_85ee(undefined4 param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 unaff_SS;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  uint local_2c;
  undefined2 local_2a;
  int local_28;
  undefined4 local_26;
  int local_22;
  undefined2 local_20;
  int local_1e;
  undefined2 local_1c;
  int local_1a;
  undefined2 uStack_18;
  int local_16;
  uint local_14;
  undefined2 local_12;
  int local_10;
  undefined2 local_e;
  undefined2 uStack_c;
  undefined4 local_a;
  int local_6;
  uint local_4;
  
  local_1a = *(int *)((int)param_1 + 0x134);
  uStack_18 = *(undefined2 *)((int)param_1 + 0x136);
  local_1e = *(int *)((int)param_1 + 0x114);
  local_1c = *(undefined2 *)((int)param_1 + 0x118);
  if (((*(int *)((int)param_1 + 0xca) == 0) || (*(int *)(local_1a + 0x1a) != 0)) ||
     (iVar2 = FUN_1008_828e((int)param_1,param_1._2_2_), iVar2 != 0)) {
    if (*(int *)(local_1a + 0x10) == 0) {
      puVar1 = (undefined2 *)*(undefined4 *)((int)param_1 + 0x10);
      local_34 = *puVar1;
      local_32 = ((undefined2 *)puVar1)[1];
      local_30 = *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x10) + 4);
      local_2e = *(undefined2 *)((int)param_1 + 0x11a);
      local_14 = *(uint *)(local_1a + 8);
      local_12 = *(undefined2 *)(local_1a + 10);
      local_10 = *(int *)(local_1a + 0xc);
      local_22 = local_1a + 0xe;
      local_20 = uStack_18;
      _local_e = CONCAT22(((undefined2 *)param_2)[1],*param_2);
      local_a = CONCAT22(*(undefined2 *)(local_1a + 0x2e),*(undefined2 *)(local_1a + 0x2c));
      local_16 = 0;
      local_26 = param_1;
      for (local_6 = *(int *)((int)param_1 + 0x112); local_6 <= local_1e; local_6 = local_6 + 1) {
        if (local_10 < 8) {
          iVar2 = FUN_1008_2b36(&local_34,unaff_SS,local_14,local_12,local_10,0);
          if (iVar2 == 0) goto LAB_1008_863c;
          local_14 = local_2c;
          local_12 = local_2a;
          local_10 = local_28;
          if (7 < local_28) goto LAB_1008_8728;
          local_4 = 1;
LAB_1008_8767:
          uVar4 = FUN_1008_2ce4((undefined2 *)CONCAT22(unaff_SS,&local_34),local_14,local_12,
                                local_10,local_a,local_4);
          if ((int)uVar4 < 0) goto LAB_1008_863c;
          local_14 = local_2c;
          local_12 = local_2a;
          local_10 = local_28;
        }
        else {
LAB_1008_8728:
          uVar4 = FUN_1000_0842();
          uVar3 = (undefined2)((ulong)local_a >> 0x10);
          local_4 = *(uint *)((int)local_a + (uVar4 & 0xff) * 2 + 0xb2);
          if (local_4 == 0) {
            local_4 = 9;
            goto LAB_1008_8767;
          }
          local_10 = local_10 - local_4;
          uVar4 = (uint)*(byte *)((int)local_a + 0x2b2 + (uVar4 & 0xff));
        }
        iVar2 = (int)uVar4 >> 4;
        uVar4 = uVar4 & 0xf;
        if (uVar4 == 0) {
          if (iVar2 != 0xf) {
            iVar7 = 1 << ((byte)iVar2 & 0x1f);
            if (iVar2 != 0) {
              if (local_10 < iVar2) {
                local_4 = iVar2;
                iVar6 = FUN_1008_2b36(&local_34,unaff_SS,local_14,local_12,local_10,iVar2);
                if (iVar6 == 0) goto LAB_1008_863c;
                local_14 = local_2c;
                local_12 = local_2a;
                local_10 = local_28;
              }
              local_10 = local_10 - iVar2;
              local_4 = iVar2;
              uVar4 = FUN_1000_0842();
              iVar7 = iVar7 + (uVar4 & (1 << ((byte)local_4 & 0x1f)) - 1U);
            }
            local_16 = iVar7 + -1;
            break;
          }
          local_6 = local_6 + 0xf;
        }
        else {
          local_6 = local_6 + iVar2;
          if (local_10 < (int)uVar4) {
            iVar2 = FUN_1008_2b36(&local_34,unaff_SS,local_14,local_12,local_10,uVar4);
            if (iVar2 == 0) goto LAB_1008_863c;
            local_14 = local_2c;
            local_12 = local_2a;
            local_10 = local_28;
          }
          local_10 = local_10 - uVar4;
          local_4 = FUN_1000_0842();
          local_4 = local_4 & (1 << (sbyte)uVar4) - 1U;
          uVar5 = local_4;
          if ((int)local_4 < *(int *)(uVar4 * 2 + 0x110)) {
            uVar5 = *(int *)(uVar4 * 2 + 0x130) + local_4;
          }
          *(int *)(*(int *)(local_6 * 2 + 0x4ba) * 2 + (int)_local_e) =
               uVar5 << ((byte)local_1c & 0x1f);
        }
      }
      puVar1 = (undefined2 *)*(undefined4 *)((int)param_1 + 0x10);
      *puVar1 = local_34;
      ((undefined2 *)puVar1)[1] = local_32;
      *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x10) + 4) = local_30;
      *(undefined2 *)((int)param_1 + 0x11a) = local_2e;
      *(uint *)(local_1a + 8) = local_14;
      *(undefined2 *)(local_1a + 10) = local_12;
      *(int *)(local_1a + 0xc) = local_10;
    }
    else {
      local_16 = *(int *)(local_1a + 0x10) + -1;
    }
    uVar3 = 1;
    *(int *)(local_1a + 0x10) = local_16;
    *(int *)(local_1a + 0x1a) = *(int *)(local_1a + 0x1a) + -1;
  }
  else {
LAB_1008_863c:
    uVar3 = 0;
  }
  return uVar3;
}


