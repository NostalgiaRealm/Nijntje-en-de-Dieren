
/* ==== FUN_1008_63a0 @ 1008:63a0 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_63a0(undefined4 * param_1)
 * body: 1008:63a0-1008:651c
 */

undefined2 __cdecl16far FUN_1008_63a0(undefined4 *param_1)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 local_c;
  
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  puVar9 = (undefined4 *)param_1;
  puVar3 = (undefined2 *)puVar9[4];
  uVar12 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar10 = (undefined2 *)puVar3;
  pbVar7 = (byte *)*puVar3;
  local_c = puVar10[1];
  iVar4 = puVar10[2];
  while( true ) {
    while( true ) {
      pbVar6 = pbVar7;
      if (iVar4 == 0) {
        iVar4 = (*(code *)puVar10[5])();
        if (iVar4 == 0) {
          return 0;
        }
        pbVar6 = (byte *)*puVar3;
        local_c = puVar10[1];
        iVar4 = puVar10[2];
      }
      iVar4 = iVar4 + -1;
      pbVar7 = pbVar6 + 1;
      pbVar8 = pbVar7;
      if (*pbVar6 == 0xff) break;
      piVar1 = (int *)((int)puVar9[0x4c] + 0x56);
      *piVar1 = *piVar1 + 1;
      *puVar3 = pbVar7;
      puVar10[1] = local_c;
      puVar10[2] = iVar4;
    }
    do {
      if (iVar4 == 0) {
        iVar4 = (*(code *)puVar10[5])();
        if (iVar4 == 0) {
          return 0;
        }
        pbVar8 = (byte *)*puVar3;
        local_c = puVar10[1];
        iVar4 = puVar10[2];
      }
      iVar4 = iVar4 + -1;
      pbVar7 = pbVar8 + 1;
      uVar5 = (uint)*pbVar8;
      pbVar8 = pbVar7;
    } while (uVar5 == 0xff);
    if (uVar5 != 0) break;
    piVar1 = (int *)((int)puVar9[0x4c] + 0x56);
    *piVar1 = *piVar1 + 2;
    *puVar3 = pbVar7;
    puVar10[1] = local_c;
    puVar10[2] = iVar4;
  }
  if (*(int *)((int)puVar9[0x4c] + 0x56) != 0) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x6e;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)puVar9[0x4c] + 0x56);
    *(uint *)((int)*param_1 + 0x18) = uVar5;
    puVar2 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar2)();
    *(undefined2 *)((int)puVar9[0x4c] + 0x56) = 0;
  }
  *(uint *)((int)puVar9 + 0x11a) = uVar5;
  *puVar3 = pbVar7;
  puVar10[1] = local_c;
  puVar10[2] = iVar4;
  return 1;
}


