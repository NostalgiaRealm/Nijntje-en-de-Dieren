
/* ==== FUN_1008_626c @ 1008:626c ==== 
 * signature: undefined2 __cdecl16far FUN_1008_626c(undefined4 * param_1, undefined2 param_2)
 * body: 1008:626c-1008:639f
 */

undefined2 __cdecl16far FUN_1008_626c(undefined4 *param_1,undefined2 param_2)

{
  byte bVar1;
  byte bVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined2 uVar9;
  int local_10;
  undefined2 local_8;
  
  puVar4 = (undefined2 *)param_1[4];
  uVar9 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar6 = (undefined2 *)puVar4;
  pbVar7 = (byte *)*puVar4;
  local_8 = puVar6[1];
  local_10 = puVar6[2];
  if (local_10 == 0) {
    iVar5 = (*(code *)puVar6[5])();
    if (iVar5 == 0) {
      return 0;
    }
    pbVar7 = (byte *)*puVar4;
    local_8 = puVar6[1];
    local_10 = puVar6[2];
  }
  pbVar8 = pbVar7 + 1;
  bVar1 = *pbVar7;
  local_10 = local_10 + -1;
  if (local_10 == 0) {
    iVar5 = (*(code *)puVar6[5])();
    if (iVar5 == 0) {
      return 0;
    }
    pbVar8 = (byte *)*puVar4;
    local_8 = puVar6[1];
    local_10 = puVar6[2];
  }
  bVar2 = *pbVar8;
  *(undefined2 *)((int)*param_1 + 0x14) = 0x58;
  *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)param_1 + 0x11a);
  *(int *)((int)*param_1 + 0x18) = (uint)bVar1 * 0x100 + (uint)bVar2;
  puVar3 = (undefined2 *)((int)*param_1 + 4);
  (*(code *)*puVar3)();
  *puVar4 = pbVar8 + 1;
  puVar6[1] = local_8;
  puVar6[2] = local_10 + -1;
  puVar4 = (undefined2 *)((int)param_1[4] + 0xe);
  (*(code *)*puVar4)();
  return 1;
}


