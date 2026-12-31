
/* ==== FUN_1008_568e @ 1008:568e ==== 
 * signature: undefined2 __cdecl16far FUN_1008_568e(undefined4 * param_1, undefined2 param_2)
 * body: 1008:568e-1008:58f4
 */

undefined2 __cdecl16far FUN_1008_568e(undefined4 *param_1,undefined2 param_2)

{
  byte bVar1;
  byte bVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  byte *pbVar5;
  int iVar6;
  undefined2 uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  undefined2 *puVar12;
  undefined2 uVar13;
  bool bVar14;
  undefined4 local_12;
  int local_a;
  uint local_8;
  int local_6;
  
  puVar4 = (undefined2 *)param_1[4];
  uVar13 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar12 = (undefined2 *)puVar4;
  pbVar9 = (byte *)*puVar4;
  uVar7 = puVar12[1];
  local_a = puVar12[2];
  if (local_a == 0) {
    iVar6 = (*(code *)puVar12[5])();
    if (iVar6 != 0) {
      pbVar9 = (byte *)*puVar4;
      uVar7 = puVar12[1];
      local_a = puVar12[2];
      goto LAB_1008_56e5;
    }
LAB_1008_56c9:
    uVar7 = 0;
  }
  else {
LAB_1008_56e5:
    pbVar10 = pbVar9 + 1;
    bVar1 = *pbVar9;
    local_a = local_a + -1;
    if (local_a == 0) {
      iVar6 = (*(code *)puVar12[5])();
      if (iVar6 == 0) goto LAB_1008_56c9;
      pbVar10 = (byte *)*puVar4;
      uVar7 = puVar12[1];
      local_a = puVar12[2];
    }
    local_a = local_a + -1;
    uVar11 = 2 - *pbVar10;
    local_8 = (uint)bVar1 * 0x100 - uVar11;
    local_6 = (uint)(2 < *pbVar10) - (uint)((uint)bVar1 * 0x100 < uVar11);
    local_12 = (byte *)CONCAT22(uVar7,pbVar10 + 1);
    while ((-1 < local_6 && ((0 < local_6 || (local_8 != 0))))) {
      if (local_a == 0) {
        iVar6 = (*(code *)puVar12[5])();
        if (iVar6 == 0) goto LAB_1008_56c9;
        local_12 = (byte *)CONCAT22(puVar12[1],(byte *)*puVar4);
        local_a = puVar12[2];
      }
      pbVar5 = local_12;
      local_a = local_a + -1;
      local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
      bVar1 = *pbVar5;
      uVar11 = (uint)bVar1;
      if (local_a == 0) {
        iVar6 = (*(code *)puVar12[5])();
        if (iVar6 == 0) goto LAB_1008_56c9;
        local_12 = (byte *)CONCAT22(puVar12[1],(byte *)*puVar4);
        local_a = puVar12[2];
      }
      pbVar5 = local_12;
      local_a = local_a + -1;
      local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
      bVar2 = *pbVar5;
      uVar8 = (uint)bVar2;
      bVar14 = local_8 < 2;
      local_8 = local_8 - 2;
      local_6 = local_6 - (uint)bVar14;
      *(undefined2 *)((int)*param_1 + 0x14) = 0x4c;
      *(uint *)((int)*param_1 + 0x16) = uVar11;
      *(uint *)((int)*param_1 + 0x18) = uVar8;
      puVar3 = (undefined2 *)((int)*param_1 + 4);
      (*(code *)*puVar3)();
      if (0x1f < bVar1) {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x18;
        *(uint *)((int)*param_1 + 0x16) = uVar11;
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
      }
      if (bVar1 < 0x10) {
        *(byte *)((int)param_1 + uVar11 + 0x9a) = bVar2 & 0xf;
        *(undefined1 *)((int)param_1 + uVar11 + 0xaa) = (char)((int)uVar8 >> 4);
        if (*(byte *)((int)param_1 + uVar11 + 0xaa) < *(byte *)((int)param_1 + uVar11 + 0x9a)) {
          *(undefined2 *)((int)*param_1 + 0x14) = 0x19;
          *(uint *)((int)*param_1 + 0x16) = uVar8;
          (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
        }
      }
      else {
        *(byte *)((int)param_1 + uVar11 + 0xaa) = bVar2;
      }
    }
    *puVar4 = (byte *)local_12;
    puVar12[1] = local_12._2_2_;
    puVar12[2] = local_a;
    uVar7 = 1;
  }
  return uVar7;
}


