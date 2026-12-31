
/* ==== FUN_1040_5e7e @ 1040:5e7e ==== 
 * signature: uint * __stdcall16near FUN_1040_5e7e(uint * param_1, int param_2, byte * param_3)
 * body: 1040:5e7e-1040:5f2b
 */

uint * FUN_1040_5e7e(uint *param_1,int param_2,byte *param_3)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar9;
  uint uVar8;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  char *pcVar14;
  uint uVar15;
  undefined2 unaff_SS;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  undefined4 uVar19;
  int local_e;
  
  local_e = param_2;
  pbVar13 = (byte *)param_3;
  uVar3 = 0;
  uVar15 = 0;
  uVar10 = 0;
  uVar5 = 0;
  uVar8 = (uint)*param_3;
  while( true ) {
    pbVar13 = pbVar13 + 1;
    local_e = local_e + -1;
    if (local_e == 0) break;
    uVar4 = uVar5;
    uVar11 = uVar10;
    FUN_1040_5f2c();
    uVar19 = FUN_1040_5f2c();
    uVar8 = (uint)CARRY2((uint)((ulong)uVar19 >> 0x10),uVar8);
    uVar6 = uVar4 + uVar5 + uVar8;
    uVar4 = (uint)(CARRY2(uVar4,uVar5) || CARRY2(uVar4 + uVar5,uVar8));
    bVar18 = CARRY2(uVar11,uVar10);
    uVar11 = uVar11 + uVar10;
    uVar12 = uVar11 + uVar4;
    bVar16 = CARRY2((uint)uVar19,uVar3);
    uVar1 = (uint)uVar19 + uVar3;
    uVar19 = FUN_1040_5f2c();
    bVar7 = (byte)((ulong)uVar19 >> 0x10);
    bVar17 = CARRY1(bVar7,*pbVar13);
    bVar9 = (byte)((ulong)uVar19 >> 0x18);
    uVar8 = CONCAT11(bVar9 + bVar17,bVar7 + *pbVar13);
    uVar10 = (uint)CARRY1(bVar9,bVar17);
    uVar5 = uVar6 + uVar10;
    uVar3 = (uint)CARRY2(uVar6,uVar10);
    uVar10 = uVar12 + uVar3;
    uVar6 = (uint)CARRY2(uVar12,uVar3);
    uVar3 = (uint)uVar19 + uVar6;
    uVar15 = uVar15 * 2 + (uint)(bVar16 || CARRY2(uVar1,(uint)(bVar18 || CARRY2(uVar11,uVar4)))) +
             (uint)CARRY2((uint)uVar19,uVar6);
  }
  pcVar14 = (char *)s_code>_1058_404e;
  while (uVar6 = uVar5, uVar4 = uVar3, uVar15 == 0) {
    pcVar14 = pcVar14 + -0x10;
    uVar3 = uVar10;
    uVar5 = uVar8;
    uVar8 = 0;
    uVar10 = uVar6;
    uVar15 = uVar4;
  }
  for (; -1 < (int)uVar15; uVar15 = uVar15 << 1 | (uint)((uVar2 & 0x10000) != 0)) {
    bVar18 = (int)uVar8 < 0;
    uVar8 = uVar8 << 1;
    uVar2 = (ulong)CONCAT12(bVar18,uVar6) << 1;
    uVar6 = (uint)uVar2 | (uint)bVar18;
    bVar18 = (uVar2 & 0x10000) != 0;
    uVar2 = (ulong)CONCAT12(bVar18,uVar10) << 1;
    uVar10 = (uint)uVar2 | (uint)bVar18;
    bVar18 = (uVar2 & 0x10000) != 0;
    uVar2 = (ulong)CONCAT12(bVar18,uVar4) << 1;
    uVar4 = (uint)uVar2 | (uint)bVar18;
    pcVar14 = pcVar14 + -1;
  }
  param_1[5] = (uint)pcVar14;
  param_1[4] = uVar15;
  param_1[3] = uVar4;
  param_1[2] = uVar10;
  param_1[1] = uVar6;
  *param_1 = uVar8;
  return param_1;
}


