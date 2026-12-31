
/* ==== FUN_1008_0176 @ 1008:0176 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_0176(undefined4 param_1, undefined4 param_2, undefined2 param_3, undefined2 param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:0176-1008:03ea
 */

undefined4 __stdcall16far
FUN_1008_0176(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,undefined2 param_6,uint param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  undefined2 uVar12;
  int iVar13;
  undefined2 uVar14;
  bool bVar15;
  long lVar16;
  undefined2 *puVar17;
  int local_12;
  uint local_a;
  int local_8;
  
  lVar16 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar4 = (uint *)((int)lVar16 + param_5);
  uVar7 = *puVar4;
  uVar1 = puVar4[1];
  uVar5 = uVar7 + 1;
  uVar6 = FUN_1040_2cb8((char *)0x10581dd6);
  local_a = uVar5 + uVar6;
  local_8 = uVar1 + (0xfffe < uVar7) + (uint)CARRY2(uVar5,uVar6);
  uVar14 = (undefined2)((ulong)param_1 >> 0x10);
  iVar13 = (int)param_1;
  iVar11 = *(int *)(iVar13 + 0x82);
  uVar7 = FUN_1040_2cfc((char *)CONCAT22(iVar11,(char *)(local_a + *(int *)(iVar13 + 0x80))),
                        (char *)0x10581dd8,2);
  if (uVar7 == 0) {
    bVar15 = 0xfffd < local_a;
    local_a = local_a + 2;
    local_8 = local_8 + (uint)bVar15;
  }
  puVar8 = (undefined2 *)FUN_1040_2bb2(0x5c);
  if (iVar11 == 0 && puVar8 == (undefined2 *)0x0) {
    puVar17 = (undefined2 *)0x0;
  }
  else {
    puVar17 = FUN_1010_8d56((undefined2 *)CONCAT22(iVar11,puVar8));
  }
  uVar12 = (undefined2)((ulong)puVar17 >> 0x10);
  puVar8 = (undefined2 *)puVar17;
  puVar8[4] = local_a;
  puVar8[5] = local_8;
  puVar8[2] = iVar13;
  puVar8[3] = uVar14;
  FUN_1010_4bbe(param_2,puVar17);
  iVar11 = *(int *)((int)param_2 + 4);
  iVar2 = *(int *)((int)param_2 + 6);
  puVar8[0x12] = iVar11 + -1;
  puVar8[0x13] = iVar2 - (uint)(iVar11 == 0);
  uVar3 = *(undefined2 *)(iVar13 + 0x82);
  puVar8[0x2a] = local_a + *(int *)(iVar13 + 0x80);
  puVar8[0x2b] = uVar3;
  pcVar9 = (char *)(local_a + *(int *)(iVar13 + 0x80));
  iVar11 = *(int *)(iVar13 + 0x82);
  pcVar10 = FUN_1040_4988((char *)CONCAT22(iVar11,pcVar9),(char *)0x10581ddb);
  if (iVar11 != 0 || pcVar10 != (char *)0x0) {
    lVar16 = FUN_1040_2fac((uint)pcVar10,iVar11,(uint)pcVar9);
    lVar16 = lVar16 + 2;
    while (local_12 = (int)lVar16,
          (*(byte *)(*(char *)(local_12 + local_a + *(int *)(iVar13 + 0x80)) + 0x6975) & 8) != 0) {
      lVar16 = lVar16 + 1;
    }
    if (*(char *)(local_12 + local_a + *(int *)(iVar13 + 0x80)) == '>') goto LAB_1008_0345;
  }
  iVar11 = *(int *)(iVar13 + 0x82);
  pcVar10 = FUN_1040_4988((char *)CONCAT22(iVar11,(char *)(puVar8[4] + *(int *)(iVar13 + 0x80))),
                          (char *)0x10581dde);
  if (iVar11 == 0 && pcVar10 == (char *)0x0) {
    lVar16 = FUN_1040_5224(param_7,param_8,0xc,0);
    puVar4 = (uint *)((int)lVar16 + param_5);
    uVar7 = puVar4[2] + *puVar4;
    lVar16 = CONCAT22(((puVar4[3] + puVar4[1] + (uint)CARRY2(puVar4[2],*puVar4)) - local_8) -
                      (uint)(uVar7 < local_a),uVar7 - local_a);
  }
  else {
    lVar16 = FUN_1040_2fac((uint)pcVar10,iVar11,(uint)pcVar9);
  }
LAB_1008_0345:
  puVar8[0x2c] = (int)lVar16;
  puVar8[0x2d] = (int)((ulong)lVar16 >> 0x10);
  return CONCAT22(param_8 + (uint)(0xfffe < param_7),param_7 + 1);
}


