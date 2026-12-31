
/* ==== FUN_1008_88fa @ 1008:88fa ==== 
 * signature: undefined2 __cdecl16far FUN_1008_88fa(undefined4 param_1, undefined4 param_2)
 * body: 1008:88fa-1008:8a6e
 */

undefined2 __cdecl16far FUN_1008_88fa(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined2 unaff_SS;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  uint local_22;
  undefined2 local_20;
  int local_1e;
  undefined4 local_1c;
  int local_18;
  undefined2 local_16;
  int local_14;
  undefined2 local_12;
  uint local_10;
  uint local_e;
  undefined2 local_c;
  int local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  iVar4 = *(int *)((int)param_1 + 0x134);
  local_12 = *(undefined2 *)((int)param_1 + 0x136);
  local_10 = 1 << (*(byte *)((int)param_1 + 0x118) & 0x1f);
  if (((*(int *)((int)param_1 + 0xca) == 0) || (*(int *)(iVar4 + 0x1a) != 0)) ||
     (iVar2 = FUN_1008_828e((int)param_1,param_1._2_2_), iVar2 != 0)) {
    puVar1 = (undefined2 *)*(undefined4 *)((int)param_1 + 0x10);
    local_2a = *puVar1;
    local_28 = ((undefined2 *)puVar1)[1];
    local_26 = *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x10) + 4);
    local_24 = *(undefined2 *)((int)param_1 + 0x11a);
    local_e = *(uint *)(iVar4 + 8);
    local_c = *(undefined2 *)(iVar4 + 10);
    local_a = *(int *)(iVar4 + 0xc);
    local_18 = iVar4 + 0xe;
    local_16 = local_12;
    local_8 = 0;
    local_14 = iVar4;
    local_1c = param_1;
    for (iVar2 = 0; iVar2 < *(int *)((int)param_1 + 0xfc); iVar2 = iVar2 + 1) {
      uVar3 = (undefined2)((ulong)param_2 >> 0x10);
      local_6 = (uint *)CONCAT22(*(undefined2 *)((int)param_2 + iVar2 * 4 + 2),
                                 (uint *)*(undefined2 *)((int)param_2 + iVar2 * 4));
      if (local_a < 1) {
        iVar4 = FUN_1008_2b36(&local_2a,unaff_SS,local_e,local_c,local_a,1);
        if (iVar4 == 0) goto LAB_1008_8943;
        local_e = local_22;
        local_c = local_20;
        local_a = local_1e;
      }
      local_a = local_a + -1;
      uVar5 = FUN_1000_0842();
      if ((uVar5 & 1) != 0) {
        *local_6 = *local_6 | local_10;
      }
    }
    puVar1 = (undefined2 *)*(undefined4 *)((int)param_1 + 0x10);
    *puVar1 = local_2a;
    ((undefined2 *)puVar1)[1] = local_28;
    *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x10) + 4) = local_26;
    *(undefined2 *)((int)param_1 + 0x11a) = local_24;
    *(uint *)(local_14 + 8) = local_e;
    *(undefined2 *)(local_14 + 10) = local_c;
    *(int *)(local_14 + 0xc) = local_a;
    uVar3 = 1;
    *(int *)(local_14 + 0x1a) = *(int *)(local_14 + 0x1a) + -1;
  }
  else {
LAB_1008_8943:
    uVar3 = 0;
  }
  return uVar3;
}


