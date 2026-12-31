
/* ==== FUN_1008_5430 @ 1008:5430 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_5430(undefined4 * param_1, undefined2 param_2)
 * body: 1008:5430-1008:568d
 */

undefined2 __cdecl16far FUN_1008_5430(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  bool bVar9;
  byte local_20 [4];
  char local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  byte local_15;
  undefined4 local_14;
  byte *local_10;
  undefined2 local_e;
  int local_c;
  uint local_a;
  int local_8;
  undefined2 local_4;
  
  puVar1 = (undefined2 *)param_1[4];
  uVar8 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar6 = (undefined2 *)puVar1;
  local_14 = (undefined2 *)CONCAT22(uVar8,(undefined2 *)local_14);
  pbVar3 = (byte *)*puVar1;
  local_e = puVar6[1];
  iVar2 = puVar6[2];
  local_c = iVar2;
  if (iVar2 == 0) {
    iVar2 = (*(code *)puVar6[5])();
    if (iVar2 != 0) {
      pbVar3 = (byte *)*puVar6;
      local_e = puVar6[1];
      iVar2 = puVar6[2];
      goto LAB_1008_5484;
    }
LAB_1008_54ad:
    uVar8 = 0;
  }
  else {
LAB_1008_5484:
    pbVar4 = pbVar3 + 1;
    local_a = (uint)*pbVar3 << 8;
    local_8 = 0;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      iVar2 = (*(code *)puVar6[5])();
      if (iVar2 == 0) goto LAB_1008_54ad;
      pbVar4 = (byte *)*puVar6;
      local_e = puVar6[1];
      iVar2 = puVar6[2];
    }
    iVar2 = iVar2 + -1;
    local_10 = pbVar4 + 1;
    uVar5 = 2 - *pbVar4;
    bVar9 = local_a < uVar5;
    local_a = local_a - uVar5;
    local_8 = (local_8 + (uint)(2 < *pbVar4)) - (uint)bVar9;
    if ((local_8 < 0) || ((local_8 < 1 && (local_a < 0xc)))) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x4b;
      *(uint *)((int)*param_1 + 0x16) = local_a;
      puVar1 = (undefined2 *)((int)*param_1 + 4);
      local_c = iVar2;
      (*(code *)*puVar1)();
    }
    else {
      local_14 = (undefined2 *)CONCAT22(local_14._2_2_,puVar6);
      local_4 = 0;
      for (iVar7 = 0; iVar7 < 0xc; iVar7 = iVar7 + 1) {
        if (iVar2 == 0) {
          iVar2 = (*(code *)((undefined2 *)local_14)[5])();
          if (iVar2 == 0) goto LAB_1008_54ad;
          uVar8 = (undefined2)((ulong)local_14 >> 0x10);
          local_10 = (byte *)*local_14;
          local_e = ((undefined2 *)local_14)[1];
          iVar2 = ((undefined2 *)local_14)[2];
        }
        iVar2 = iVar2 + -1;
        local_20[iVar7] = *local_10;
        local_10 = local_10 + 1;
      }
      local_8 = local_8 - (uint)(local_a < 0xc);
      local_c = iVar2;
      if ((((local_20[0] == 0x41) && (local_20[1] == 'd')) && (local_20[2] == 'o')) &&
         ((local_20[3] == 'b' && (local_1c == 'e')))) {
        local_4 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar2 = (int)*param_1;
        *(undefined2 *)(iVar2 + 0x16) = CONCAT11(local_1b,local_1a);
        *(undefined2 *)(iVar2 + 0x18) = CONCAT11(local_19,local_18);
        *(undefined2 *)(iVar2 + 0x1a) = CONCAT11(local_17,local_16);
        *(uint *)(iVar2 + 0x1c) = (uint)local_15;
        *(undefined2 *)((int)*param_1 + 0x14) = 0x49;
        puVar1 = (undefined2 *)((int)*param_1 + 4);
        local_a = local_a - 0xc;
        (*(code *)*puVar1)();
        *(undefined2 *)(param_1 + 0x35) = 1;
        *(byte *)((int)param_1 + 0xd6) = local_15;
      }
      else {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x4b;
        *(uint *)((int)*param_1 + 0x16) = local_a;
        puVar1 = (undefined2 *)((int)*param_1 + 4);
        local_a = local_a - 0xc;
        (*(code *)*puVar1)();
      }
      puVar6 = (undefined2 *)local_14;
    }
    *puVar6 = local_10;
    puVar6[1] = local_e;
    puVar6[2] = local_c;
    if ((-1 < local_8) && ((0 < local_8 || (local_a != 0)))) {
      puVar1 = (undefined2 *)((int)param_1[4] + 0xe);
      (*(code *)*puVar1)();
    }
    uVar8 = 1;
  }
  return uVar8;
}


