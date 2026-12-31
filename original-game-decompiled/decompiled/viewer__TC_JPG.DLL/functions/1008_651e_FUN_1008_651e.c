
/* ==== FUN_1008_651e @ 1008:651e ==== 
 * signature: undefined2 __cdecl16far FUN_1008_651e(undefined4 * param_1, undefined2 param_2)
 * body: 1008:651e-1008:6642
 */

undefined2 __cdecl16far FUN_1008_651e(undefined4 *param_1,undefined2 param_2)

{
  byte bVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined2 uVar8;
  undefined2 local_c;
  int local_a;
  
  puVar2 = (undefined2 *)param_1[4];
  uVar8 = (undefined2)((ulong)puVar2 >> 0x10);
  puVar5 = (undefined2 *)puVar2;
  pbVar6 = (byte *)*puVar2;
  local_c = puVar5[1];
  local_a = puVar5[2];
  if (local_a == 0) {
    iVar3 = (*(code *)puVar5[5])();
    if (iVar3 == 0) {
      return 0;
    }
    pbVar6 = (byte *)*puVar2;
    local_c = puVar5[1];
    local_a = puVar5[2];
  }
  local_a = local_a + -1;
  pbVar7 = pbVar6 + 1;
  bVar1 = *pbVar6;
  if (local_a == 0) {
    iVar3 = (*(code *)puVar5[5])();
    if (iVar3 == 0) {
      return 0;
    }
    pbVar7 = (byte *)*puVar2;
    local_c = puVar5[1];
    local_a = puVar5[2];
  }
  uVar4 = (uint)*pbVar7;
  if ((bVar1 != 0xff) || (uVar4 != 0xd8)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x32;
    *(uint *)((int)*param_1 + 0x16) = (uint)bVar1;
    *(uint *)((int)*param_1 + 0x18) = uVar4;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  *(uint *)((int)param_1 + 0x11a) = uVar4;
  *puVar2 = pbVar7 + 1;
  puVar5[1] = local_c;
  puVar5[2] = local_a + -1;
  return 1;
}


