
/* ==== FUN_1008_60a8 @ 1008:60a8 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_60a8(undefined4 * param_1)
 * body: 1008:60a8-1008:626b
 */

undefined2 __cdecl16far FUN_1008_60a8(undefined4 *param_1)

{
  byte bVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined2 uVar9;
  int local_c;
  undefined4 local_a;
  
  puVar3 = (undefined2 *)((undefined4 *)param_1)[4];
  uVar9 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar6 = (undefined2 *)puVar3;
  pbVar7 = (byte *)*puVar3;
  uVar5 = puVar6[1];
  local_c = puVar6[2];
  if (local_c == 0) {
    iVar4 = (*(code *)puVar6[5])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar7 = (byte *)*puVar3;
    uVar5 = puVar6[1];
    local_c = puVar6[2];
  }
  bVar1 = *pbVar7;
  local_a = (byte *)CONCAT22(uVar5,pbVar7 + 1);
  local_c = local_c + -1;
  if (local_c == 0) {
    iVar4 = (*(code *)puVar6[5])();
    if (iVar4 == 0) {
      return 0;
    }
    local_a = (byte *)CONCAT22(puVar6[1],(byte *)*puVar3);
    local_c = puVar6[2];
  }
  local_c = local_c + -1;
  pbVar7 = (byte *)local_a + 1;
  if (((uint)*local_a + (uint)bVar1 * 0x100 != 4) || (CARRY2((uint)*local_a,(uint)bVar1 * 0x100))) {
    *(undefined2 *)((int)*param_1 + 0x14) = 9;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (local_c == 0) {
    iVar4 = (*(code *)puVar6[5])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar7 = (byte *)*puVar3;
    local_a._2_2_ = puVar6[1];
    local_c = puVar6[2];
  }
  pbVar8 = pbVar7 + 1;
  bVar1 = *pbVar7;
  local_c = local_c + -1;
  if (local_c == 0) {
    iVar4 = (*(code *)puVar6[5])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar8 = (byte *)*puVar3;
    local_a._2_2_ = puVar6[1];
    local_c = puVar6[2];
  }
  iVar4 = (uint)bVar1 * 0x100 + (uint)*pbVar8;
  *(undefined2 *)((int)*param_1 + 0x14) = 0x4f;
  *(int *)((int)*param_1 + 0x16) = iVar4;
  puVar2 = (undefined2 *)((int)*param_1 + 4);
  (*(code *)*puVar2)();
  *(int *)((int)(undefined4 *)param_1 + 0xca) = iVar4;
  *puVar3 = pbVar8 + 1;
  puVar6[1] = local_a._2_2_;
  puVar6[2] = local_c + -1;
  return 1;
}


