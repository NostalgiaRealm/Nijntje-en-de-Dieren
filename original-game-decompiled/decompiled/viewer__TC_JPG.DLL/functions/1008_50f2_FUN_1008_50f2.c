
/* ==== FUN_1008_50f2 @ 1008:50f2 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_50f2(int * param_1, undefined2 param_2)
 * body: 1008:50f2-1008:542f
 */

undefined2 __cdecl16far FUN_1008_50f2(int *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar10;
  long lVar11;
  byte local_22 [4];
  char local_1e;
  byte local_1d;
  byte local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  byte local_16;
  byte local_15;
  undefined4 local_14;
  byte *local_10;
  undefined2 local_e;
  int local_c;
  uint local_a;
  int local_8;
  int local_4;
  
  puVar2 = *(undefined2 **)(param_1 + 8);
  local_14._2_2_ = (undefined2)((ulong)puVar2 >> 0x10);
  puVar7 = (undefined2 *)puVar2;
  pbVar4 = (byte *)*puVar2;
  local_e = puVar7[1];
  iVar3 = puVar7[2];
  local_c = iVar3;
  if (iVar3 == 0) {
    iVar3 = (*(code *)puVar7[5])();
    if (iVar3 == 0) {
      return 0;
    }
    pbVar4 = (byte *)*puVar7;
    local_e = puVar7[1];
    iVar3 = puVar7[2];
  }
  pbVar5 = pbVar4 + 1;
  local_a = (uint)*pbVar4 << 8;
  local_8 = 0;
  iVar3 = iVar3 + -1;
  if (iVar3 == 0) {
    iVar3 = (*(code *)puVar7[5])();
    if (iVar3 == 0) {
      return 0;
    }
    pbVar5 = (byte *)*puVar7;
    local_e = puVar7[1];
    iVar3 = puVar7[2];
  }
  iVar3 = iVar3 + -1;
  local_10 = pbVar5 + 1;
  uVar6 = 2 - *pbVar5;
  bVar10 = local_a < uVar6;
  local_a = local_a - uVar6;
  local_8 = (local_8 + (uint)(2 < *pbVar5)) - (uint)bVar10;
  if ((local_8 < 0) || ((local_8 < 1 && (local_a < 0xe)))) {
    local_14 = (undefined2 *)CONCAT22(local_14._2_2_,puVar7);
    *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x4a;
    uVar6 = local_a;
    local_c = iVar3;
  }
  else {
    local_14 = (undefined2 *)CONCAT22(local_14._2_2_,puVar7);
    local_4 = 0;
    for (iVar8 = 0; iVar8 < 0xe; iVar8 = iVar8 + 1) {
      if (iVar3 == 0) {
        iVar3 = (*(code *)((undefined2 *)local_14)[5])();
        if (iVar3 == 0) {
          return 0;
        }
        uVar9 = (undefined2)((ulong)local_14 >> 0x10);
        local_10 = (byte *)*local_14;
        local_e = ((undefined2 *)local_14)[1];
        iVar3 = ((undefined2 *)local_14)[2];
      }
      iVar3 = iVar3 + -1;
      local_22[iVar8] = *local_10;
      local_10 = local_10 + 1;
    }
    uVar1 = local_a - 0xe;
    local_8 = local_8 - (uint)(local_a < 0xe);
    local_c = iVar3;
    if ((((local_22[0] == 0x4a) && (local_22[1] == 'F')) && (local_22[2] == 'I')) &&
       ((local_22[3] == 'F' && (local_1e == '\0')))) {
      if (local_1d == 1) {
        local_a = uVar1;
        if (2 < local_1c) {
          *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x56;
          *(undefined2 *)((int)*(undefined4 *)param_1 + 0x16) = 1;
          *(uint *)((int)*(undefined4 *)param_1 + 0x18) = (uint)local_1c;
          goto LAB_1008_5297;
        }
      }
      else {
        *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x71;
        *(uint *)((int)*(undefined4 *)param_1 + 0x16) = (uint)local_1d;
        *(uint *)((int)*(undefined4 *)param_1 + 0x18) = (uint)local_1c;
LAB_1008_5297:
        puVar2 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
        local_a = uVar1;
        (*(code *)*puVar2)();
      }
      param_1[0x66] = 1;
      *(undefined1 *)(param_1 + 0x67) = local_1b;
      param_1[0x68] = CONCAT11(local_1a,local_19);
      param_1[0x69] = CONCAT11(local_18,local_17);
      iVar3 = *param_1;
      local_4 = param_1[1];
      *(int *)(iVar3 + 0x16) = param_1[0x68];
      *(int *)(iVar3 + 0x18) = param_1[0x69];
      *(uint *)(iVar3 + 0x1a) = (uint)*(byte *)(param_1 + 0x67);
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x54;
      puVar2 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
      (*(code *)*puVar2)();
      if (local_16 != 0 || local_15 != 0) {
        *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x57;
        *(uint *)((int)*(undefined4 *)param_1 + 0x16) = (uint)local_16;
        *(uint *)((int)*(undefined4 *)param_1 + 0x18) = (uint)local_15;
        puVar2 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
        (*(code *)*puVar2)();
      }
      unaff_CS = 0x1000;
      lVar11 = FUN_1000_0764((uint)local_16 * (uint)local_15,0,3,0);
      if (lVar11 == CONCAT22(local_8,local_a)) goto LAB_1008_53ec;
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x55;
      uVar6 = local_a;
    }
    else {
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x4a;
      uVar6 = local_a;
      local_a = uVar1;
    }
  }
  *(uint *)((int)*(undefined4 *)param_1 + 0x16) = uVar6;
  puVar2 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
  (*(code *)*puVar2)(unaff_CS,param_1,param_2,1);
LAB_1008_53ec:
  uVar9 = (undefined2)((ulong)local_14 >> 0x10);
  *local_14 = local_10;
  ((undefined2 *)local_14)[1] = local_e;
  ((undefined2 *)local_14)[2] = local_c;
  if ((-1 < local_8) && ((0 < local_8 || (local_a != 0)))) {
    puVar2 = (undefined2 *)((int)*(undefined4 *)(param_1 + 8) + 0xe);
    (*(code *)*puVar2)(unaff_CS,param_1,param_2,local_a,local_8);
  }
  return 1;
}


