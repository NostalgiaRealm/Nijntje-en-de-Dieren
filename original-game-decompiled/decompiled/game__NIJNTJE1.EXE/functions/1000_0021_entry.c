
/* ==== entry @ 1000:0021 ==== 
 * signature: undefined __stdcall16near entry(void)
 * body: 1000:0021-1000:01ad;1000:020c-1000:020d;1000:020f-1000:02b5
 */

/* WARNING: Instruction at (ram,0x1000044a) overlaps instruction at (ram,0x10000448)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x1000044a) */
/* WARNING: Removing unreachable block (ram,0x1000031a) */
/* WARNING: Removing unreachable block (ram,0x100002ef) */
/* WARNING: Removing unreachable block (ram,0x1000039b) */
/* WARNING: Removing unreachable block (ram,0x10000403) */
/* WARNING: Removing unreachable block (ram,0x1000020f) */
/* WARNING: Removing unreachable block (ram,0x100002b3) */
/* WARNING: Removing unreachable block (ram,0x100002a6) */
/* WARNING: Type propagation algorithm not settling */

void entry(void)

{
  uint *puVar1;
  byte *pbVar2;
  char *pcVar3;
  int *piVar4;
  uint *puVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  code *pcVar8;
  char cVar9;
  byte bVar10;
  undefined1 *puVar11;
  char cVar16;
  undefined2 extraout_var;
  long lVar12;
  byte bVar15;
  undefined3 uVar18;
  ulong uVar13;
  uint uVar19;
  undefined1 *puVar14;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  undefined2 uVar23;
  uint uVar24;
  undefined2 uVar25;
  undefined4 in_ECX;
  uint uVar27;
  ulong uVar26;
  undefined2 extraout_DX;
  uint uVar28;
  undefined2 uVar29;
  byte *in_BX;
  byte bVar30;
  byte bVar31;
  int *piVar32;
  undefined2 *puVar33;
  undefined2 *puVar34;
  undefined2 *puVar35;
  undefined2 *puVar36;
  undefined2 *puVar37;
  undefined2 *puVar38;
  undefined2 *puVar39;
  uint *puVar40;
  undefined2 *puVar41;
  undefined1 *puVar42;
  undefined2 *puVar43;
  int iVar44;
  undefined1 *puVar45;
  uint uVar46;
  undefined4 in_EBP;
  int *piVar47;
  uint *unaff_SI;
  int iVar49;
  int iVar50;
  undefined2 *puVar51;
  char *pcVar52;
  int *piVar53;
  uint *unaff_DI;
  byte *pbVar54;
  undefined2 *puVar55;
  byte *pbVar56;
  undefined2 unaff_ES;
  int iVar57;
  undefined2 uVar58;
  undefined2 unaff_SS;
  undefined2 in_FS;
  long in_GS_OFFSET;
  bool bVar59;
  bool bVar60;
  bool bVar61;
  bool bVar62;
  byte in_AF;
  undefined4 uVar63;
  int iStack_4;
  char cVar17;
  undefined1 *puVar48;
  
  iStack_4 = 0x26;
  INITTASK();
  iStack_4 = 0x13a0;
  FUN_1070_244c();
  iStack_4 = 0x1070;
  FUN_1070_2bf8();
  iStack_4 = 0x1070;
  FUN_1070_18e3();
  iStack_4 = 0x1070;
  FUN_1068_5118();
  iStack_4 = 0x1068;
  FUN_1030_19e1();
  iStack_4 = 0x1030;
  FUN_1058_6e96();
  iStack_4 = 0x1058;
  FUN_1040_3dbd();
  iStack_4 = 0x1040;
  FUN_1038_3913();
  iStack_4 = 0x1038;
  FUN_1038_096c();
  iStack_4 = 0x1038;
  FUN_1010_3f54();
  iStack_4 = 0x1010;
  FUN_1020_3fd2();
  iStack_4 = 0x1020;
  FUN_1010_3edc();
  iStack_4 = 0x1010;
  FUN_1018_3e67();
  iStack_4 = (int)in_EBP;
  piVar47 = (int *)CONCAT22((int)((ulong)in_EBP >> 0x10),&iStack_4);
  iVar57 = 0x1070;
  FUN_1070_288e();
  if (DAT_1078_0c9e == 0) {
    FUN_1060_6b94(DAT_1078_1792,(byte *)0x10700002);
    FUN_1060_7be5(DAT_1078_1792,&UNK_1060_0017);
    FUN_1060_6f68(DAT_1078_1792,(undefined2 *)&DAT_1078_1490,0x23bd);
    FUN_1060_6f68(DAT_1078_1792,(undefined2 *)&DAT_1078_14b2,0x2708);
    unaff_ES = (undefined2)((ulong)DAT_1078_1792 >> 0x10);
    unaff_DI = (uint *)DAT_1078_1792;
    iVar57 = 0x1060;
    FUN_1060_7003(DAT_1078_1792);
  }
  piVar53 = (int *)piVar47;
  uVar46 = (uint)((ulong)piVar47 >> 0x10);
  iVar44 = *piVar53;
  *piVar53 = iVar57;
  uVar58 = 0x1070;
  piVar53[-1] = 0xdb;
  cVar9 = FUN_1070_24dd();
  piVar32 = piVar53 + 1;
  bVar31 = (byte)extraout_DX;
  bVar10 = cVar9 + bVar31;
  bVar20 = (char)in_ECX + (in_BX + (int)unaff_SI)[-0x7fff];
  uVar63 = CONCAT31((int3)((ulong)in_ECX >> 8),bVar20);
  puVar1 = (uint *)(in_BX + 1);
  uVar24 = *puVar1;
  *puVar1 = (uint)(*puVar1 + (int)unaff_SI);
  lVar12 = CONCAT22(extraout_var,CONCAT11(1,bVar10));
  *(undefined1 *)unaff_SI = 0x60;
  pbVar2 = in_BX + (int)unaff_SI + 0x603e;
  bVar59 = CARRY1(*pbVar2,bVar31) || CARRY1(*pbVar2 + bVar31,CARRY2(uVar24,(uint)unaff_SI));
  *pbVar2 = *pbVar2 + bVar31 + CARRY2(uVar24,(uint)unaff_SI);
  pbVar2 = (byte *)(iVar44 + 0x39);
  bVar21 = (byte)((ulong)in_ECX >> 8);
  bVar15 = *pbVar2;
  bVar22 = *pbVar2 + bVar21;
  bVar60 = CARRY1(*pbVar2,bVar21) || CARRY1(bVar22,bVar59);
  *pbVar2 = bVar22 + bVar59;
  if (SCARRY1(bVar15,bVar21) == SCARRY1(bVar22,bVar59)) {
    bVar15 = ((char)*pbVar2 < '\0') << 7 | (*pbVar2 == 0) << 6 | in_AF << 4 |
             ((POPCOUNT(*pbVar2) & 1U) == 0) << 2 | 2 | bVar60;
    bVar59 = 0xd8 < bVar10 ||
             CARRY1(bVar10 + 0x27,*(uint **)(in_BX + (int)unaff_SI + 0x10) < unaff_SI);
    *piVar53 = (int)CONCAT31((int3)(CONCAT22(extraout_var,CONCAT11(bVar15,bVar10)) >> 8),
                             bVar10 + 0x27 + (*(uint **)(in_BX + (int)unaff_SI + 0x10) < unaff_SI));
    piVar53[-1] = (int)uVar63;
    piVar53[-2] = extraout_DX;
    piVar53[-3] = (int)in_BX;
    piVar53[-4] = (int)(piVar53 + 1);
    piVar53[-5] = iVar44;
    piVar32 = piVar53 + -6;
    piVar53[-6] = (int)unaff_SI;
    piVar53[-7] = (int)unaff_DI;
    uVar63 = CONCAT22((int)((ulong)in_ECX >> 0x10),CONCAT11(bVar21 + bVar20 + bVar59,bVar20));
    *(uint *)(in_BX + (int)unaff_SI + 0x10) =
         *(int *)(in_BX + (int)unaff_SI + 0x10) + iVar44 +
         (uint)(CARRY1(bVar21,bVar20) || CARRY1(bVar21 + bVar20,bVar59));
    unaff_SI = (uint *)piVar53[-7];
    bVar60 = bVar15 < (in_BX + (int)unaff_SI)[0x10];
    lVar12 = (ulong)CONCAT21(extraout_var,bVar15 - (in_BX + (int)unaff_SI)[0x10]) << 8;
  }
  pbVar2 = in_BX + (int)unaff_SI + 0x10;
  bVar20 = (byte)((ulong)uVar63 >> 8);
  bVar59 = CARRY1(*pbVar2,bVar20) || CARRY1(*pbVar2 + bVar20,bVar60);
  *pbVar2 = *pbVar2 + bVar20 + bVar60;
  uVar18 = (undefined3)((ulong)lVar12 >> 8);
  bVar10 = -bVar59 + 0x58;
  bVar60 = 0xa7 < (byte)-bVar59 || CARRY1(bVar10,bVar59);
  pbVar2 = in_BX + (int)unaff_DI + 0x684d;
  bVar22 = *pbVar2;
  bVar15 = *pbVar2;
  *pbVar2 = bVar15 + bVar20 + bVar60;
  in_BX[(int)unaff_DI] =
       in_BX[(int)unaff_DI] + bVar10 + bVar59 +
       (CARRY1(bVar22,bVar20) || CARRY1(bVar15 + bVar20,bVar60));
  cVar9 = (char)((ulong)lVar12 >> 8);
  (in_BX + (int)unaff_SI)[0x10] = (in_BX + (int)unaff_SI)[0x10] - cVar9;
  bVar15 = in(extraout_DX);
  (in_BX + (int)unaff_SI)[0x10] = (in_BX + (int)unaff_SI)[0x10] - cVar9;
  puVar5 = unaff_DI + 1;
  puVar40 = unaff_SI + 1;
  uVar19 = *unaff_DI;
  uVar24 = *unaff_SI;
  *(undefined2 *)((int)piVar32 + -3) = (int)CONCAT31(uVar18,bVar15);
  uVar25 = (undefined2)uVar63;
  *(undefined2 *)((int)piVar32 + -5) = uVar25;
  *(undefined2 *)((int)piVar32 + -7) = extraout_DX;
  *(undefined2 *)((int)piVar32 + -9) = in_BX;
  *(undefined1 **)(undefined1 *)((int)piVar32 + -0xb) = (undefined1 *)((int)piVar32 + -1);
  *(int *)((int)piVar32 + -0xd) = iVar44;
  *(undefined2 *)((int)piVar32 + -0xf) = puVar40;
  *(int *)((int)piVar32 + -0x11) = (int)puVar5;
  bVar60 = CARRY1(bVar15,bVar20) || CARRY1(bVar15 + bVar20,uVar24 < uVar19);
  cVar9 = bVar15 + bVar20 + (uVar24 < uVar19);
  *(undefined2 *)((int)piVar32 + -0x13) = (int)CONCAT31(uVar18,cVar9);
  *(undefined2 *)((int)piVar32 + -0x15) = uVar25;
  *(undefined2 *)((int)piVar32 + -0x17) = extraout_DX;
  *(undefined2 *)((int)piVar32 + -0x19) = in_BX;
  *(undefined1 **)(undefined1 *)((int)piVar32 + -0x1b) = (undefined1 *)((int)piVar32 + -0x11);
  *(int *)((int)piVar32 + -0x1d) = iVar44;
  *(undefined2 *)((int)piVar32 + -0x1f) = puVar40;
  *(int *)((int)piVar32 + -0x21) = (int)puVar5;
  bVar61 = CARRY1(DAT_1078_5831,bVar31);
  bVar10 = DAT_1078_5831 + bVar31;
  DAT_1078_5831 = bVar10 + bVar60;
  *(undefined2 *)((int)piVar32 + -0x23) = 0xba10;
  uVar13 = CONCAT31(uVar18,cVar9) & 0xffffff60;
  puVar1 = unaff_SI + 0x2c32;
  bVar21 = (byte)uVar63;
  bVar59 = CARRY1((byte)*puVar1,bVar21);
  *(byte *)puVar1 = (byte)*puVar1 + bVar21;
  pbVar2 = (byte *)((int)unaff_SI + 0x602f);
  bVar62 = CARRY1(*pbVar2,bVar20) || CARRY1(*pbVar2 + bVar20,bVar59);
  *pbVar2 = *pbVar2 + bVar20 + bVar59;
  pbVar2 = (byte *)((int)puVar40 + iVar44 + 0x5f);
  bVar22 = (byte)uVar13;
  bVar15 = *pbVar2 + bVar22;
  bVar59 = CARRY1(*pbVar2,bVar22) || CARRY1(bVar15,bVar62);
  *pbVar2 = bVar15 + bVar62;
  uVar23 = *(undefined2 *)((int)piVar32 + -0x23);
  uVar19 = (uint)(uVar13 >> 0x10);
  pbVar2 = (byte *)(iVar44 + -1 + (int)puVar40);
  bVar30 = (byte)((uint)in_BX >> 8);
  bVar62 = CARRY1(*pbVar2,bVar30) || CARRY1(*pbVar2 + bVar30,bVar59);
  *pbVar2 = *pbVar2 + bVar30 + bVar59;
  bVar15 = (byte)uVar23;
  bVar20 = bVar15 + 0xa8;
  bVar59 = bVar15 < 0x58 || bVar20 < bVar62;
  bVar20 = bVar20 - bVar62;
  pbVar2 = in_BX + (int)puVar5;
  bVar22 = *pbVar2;
  bVar15 = *pbVar2;
  *pbVar2 = bVar15 + bVar30 + bVar59;
  in_AF = 9 < (bVar20 & 0xf) | in_AF;
  bVar59 = 0x99 < bVar20 || (CARRY1(bVar22,bVar30) || CARRY1(bVar15 + bVar30,bVar59));
  *(undefined2 *)((int)piVar32 + -0x23) =
       (int)CONCAT31((int3)(CONCAT22(uVar19,uVar23) >> 8),bVar20 + in_AF * -6 + bVar59 * -0x60);
  *(undefined2 *)((int)piVar32 + -0x25) = uVar25;
  *(undefined2 *)((int)piVar32 + -0x27) =
       CONCAT11((char)((uint)extraout_DX >> 8) + bVar31 + (bVar61 || CARRY1(bVar10,bVar60)),bVar31);
  *(undefined2 *)((int)piVar32 + -0x29) = in_BX;
  *(undefined1 **)(undefined1 *)((int)piVar32 + -0x2b) = (undefined1 *)((int)piVar32 + -0x21);
  *(int *)((int)piVar32 + -0x2d) = iVar44 + -1;
  *(undefined2 *)((int)piVar32 + -0x2f) = puVar40;
  *(int *)((int)piVar32 + -0x31) = (int)puVar5;
  pbVar2 = (byte *)((int)puVar5 + iVar44 + 0x585f);
  bVar60 = CARRY1(*pbVar2,bVar30) || CARRY1(*pbVar2 + bVar30,bVar59);
  *pbVar2 = *pbVar2 + bVar30 + bVar59;
  pbVar2 = in_BX;
  bVar59 = CARRY1(*pbVar2,bVar21) || CARRY1(*pbVar2 + bVar21,bVar60);
  *pbVar2 = *pbVar2 + bVar21 + bVar60;
  pbVar54 = (byte *)*(undefined2 *)((int)piVar32 + -0x31);
  iVar49 = *(int *)((int)piVar32 + -0x2f);
  puVar45 = (undefined1 *)*(undefined2 *)((int)piVar32 + -0x2d);
  puVar48 = (undefined1 *)CONCAT22(uVar46,puVar45);
  iVar44 = *(int *)((int)piVar32 + -0x29);
  uVar28 = *(uint *)((int)piVar32 + -0x27);
  uVar27 = (uint)((ulong)uVar63 >> 0x10);
  uVar23 = *(undefined2 *)((int)piVar32 + -0x25);
  pbVar2 = pbVar54;
  bVar21 = (byte)uVar28;
  bVar60 = CARRY1(*pbVar2,bVar21) || CARRY1(*pbVar2 + bVar21,bVar59);
  *pbVar2 = *pbVar2 + bVar21 + bVar59;
  puVar55 = (undefined2 *)*(int *)((int)piVar32 + -0x1f);
  bVar15 = (byte)((uint)uVar23 >> 8);
  bVar10 = (byte)uVar23;
  bVar20 = bVar15 * '\x02' + bVar60;
  uVar25 = CONCAT11(bVar20,bVar10);
  uVar13 = CONCAT22(uVar27,uVar25);
  *puVar55 = *puVar55;
  puVar55[-1] = uVar25;
  puVar55[-2] = uVar28;
  puVar55[-3] = iVar44;
  puVar55[-4] = puVar55 + 1;
  puVar55[-5] = puVar45;
  puVar55[-6] = iVar49;
  puVar55[-7] = pbVar54;
  uVar23 = puVar55[-7];
  *pbVar54 = *pbVar54 + (char)((uint)uVar23 >> 8) +
             (CARRY1(bVar15,bVar15) || CARRY1(bVar15 * '\x02',bVar60));
  in_AF = 9 < ((byte)uVar23 & 0xf) | in_AF;
  uVar23 = puVar55[-6];
  pbVar2 = (byte *)(iVar44 + 0x6039);
  bVar59 = CARRY1(*pbVar2,bVar20) || CARRY1(*pbVar2 + bVar20,in_AF);
  *pbVar2 = *pbVar2 + bVar20 + in_AF;
  pbVar2 = puVar45 + (int)pbVar54 + 0x3d;
  bVar22 = *pbVar2;
  bVar31 = (byte)uVar23;
  bVar15 = *pbVar2;
  *pbVar2 = bVar15 + bVar31 + bVar59;
  puVar55[-6] = uVar23;
  puVar55[-7] = uVar25;
  puVar55[-8] = uVar28;
  puVar55[-9] = iVar44;
  puVar55[-10] = puVar55 + -5;
  puVar55[-0xb] = puVar45;
  puVar55[-0xc] = iVar49;
  puVar55[-0xd] = pbVar54;
  bVar30 = (byte)((uint)iVar44 >> 8);
  puVar45[(int)pbVar54] =
       puVar45[(int)pbVar54] + bVar30 + (CARRY1(bVar22,bVar31) || CARRY1(bVar15 + bVar31,bVar59));
  pbVar2 = (byte *)(iVar49 + 0x3e);
  bVar59 = CARRY1(*pbVar2,bVar31) || CARRY1(*pbVar2 + bVar31,bVar31 < 0x60);
  *pbVar2 = *pbVar2 + bVar31 + (bVar31 < 0x60);
  puVar55[-0xe] = uVar23;
  puVar55[-0xf] = uVar25;
  puVar55[-0x10] = uVar28;
  puVar55[-0x11] = iVar44;
  puVar55[-0x12] = puVar55 + -0xd;
  puVar55[-0x13] = puVar45;
  puVar55[-0x14] = iVar49;
  puVar55[-0x15] = pbVar54;
  pbVar2 = puVar45 + iVar49;
  bVar22 = *pbVar2;
  bVar15 = *pbVar2;
  *pbVar2 = bVar15 + bVar20 + bVar59;
  iVar57 = puVar55[-0x15];
  *pbVar54 = *pbVar54 + bVar30 + (CARRY1(bVar22,bVar20) || CARRY1(bVar15 + bVar20,bVar59));
  puVar1 = (uint *)(iVar44 + iVar49 + 0x10);
  *puVar1 = *puVar1 ^ (uint)(puVar55 + -0x14);
  iVar50 = iVar49 + 1;
  puVar55[-0x15] = iVar44;
  puVar55[-0x16] = uVar25;
  puVar55[-0x17] = uVar28;
  puVar55[-0x18] = iVar57;
  puVar55[-0x19] = puVar55 + -0x14;
  puVar55[-0x1a] = puVar45;
  puVar55[-0x1b] = iVar50;
  puVar55[-0x1c] = pbVar54;
  pbVar2 = pbVar54 + iVar57 + 0x5f;
  bVar15 = *pbVar2;
  *pbVar2 = *pbVar2 + bVar30;
  uVar24 = puVar55[-0x1c];
  bVar22 = (byte)(uVar24 >> 8);
  bVar20 = (byte)((uint)iVar57 >> 8);
  bVar31 = bVar20 + bVar22;
  bVar59 = CARRY1(bVar20,bVar22) || CARRY1(bVar31,CARRY1(bVar15,bVar30));
  bVar20 = (byte)iVar57;
  bVar31 = bVar31 + CARRY1(bVar15,bVar30);
  puVar55[-0x1c] = iVar50;
  puVar55[-0x1d] = uVar24;
  puVar55[-0x1e] = uVar25;
  puVar55[-0x1f] = uVar28;
  puVar55[-0x20] = CONCAT11(bVar31,bVar20);
  puVar55[-0x21] = puVar55 + -0x1c;
  puVar55[-0x22] = puVar45;
  puVar55[-0x23] = iVar50;
  puVar55[-0x24] = pbVar54;
  pbVar2 = (byte *)(CONCAT11(bVar31,bVar20) + iVar50);
  bVar15 = *pbVar2;
  bVar22 = *pbVar2;
  *pbVar2 = bVar22 + bVar10 + bVar59;
  puVar35 = puVar55 + -0x25;
  puVar55[-0x25] = puVar55 + -0x24;
  if (CARRY1(bVar15,bVar10) || CARRY1(bVar22 + bVar10,bVar59)) {
    puVar14 = (undefined1 *)(CONCAT22(uVar19,uVar24) & 0xffffff00);
    goto code_r0x100001e6;
  }
  puVar33 = (undefined2 *)((int)puVar55 + -0x4b);
  iVar57 = CONCAT11(bVar31,bVar20 + bVar31);
  piVar47 = (int *)(iVar57 + iVar50 + 6);
  *piVar47 = *piVar47 + -1;
  *(char *)(iVar57 + iVar50) = *(char *)(iVar57 + iVar50) + bVar21 + CARRY1(bVar20,bVar31);
  uVar28 = CONCAT11((char)(uVar28 >> 8),bVar21 + bVar20 + bVar31);
  bVar59 = CARRY2(uVar24,*(uint *)(iVar57 + iVar50));
  puVar14 = (undefined1 *)((ulong)uVar19 << 0x10);
  pbVar2 = puVar45 + iVar50;
  bVar15 = *pbVar2;
  bVar22 = *pbVar2;
  *pbVar2 = bVar22 + bVar10 + bVar59;
  out(*(undefined2 *)(iVar49 + 2),uVar28);
  if (CARRY1(bVar15,bVar10) || CARRY1(bVar22 + bVar10,bVar59)) {
    puVar48 = (undefined1 *)((ulong)uVar46 << 0x10);
    out(*(undefined2 *)(iVar49 + 4),uVar28);
    goto LAB_1000_01fb;
  }
  pbVar54 = (byte *)*(undefined2 *)((int)puVar55 + -0x4b);
  puVar51 = (undefined2 *)*(undefined2 *)((int)puVar55 + -0x49);
  puVar48 = (undefined1 *)CONCAT22(uVar46,(undefined1 *)*(undefined2 *)((int)puVar55 + -0x47));
  iVar49 = *(int *)((int)puVar55 + -0x43);
  uVar28 = *(uint *)((int)puVar55 + -0x41);
  iVar44 = *(int *)((int)puVar55 + -0x3f);
  puVar45 = (undefined1 *)*(undefined2 *)((int)puVar55 + -0x3d);
  puVar14 = (undefined1 *)CONCAT22(uVar19,puVar45);
  puVar33 = (undefined2 *)((int)puVar55 + -0x3b);
  if (iVar57 == -1) {
    uVar13 = (ulong)uVar27 << 0x10;
    goto LAB_1000_01fb;
  }
  puVar40 = (uint *)((int)puVar55 + -0x3d);
  *(undefined2 *)((int)puVar55 + -0x3d) = unaff_ES;
  bVar15 = (byte)uVar28;
  *(char *)(iVar49 + (int)puVar51) = *(char *)(iVar49 + (int)puVar51) + bVar15;
  puVar14 = (undefined1 *)(CONCAT31((int3)((ulong)puVar14 >> 8),(char)puVar45) | 0x46);
  pcVar52 = (char *)(puVar51 + 1);
  out(*puVar51,uVar28);
  iVar44 = iVar44 + 1;
  uVar13 = CONCAT22(uVar27,iVar44);
  puVar1 = (uint *)((int)puVar51 + 0x6b);
  iVar57 = ((uint)pcVar52 & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (uint)(0 < iVar57) * iVar57;
  if (0 < iVar57) {
    pbVar2 = (byte *)(pcVar52 + iVar49);
    bVar22 = *pbVar2;
    *pbVar2 = *pbVar2 + bVar15;
    pbVar2 = (byte *)(pcVar52 + iVar49 + 0x6f);
    bVar31 = *pbVar2 + (byte)iVar44;
    bVar59 = CARRY1(*pbVar2,(byte)iVar44) || CARRY1(bVar31,CARRY1(bVar22,bVar15));
    *pbVar2 = bVar31 + CARRY1(bVar22,bVar15);
    bVar60 = *pbVar2 == 0;
code_r0x1000020e:
    if (!bVar60) {
      uVar23 = in(uVar28);
      *(undefined2 *)pbVar54 = uVar23;
      pbVar54 = (byte *)*puVar40;
      pcVar52 = (char *)puVar40[1];
      puVar48 = (undefined1 *)CONCAT22((int)((ulong)puVar48 >> 0x10),(undefined1 *)puVar40[2]);
      iVar49 = puVar40[4];
      uVar28 = puVar40[5];
      puVar14 = (undefined1 *)CONCAT22((int)((ulong)puVar14 >> 0x10),(undefined1 *)puVar40[7]);
      puVar55 = puVar40 + 8;
      bVar15 = (byte)puVar40[6] ^ puVar48[in_GS_OFFSET + 0x6f];
      uVar13 = CONCAT31((int3)(CONCAT22((int)(uVar13 >> 0x10),puVar40[6]) >> 8),bVar15);
      if (bVar15 == 0) {
        puVar34 = puVar40 + 7;
        puVar40[7] = puVar40[2];
        goto code_r0x1000021d;
      }
      pcVar3 = pcVar52;
      pcVar52 = pcVar52 + 1;
      out(*pcVar3,uVar28);
code_r0x1000028d:
      puVar51 = (undefined2 *)puVar48;
      *(char *)((int)puVar51 + (int)pbVar54) = *(char *)((int)puVar51 + (int)pbVar54) << 1;
      pbVar2 = (byte *)(pcVar52 + iVar49);
      bVar15 = *pbVar2;
      bVar31 = (byte)uVar28;
      *pbVar2 = *pbVar2 + bVar31;
      bVar22 = bVar31 + ((undefined1 *)((int)puVar51 + (int)pbVar54))[0x68];
      cVar9 = bVar22 + CARRY1(bVar15,bVar31);
      uVar28 = CONCAT11((char)(uVar28 >> 8),cVar9);
      bVar60 = cVar9 < '\0';
      bVar59 = cVar9 == '\0';
      pcVar3 = pcVar52;
      pcVar52 = pcVar52 + 2;
      out(*(undefined2 *)pcVar3,uVar28);
      if ((CARRY1(bVar31,((undefined1 *)((int)puVar51 + (int)pbVar54))[0x68]) ||
          CARRY1(bVar22,CARRY1(bVar15,bVar31))) || bVar59) {
        if (!bVar60) {
LAB_1000_029a:
          puVar51 = (undefined2 *)puVar48;
          puVar1 = (uint *)(pbVar54 + 0x6f);
          *puVar1 = *puVar1 ^ (uint)uVar13;
          if (*puVar1 == 0) {
            puVar38 = (undefined2 *)((int)puVar55 + 1);
            bVar59 = puVar55 == (undefined2 *)0xffff;
            goto LAB_1000_02a1;
          }
          goto LAB_1000_0312;
        }
        uVar28 = uVar28 + 1;
        bVar60 = (int)uVar28 < 0;
        bVar59 = uVar28 == 0;
        out(*(undefined2 *)pcVar52,uVar28);
      }
LAB_1000_030b:
      pcVar52 = (char *)(*(int *)((undefined1 *)((int)puVar51 + (int)pbVar54) + 0x74) * 0x6f42);
      if (!bVar60) goto LAB_1000_0312;
      goto code_r0x10000343;
    }
    if (bVar59) {
      puVar37 = (undefined2 *)((int)puVar40 + 1);
      bVar60 = true;
code_r0x1000025a:
      puVar34 = (undefined2 *)((int)puVar37 + 1);
      puVar40 = (uint *)((int)puVar37 + 1);
      bVar59 = puVar37 == (undefined2 *)0xffff;
      pcVar3 = pcVar52;
      pcVar52 = pcVar52 + 2;
      out(*(undefined2 *)pcVar3,uVar28);
      if (bVar60 || bVar59) {
        uVar26 = uVar13;
        if ((POPCOUNT((uint)((int)puVar37 + 1) & 0xff) & 1U) == 0) goto LAB_1000_0274;
code_r0x10000261:
        uVar29 = (undefined2)((ulong)puVar48 >> 0x10);
        uVar23 = (undefined2)((ulong)puVar14 >> 0x10);
        pbVar2 = (byte *)(pcVar52 + iVar49);
        bVar15 = *pbVar2;
        *pbVar2 = *pbVar2 + (byte)uVar28;
        cVar9 = (char)uVar26 + pcVar52[iVar49 + 0x6f] + CARRY1(bVar15,(byte)uVar28);
        uVar13 = CONCAT31((int3)(uVar26 >> 8),cVar9);
        uVar25 = (undefined2)(uVar26 >> 0x10);
        if (cVar9 != '\0') goto code_r0x10000268;
        goto code_r0x100002ae;
      }
    }
    else {
code_r0x100002c3:
      pcVar3 = (undefined1 *)puVar48 + 3;
      cVar9 = *pcVar3;
      cVar16 = (char)(uVar13 >> 8);
      *pcVar3 = *pcVar3 + cVar16;
      if (SCARRY1(cVar9,cVar16) == *pcVar3 < '\0') {
LAB_1000_02c8:
        pcVar52[iVar49] = pcVar52[iVar49] + (char)puVar14;
        puVar40[-1] = unaff_ES;
        puVar40[-2] = (uint)(undefined1 *)puVar14;
        pbVar54 = (byte *)puVar40[-2];
        pcVar52 = (char *)puVar40[-1];
        puVar48 = (undefined1 *)(ulong)*puVar40;
        iVar49 = puVar40[2];
        uVar28 = puVar40[3];
        uVar13 = CONCAT22((int)(uVar13 >> 0x10),puVar40[4]);
        puVar14 = (undefined1 *)CONCAT22((int)((ulong)puVar14 >> 0x10),(undefined1 *)puVar40[5]);
      }
      else {
        cRam10786150 = cRam10786150 + (char)puVar14;
      }
    }
LAB_1000_02cd:
    pcVar3 = pcVar52;
    pcVar52 = pcVar52 + 1;
    out(*pcVar3,uVar28);
    pbVar2 = pbVar54;
    pbVar54 = pbVar54 + 1;
    bVar15 = in(uVar28);
    *pbVar2 = bVar15;
    *(uint *)(pcVar52 + iVar49 + 0x401) =
         *(uint *)(pcVar52 + iVar49 + 0x401) ^ (uint)(undefined1 *)puVar14;
    *pcVar52 = *pcVar52 + (char)uVar13;
    puVar51 = (undefined2 *)((undefined1 *)puVar48 + -1);
    puVar40 = (uint *)(undefined1 *)((long)*(int *)(pbVar54 + iVar49 + 0x50) * 0x616c);
    puVar55 = puVar40;
    if ((int)puVar51 < 0) {
      if ((undefined1 *)(long)(int)puVar40 ==
          (undefined1 *)((long)*(int *)(pbVar54 + iVar49 + 0x50) * 0x616c)) goto LAB_1000_02e4;
      goto code_r0x10000313;
    }
code_r0x10000345:
    uVar23 = in(uVar28);
    *(undefined2 *)pbVar54 = uVar23;
    pbVar54 = (byte *)*puVar55;
    piVar53 = (int *)puVar55[1];
    puVar51 = (undefined2 *)puVar55[2];
    iVar49 = puVar55[4];
    uVar28 = puVar55[5];
    uVar46 = puVar55[6];
    uVar13 = (ulong)uVar46;
    uVar24 = puVar55[7] ^ 0xa4;
    *piVar53 = *piVar53 + iVar49;
    pbVar2 = pbVar54 + iVar49;
    bVar15 = *pbVar2;
    bVar10 = (byte)uVar46;
    bVar59 = SCARRY1(*pbVar2,bVar10);
    *pbVar2 = *pbVar2 + bVar10;
    bVar22 = *pbVar2;
    bVar31 = *pbVar2;
    puVar55[7] = iVar49;
    puVar40 = puVar55 + 6;
    puVar55[6] = 0x776f;
    puVar43 = puVar55 + 6;
    bVar60 = CARRY1(bVar15,bVar10);
    if (bVar31 != 0) {
      if (-1 < (char)bVar22) goto code_r0x10000357;
      puVar43 = (undefined2 *)puVar55[6];
code_r0x100003c6:
      puVar1 = (uint *)((int)piVar53 + iVar49 + 0x69);
      *puVar1 = *puVar1 | (uint)piVar53;
      uVar24 = *puVar1;
      puVar1 = (uint *)((undefined1 *)((int)puVar51 + (int)pbVar54) + 0x5c);
      iVar57 = ((uint)piVar53 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (uint)(0 < iVar57) * iVar57;
      pcVar52 = (char *)((int)piVar53 + 1);
      out((char)*piVar53,uVar28);
      if ((int)uVar24 < 0) {
        unaff_SS = *puVar43;
        puVar43 = puVar43 + 1;
        goto code_r0x1000043f;
      }
      *(uint *)(pcVar52 + iVar49 + 0x69) = *(uint *)(pcVar52 + iVar49 + 0x69) | (uint)pcVar52;
      puVar1 = (uint *)((undefined1 *)((int)puVar51 + (int)pbVar54) + 0x5c);
      iVar57 = ((uint)pcVar52 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (uint)(0 < iVar57) * iVar57;
      if (0 >= iVar57) {
        puVar43[-1] = 0x1070;
        puVar43[-2] = 0x3e5;
        puVar51 = puVar43;
        FUN_1070_288e();
        puVar43[-0x81] = 0;
        uVar63 = *(undefined4 *)((int)puVar51 + 6);
        puVar43[-0x82] = (int)((ulong)uVar63 >> 0x10);
        puVar43[-0x83] = (int)uVar63;
        puVar43[-0x84] = 0x1070;
        puVar43[-0x85] = 0x3f5;
        FUN_1058_177b(*(undefined4 **)(puVar43 + -0x83));
        puVar43[-0x81] = 0;
        uVar63 = *(undefined4 *)((int)puVar51 + 6);
        puVar43[-0x82] = (int)((ulong)uVar63 >> 0x10);
        puVar43[-0x83] = (int)uVar63;
        puVar43[-0x84] = 0x1058;
        puVar43[-0x85] = 0x401;
        FUN_1058_179d(*(undefined4 **)(puVar43 + -0x83));
        pbVar54 = (byte *)DAT_1078_1796;
        puVar43[-0x81] = (int)((ulong)DAT_1078_1796 >> 0x10);
        puVar43[-0x82] = pbVar54;
        puVar43[-0x83] = 0x1058;
        puVar43[-0x84] = 0x40c;
        uVar58 = FUN_1060_5ab8();
        puVar43[-0x81] = uVar58;
        uVar63 = *(undefined4 *)((int)puVar51 + 6);
        puVar43[-0x82] = (int)((ulong)uVar63 >> 0x10);
        puVar43[-0x83] = (int)uVar63;
        puVar43[-0x84] = 0x1060;
        uVar58 = 0x1058;
        puVar43[-0x85] = 0x417;
        FUN_1058_17bf(*(undefined4 **)(puVar43 + -0x83));
        puVar55 = puVar43 + -0x80;
        unaff_ES = (undefined2)((ulong)DAT_1078_1796 >> 0x10);
        pbVar54 = (byte *)DAT_1078_1796;
        goto code_r0x1000041b;
      }
      goto code_r0x10000430;
    }
code_r0x100003ba:
    if (bVar59) {
      unaff_SS = *puVar43;
      uVar24 = puVar43[1];
      puVar43 = puVar43 + 2;
code_r0x1000042c:
      cVar17 = (char)(uVar24 >> 8);
      cVar9 = cVar17 + (char)uVar24;
      cVar16 = cVar9 + bVar60;
      if (cVar16 != '\0' && (SCARRY1(cVar17,(char)uVar24) != SCARRY1(cVar9,bVar60)) == cVar16 < '\0'
         ) goto code_r0x10000430;
    }
    else {
      puVar1 = (uint *)((undefined1 *)((int)puVar51 + (int)pbVar54) + 0x5c);
      iVar57 = ((uint)piVar53 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (uint)(0 < iVar57) * iVar57;
      if (0 < iVar57) goto code_r0x100003c6;
    }
    bVar59 = SCARRY2((int)puRam1078bdc4,(int)puVar43);
    puRam1078bdc4 = puRam1078bdc4 + (int)puVar43;
    if (bVar59 != (int)puRam1078bdc4 < 0) {
      if (puRam1078bdc4 == (undefined1 *)0x0 || bVar59 != (int)puRam1078bdc4 < 0) {
        *(uint *)(pbVar54 + iVar49 + -0x382) = *(int *)(pbVar54 + iVar49 + -0x382) + uVar46;
      }
      goto code_r0x1000043f;
    }
  }
  else {
    LOCK();
    iVar57 = *(int *)(pcVar52 + iVar49);
    *(int *)(pcVar52 + iVar49) = iVar44;
    uVar13 = CONCAT22(uVar27,iVar57);
    UNLOCK();
    pcVar52[iVar49] = pcVar52[iVar49] + bVar15;
    uVar28 = uVar28 | *(uint *)((int)puVar51 + 0x6b);
    uVar23 = in(uVar28);
    *(undefined2 *)pbVar54 = uVar23;
    puVar34 = (undefined2 *)((int)puVar55 + -0x3f);
    *(int *)((int)puVar55 + -0x3f) = (int)puVar55 + -0x3d;
    puVar48 = (undefined1 *)CONCAT22(uVar46,(undefined1 *)(*(int *)(pbVar54 + 0x67) * 0x4c72));
    puVar14 = (undefined1 *)((ulong)CONCAT22(uVar19,(undefined1 *)puVar14) | 0x1000);
    puVar1 = (uint *)((undefined1 *)(*(int *)(pbVar54 + 0x67) * 0x4c72) + 0x6f);
    *puVar1 = *puVar1 | (uint)(undefined1 *)puVar14;
    pbVar56 = pbVar54;
    while( true ) {
      pbVar54 = pbVar56 + 2;
      bVar59 = SBORROW2(iVar49,1);
      iVar49 = iVar49 + -1;
      if (-1 < iVar49) break;
      puVar55 = puVar34;
      if (!bVar59) {
        pbVar2 = (byte *)(pcVar52 + iVar49);
        bVar15 = *pbVar2;
        bVar31 = (byte)puVar14;
        *pbVar2 = *pbVar2 + bVar31;
        pbVar2 = (byte *)(pcVar52 + iVar49);
        bVar10 = (byte)uVar28;
        bVar60 = CARRY1(*pbVar2,bVar10) || CARRY1(*pbVar2 + bVar10,CARRY1(bVar15,bVar31));
        *pbVar2 = *pbVar2 + bVar10 + CARRY1(bVar15,bVar31);
        bVar15 = *pbVar2;
        bVar22 = *pbVar2;
        *(int *)((int)puVar34 + -2) = iVar49;
        puVar51 = (undefined2 *)((int)puVar34 + -4);
        puVar55 = (undefined2 *)((int)puVar34 + -4);
        *(undefined2 *)((int)puVar34 + -4) = 0x776f;
        bVar59 = true;
        if (bVar22 == 0) goto code_r0x10000238;
        if ((char)bVar15 < '\0') goto code_r0x10000249;
        puVar1 = (uint *)(pbVar56 + 0x71);
        *puVar1 = *puVar1 ^ (uint)uVar13;
        puVar55 = (undefined2 *)((int)puVar34 + -4);
        if (*puVar1 != 0) goto code_r0x1000024d;
        puVar35 = (undefined2 *)((int)puVar34 + -6);
        *(undefined2 *)((int)puVar34 + -6) = (undefined1 *)puVar48;
        bVar59 = CARRY1(bVar31,pcVar52[iVar49]);
        bVar15 = pcVar52[iVar49];
        pbVar2 = (byte *)(pcVar52 + iVar49);
        bVar60 = CARRY1(*pbVar2,bVar10) || CARRY1(*pbVar2 + bVar10,bVar59);
        *pbVar2 = *pbVar2 + bVar10 + bVar59;
        iVar57 = (int)CONCAT31((int3)((ulong)puVar14 >> 8),bVar31 + bVar15);
        bVar59 = SBORROW2(iVar57,1);
        puVar45 = (undefined1 *)(iVar57 + -1);
        puVar14 = (undefined1 *)CONCAT22((int)((ulong)puVar14 >> 0x10),puVar45);
        pcVar3 = pcVar52;
        pcVar52 = pcVar52 + 2;
        out(*(undefined2 *)pcVar3,uVar28);
        if (puVar45 == (undefined1 *)0x0) {
          puVar51 = (undefined2 *)((int)puVar34 + -8);
          *(undefined2 *)((int)puVar34 + -8) = (undefined1 *)puVar48;
          goto code_r0x10000230;
        }
code_r0x100001e6:
        uVar23 = in(uVar28);
        *(undefined2 *)pbVar54 = uVar23;
        pbVar54 = (byte *)*puVar35;
        puVar51 = (undefined2 *)puVar35[1];
        puVar45 = (undefined1 *)puVar35[2];
        puVar48 = (undefined1 *)CONCAT22((int)((ulong)puVar48 >> 0x10),puVar45);
        iVar49 = puVar35[4];
        uVar28 = puVar35[5];
        uVar13 = CONCAT22((int)(uVar13 >> 0x10),puVar35[6]);
        uVar24 = (uint)((ulong)puVar14 >> 0x10);
        uVar23 = puVar35[7];
        puVar34 = puVar35 + 8;
        puVar55 = puVar51 + 1;
        out(*puVar51,uVar28);
        bVar15 = (byte)uVar28;
        if ((char)uVar23 != 'M') {
          puVar45[(int)puVar55] = puVar45[(int)puVar55] + bVar15;
          puVar14 = (undefined1 *)((ulong)uVar24 << 0x10);
          pcVar52 = (char *)(puVar51 + 2);
          out(*puVar55,uVar28);
          uVar26 = uVar13;
          goto code_r0x10000261;
        }
        puVar33 = puVar35 + 7;
        puVar35[7] = puVar45;
        uVar7 = *(undefined1 *)(iVar49 + (int)puVar55);
        pbVar2 = (byte *)(iVar49 + (int)puVar55);
        bVar60 = CARRY1(*pbVar2,bVar15);
        *pbVar2 = *pbVar2 + bVar15;
        puVar45 = (undefined1 *)((int)CONCAT31((int3)(CONCAT22(uVar24,uVar23) >> 8),uVar7) + -1);
        puVar14 = (undefined1 *)CONCAT22(uVar24,puVar45);
        pcVar52 = (char *)(puVar51 + 2);
        out(*puVar55,uVar28);
        if (puVar45 == (undefined1 *)0x0) {
          puVar36 = (undefined2 *)((int)puVar35 + 0xf);
          goto code_r0x10000243;
        }
LAB_1000_01fb:
        uVar23 = in(uVar28);
        *(undefined2 *)pbVar54 = uVar23;
        pbVar54 = (byte *)*puVar33;
        pcVar52 = (char *)puVar33[1];
        puVar48 = (undefined1 *)CONCAT22((int)((ulong)puVar48 >> 0x10),(undefined1 *)puVar33[2]);
        iVar49 = puVar33[4];
        uVar28 = puVar33[5];
        puVar14 = (undefined1 *)CONCAT22((int)((ulong)puVar14 >> 0x10),(undefined1 *)puVar33[7]);
        puVar55 = puVar33 + 8;
        puVar40 = puVar33 + 8;
        bVar60 = false;
        bVar59 = false;
        uVar13 = CONCAT22((int)(uVar13 >> 0x10),
                          puVar33[6] ^ *(uint *)(puVar48 + in_GS_OFFSET + 0x6f));
        if ((puVar33[6] ^ *(uint *)(puVar48 + in_GS_OFFSET + 0x6f)) != 0) goto code_r0x10000277;
      }
      puVar34 = (undefined2 *)((int)puVar55 + -2);
      puVar40 = (uint *)((int)puVar55 + -2);
      *(undefined2 *)((int)puVar55 + -2) = (undefined1 *)puVar48;
      if (!bVar59) {
        bVar31 = (byte)puVar14;
        bVar60 = CARRY1(bVar31,pcVar52[iVar49]);
        bVar15 = pcVar52[iVar49];
        pbVar2 = (byte *)(pcVar52 + iVar49);
        bVar22 = *pbVar2 + (byte)uVar28;
        bVar59 = CARRY1(*pbVar2,(byte)uVar28) || CARRY1(bVar22,bVar60);
        *pbVar2 = bVar22 + bVar60;
        puVar45 = (undefined1 *)((int)CONCAT31((int3)((ulong)puVar14 >> 8),bVar31 + bVar15) + -1);
        puVar14 = (undefined1 *)CONCAT22((int)((ulong)puVar14 >> 0x10),puVar45);
        bVar60 = puVar45 == (undefined1 *)0x0;
        pcVar3 = pcVar52;
        pcVar52 = pcVar52 + 2;
        out(*(undefined2 *)pcVar3,uVar28);
        goto code_r0x1000020e;
      }
      uVar23 = in(uVar28);
      *(undefined2 *)pbVar54 = uVar23;
      pbVar56 = pbVar54;
    }
    out(uVar28,(undefined1 *)puVar14);
code_r0x1000021d:
    uVar29 = (undefined2)((ulong)puVar48 >> 0x10);
    uVar25 = (undefined2)(uVar13 >> 0x10);
    bVar15 = pcVar52[iVar49];
    pcVar52[iVar49] = pcVar52[iVar49] + (char)uVar28 + CARRY1((byte)puVar14,pcVar52[iVar49]);
    uVar23 = (undefined2)((ulong)puVar14 >> 0x10);
    out(*(undefined2 *)pcVar52,uVar28);
    if ((int)CONCAT31((int3)((ulong)puVar14 >> 8),(byte)puVar14 + bVar15) == 1) {
      out(*(undefined2 *)(pcVar52 + 2),uVar28);
code_r0x10000268:
      uVar6 = in(uVar28);
      *(undefined2 *)pbVar54 = uVar6;
      pbVar54 = (byte *)*puVar34;
      pcVar52 = (char *)puVar34[1];
      puVar48 = (undefined1 *)CONCAT22(uVar29,(undefined1 *)puVar34[2]);
      iVar49 = puVar34[4];
      uVar28 = puVar34[5];
      puVar14 = (undefined1 *)CONCAT22(uVar23,(undefined1 *)puVar34[7]);
      puVar40 = puVar34 + 8;
      bVar60 = false;
      bVar15 = (byte)puVar34[6] ^ puVar48[in_GS_OFFSET + 0x6f];
      uVar13 = CONCAT31((int3)(CONCAT22(uVar25,puVar34[6]) >> 8),bVar15);
      if (bVar15 == 0) {
        puVar40 = (uint *)((int)puVar34 + 0x11);
        bVar59 = puVar34 == (undefined2 *)0xffef;
        pcVar3 = pcVar52;
        pcVar52 = pcVar52 + 2;
        out(*(undefined2 *)pcVar3,uVar28);
LAB_1000_0274:
        if (bVar60 || bVar59) {
          pbVar2 = pbVar54;
          pbVar54 = pbVar54 + 2;
          pcVar3 = pcVar52;
          pcVar52 = pcVar52 + 2;
          *(undefined2 *)pbVar2 = *(undefined2 *)pcVar3;
code_r0x10000277:
          puVar45 = (undefined1 *)puVar14 + *(uint *)(pcVar52 + iVar49);
          ((undefined1 *)puVar48)[(int)pcVar52] =
               ((undefined1 *)puVar48)[(int)pcVar52] + (char)uVar28 +
               (CARRY2((uint)(undefined1 *)puVar14,*(uint *)(pcVar52 + iVar49)) ||
               CARRY2((uint)puVar45,(uint)bVar60));
          puVar14 = (undefined1 *)CONCAT22((int)((ulong)puVar14 >> 0x10),puVar45 + (bVar60 - 1));
          pcVar3 = pcVar52;
          pcVar52 = pcVar52 + 2;
          out(*(undefined2 *)pcVar3,uVar28);
          puVar51 = puVar40;
          if (puVar45 + (bVar60 - 1) != (undefined1 *)0x0) {
code_r0x1000027f:
            uVar23 = in(uVar28);
            *(undefined2 *)pbVar54 = uVar23;
            pbVar54 = (byte *)*puVar51;
            pcVar52 = (char *)puVar51[1];
            puVar48 = (undefined1 *)CONCAT22((int)((ulong)puVar48 >> 0x10),(undefined1 *)puVar51[2])
            ;
            iVar49 = puVar51[4];
            uVar28 = puVar51[5];
            uVar13 = CONCAT22((int)(uVar13 >> 0x10),puVar51[6]);
            puVar14 = (undefined1 *)CONCAT22((int)((ulong)puVar14 >> 0x10),(undefined1 *)puVar51[7])
            ;
            puVar40 = puVar51 + 8;
            puVar1 = (uint *)(puVar48 + in_GS_OFFSET + 0x6f);
            *puVar1 = *puVar1 ^ puVar51[6];
            if (*puVar1 == 0) {
              puVar55 = (undefined2 *)((int)puVar51 + 0x11);
              puVar40 = (uint *)((int)puVar51 + 0x11);
              pcVar3 = pcVar52;
              pcVar52 = pcVar52 + 2;
              out(*(undefined2 *)pcVar3,uVar28);
              if (puVar51 == (undefined2 *)0xffef) goto code_r0x1000028d;
            }
            *(uint *)(pcVar52 + iVar49) = *(int *)(pcVar52 + iVar49) + uVar28;
            goto LAB_1000_02e4;
          }
          goto LAB_1000_02c8;
        }
      }
LAB_1000_02e4:
      pcVar52[iVar49] = pcVar52[iVar49] | (byte)puVar14;
      pbVar54[iVar49 + 0x6d] = pbVar54[iVar49 + 0x6d] | (byte)uVar13;
      puVar55 = (undefined2 *)*puVar40;
      iVar57 = puVar40[1];
      puVar51 = (undefined2 *)puVar40[2];
      iVar49 = puVar40[4];
      uVar28 = puVar40[5];
      uVar24 = puVar40[6];
      piVar53 = (int *)(iVar57 + 1);
      puVar45 = (undefined1 *)puVar40[8];
      puVar41 = puVar40 + 9;
      puVar14 = (undefined1 *)CONCAT22((int)((ulong)puVar14 >> 0x10),puVar45);
      puVar1 = (uint *)((int)piVar53 + iVar49 + 0xc01);
      *puVar1 = *puVar1 ^ uVar24;
      bVar15 = (byte)puVar45;
      cRam1078614c = cRam1078614c + bVar15;
      bVar22 = (byte)uVar24 ^ *(byte *)(iVar57 + 0x1002);
      uVar13 = CONCAT31((int3)(CONCAT22((int)(uVar13 >> 0x10),uVar24) >> 8),bVar22);
      bVar59 = CARRY1(bRam10786954,bVar15);
      bRam10786954 = bRam10786954 + bVar15;
      pbVar54 = (byte *)(puVar55 + 1);
      uVar23 = in(uVar28);
      *puVar55 = uVar23;
      if (!bVar59) {
        *piVar53 = *piVar53 + uVar28;
        *(char *)(iVar49 + (int)piVar53) = *(char *)(iVar49 + (int)piVar53) + bVar22;
        puVar55 = (undefined2 *)((int)puVar40 + 0x11);
        bVar60 = (int)((int)puVar40 + 0x11) < 0;
        bVar59 = puVar40 == (uint *)0xffef;
        goto LAB_1000_030b;
      }
code_r0x10000337:
      uVar23 = in(uVar28);
      *(undefined2 *)pbVar54 = uVar23;
      pbVar54 = (byte *)*puVar41;
      iVar49 = puVar41[4];
      uVar28 = puVar41[5];
      puVar55 = (undefined2 *)
                ((uint)(puVar41 + 8) ^
                *(uint *)(in_GS_OFFSET +
                         CONCAT22((int)((ulong)puVar14 >> 0x10),puVar41[7]) + 0x9001801));
      bVar59 = puVar41[7] == 1;
      pcVar52 = (char *)((undefined2 *)puVar41[1] + 1);
      out(*(undefined2 *)puVar41[1],uVar28);
code_r0x10000343:
      if (bVar59) {
        pcVar52[iVar49] = pcVar52[iVar49] & (byte)uVar28;
code_r0x10000390:
        pcVar52[0x66] = pcVar52[0x66] | (byte)uVar28;
        do {
        } while( true );
      }
      goto code_r0x10000345;
    }
    uVar6 = in(uVar28);
    *(undefined2 *)pbVar54 = uVar6;
    pbVar54 = (byte *)*puVar34;
    pcVar52 = (char *)puVar34[1];
    puVar45 = (undefined1 *)puVar34[2];
    puVar48 = (undefined1 *)CONCAT22(uVar29,puVar45);
    iVar49 = puVar34[4];
    uVar28 = puVar34[5];
    uVar13 = CONCAT22(uVar25,puVar34[6]);
    puVar14 = (undefined1 *)CONCAT22(uVar23,(undefined1 *)puVar34[7]);
    puVar38 = puVar34 + 8;
    puVar1 = (uint *)(puVar48 + in_GS_OFFSET + 0x6f);
    *puVar1 = *puVar1 ^ puVar34[6];
    bVar59 = false;
    if (*puVar1 == 0) {
      bVar59 = false;
      bVar60 = false;
      puVar51 = puVar34 + 7;
      puVar34[7] = puVar45;
code_r0x10000230:
      if (bVar59) {
        puVar48 = (undefined1 *)((ulong)puVar48 & 0xffff0000);
        out(*(undefined2 *)pcVar52,uVar28);
code_r0x10000251:
        uVar23 = in(uVar28);
        *(undefined2 *)pbVar54 = uVar23;
        pbVar54 = (byte *)*puVar51;
        pcVar52 = (char *)puVar51[1];
        puVar48 = (undefined1 *)CONCAT22((int)((ulong)puVar48 >> 0x10),(undefined1 *)puVar51[2]);
        iVar49 = puVar51[4];
        uVar28 = puVar51[5];
        puVar14 = (undefined1 *)CONCAT22((int)((ulong)puVar14 >> 0x10),(undefined1 *)puVar51[7]);
        puVar37 = puVar51 + 8;
        bVar60 = false;
        uVar13 = CONCAT22((int)(uVar13 >> 0x10),
                          puVar51[6] ^ *(uint *)(puVar48 + in_GS_OFFSET + 0x6f));
        if ((puVar51[6] ^ *(uint *)(puVar48 + in_GS_OFFSET + 0x6f)) == 0) goto code_r0x1000025a;
        goto LAB_1000_02cd;
      }
      puVar45 = (undefined1 *)puVar14 + *(uint *)(pcVar52 + iVar49);
      ((undefined1 *)puVar48)[(int)pcVar52] =
           ((undefined1 *)puVar48)[(int)pcVar52] + (char)uVar28 +
           (CARRY2((uint)(undefined1 *)puVar14,*(uint *)(pcVar52 + iVar49)) ||
           CARRY2((uint)puVar45,(uint)bVar60));
      puVar14 = (undefined1 *)CONCAT22((int)((ulong)puVar14 >> 0x10),puVar45 + (bVar60 - 1));
      bVar59 = puVar45 + (bVar60 - 1) == (undefined1 *)0x0;
      out(*(undefined2 *)pcVar52,uVar28);
code_r0x10000238:
      if (bVar59) {
        *(uint *)(pbVar54 + 0x6f) = *(uint *)(pbVar54 + 0x6f) ^ (uint)uVar13;
        goto code_r0x1000027f;
      }
      uVar23 = in(uVar28);
      *(undefined2 *)pbVar54 = uVar23;
      pbVar54 = (byte *)*puVar51;
      puVar48 = (undefined1 *)CONCAT22((int)((ulong)puVar48 >> 0x10),(undefined1 *)puVar51[2]);
      iVar49 = puVar51[4];
      uVar28 = puVar51[5];
      uVar13 = CONCAT22((int)(uVar13 >> 0x10),puVar51[6]);
      puVar36 = puVar51 + 8;
      puVar39 = puVar51 + 8;
      bVar60 = false;
      cVar9 = (char)puVar51[7];
      puVar14 = (undefined1 *)
                (CONCAT31((int3)(CONCAT22((int)((ulong)puVar14 >> 0x10),puVar51[7]) >> 8),cVar9) ^
                0x4d);
      pcVar52 = (char *)((undefined2 *)puVar51[1] + 1);
      out(*(undefined2 *)puVar51[1],uVar28);
      if (cVar9 == 'M') {
code_r0x10000243:
        puVar39 = (undefined2 *)((int)puVar36 + 1);
        puVar55 = (undefined2 *)((int)puVar36 + 1);
        pcVar3 = pcVar52;
        pcVar52 = pcVar52 + 2;
        out(*(undefined2 *)pcVar3,uVar28);
        if (bVar60 || puVar36 == (undefined2 *)0xffff) {
          pbVar54 = pbVar54 + -1;
code_r0x10000249:
          puVar11 = (undefined1 *)puVar14;
          puVar45 = puVar11 + *(uint *)(pcVar52 + iVar49);
          puVar14 = (undefined1 *)CONCAT22((int)((ulong)puVar14 >> 0x10),puVar45 + bVar60);
          ((undefined1 *)puVar48)[(int)pcVar52] =
               ((undefined1 *)puVar48)[(int)pcVar52] + (char)uVar28 +
               (CARRY2((uint)puVar11,*(uint *)(pcVar52 + iVar49)) ||
               CARRY2((uint)puVar45,(uint)bVar60));
code_r0x1000024d:
          puVar45 = (undefined1 *)puVar14;
          puVar14 = (undefined1 *)CONCAT22((int)((ulong)puVar14 >> 0x10),puVar45 + -1);
          pcVar3 = pcVar52;
          pcVar52 = pcVar52 + 2;
          out(*(undefined2 *)pcVar3,uVar28);
          puVar51 = puVar55;
          if (puVar45 + -1 != (undefined1 *)0x0) goto code_r0x10000251;
          goto LAB_1000_029a;
        }
      }
LAB_1000_02b6:
      uVar28 = uVar28 | *(uint *)(pcVar52 + 0x69);
      uVar23 = in(uVar28);
      *(undefined2 *)pbVar54 = uVar23;
      puVar40 = (uint *)((int)puVar39 + -2);
      *(undefined2 **)(undefined1 *)((int)puVar39 + -2) = puVar39;
      puVar48 = (undefined1 *)(ulong)(uint)(*(int *)(pbVar54 + 0x67) * 0xd72);
      pbVar54 = pbVar54 + 2;
      goto code_r0x100002c3;
    }
LAB_1000_02a1:
    puVar51 = (undefined2 *)puVar48;
    pcVar3 = pcVar52;
    pcVar52 = pcVar52 + 2;
    out(*(undefined2 *)pcVar3,uVar28);
    puVar55 = puVar38;
    if (bVar59) {
      puVar34 = (undefined2 *)((int)puVar38 + -2);
      *(undefined2 *)((int)puVar38 + -2) = (undefined1 *)puVar14;
code_r0x100002ae:
      pbVar54 = (byte *)*puVar34;
      pcVar52 = (char *)puVar34[1];
      iVar49 = puVar34[4];
      uVar28 = puVar34[5];
      uVar13 = CONCAT22((int)(uVar13 >> 0x10),puVar34[6]);
      puVar14 = (undefined1 *)CONCAT22((int)((ulong)puVar14 >> 0x10),(undefined1 *)puVar34[7]);
      puVar39 = puVar34 + 8;
      pcVar52[iVar49] = pcVar52[iVar49] + (char)uVar28;
      goto LAB_1000_02b6;
    }
LAB_1000_0312:
    puVar40 = (uint *)puVar14;
    puVar14 = (undefined1 *)CONCAT22((int)((ulong)puVar14 >> 0x10),puVar55);
code_r0x10000313:
    *(int *)(pcVar52 + iVar49) = *(int *)(pcVar52 + iVar49) + iVar49;
    pbVar54[iVar49] = pbVar54[iVar49] + (char)uVar13;
    uVar23 = (undefined2)((ulong)puVar14 >> 0x10);
    piVar53 = (int *)(pcVar52 + 2);
    out(*(undefined2 *)pcVar52,uVar28);
    if ((undefined1 *)puVar14 != (undefined1 *)0x1) {
      uVar25 = in(uVar28);
      *(undefined2 *)pbVar54 = uVar25;
      pbVar56 = (byte *)*puVar40;
      puVar55 = (undefined2 *)puVar40[1];
      uVar46 = puVar40[2];
      uVar24 = puVar40[4];
      uVar29 = puVar40[5];
      uVar25 = puVar40[6];
      iVar57 = puVar40[7];
      puVar1 = (uint *)(in_GS_OFFSET + CONCAT22(uVar23,iVar57) + 0x9001801);
      *puVar1 = *puVar1 ^ uVar24;
      pcVar52 = (char *)(puVar55 + 1);
      out(*puVar55,uVar29);
      if (iVar57 == 1) {
        bVar15 = (char)uVar29 + (char)uVar24;
        uVar28 = (uint)bVar15;
        puVar1 = (uint *)(pcVar52 + uVar24);
        uVar19 = *puVar1;
        *puVar1 = *puVar1 + uVar46;
        bVar22 = (byte)((uint)uVar25 >> 8);
        *(char *)(uVar24 + 0x1a) = *(char *)(uVar24 + 0x1a) + bVar22 + CARRY2(uVar19,uVar46);
        pcVar52[uVar24] = pcVar52[uVar24] & bVar15;
        unaff_SS = puVar40[8];
        puVar40[8] = unaff_ES;
        bVar15 = 0;
        pbVar2 = (byte *)(pcVar52 + uVar46 + 0x4006);
        bVar59 = CARRY1(*pbVar2,bVar22);
        *pbVar2 = *pbVar2 + bVar22;
      }
      else {
        uVar25 = in(uVar29);
        *(undefined2 *)pbVar56 = uVar25;
        pbVar54 = (byte *)puVar40[8];
        uVar46 = puVar40[10];
        uVar28 = puVar40[0xd];
        puVar14 = (undefined1 *)CONCAT22(uVar23,(undefined1 *)puVar40[0xf]);
        puVar41 = puVar40 + 0x10;
        bVar59 = false;
        pcVar52 = (char *)((undefined2 *)puVar40[9] + 1);
        out(*(undefined2 *)puVar40[9],uVar28);
        if ((char)puVar40[0xc] !=
            puVar14[in_GS_OFFSET + CONCAT22((int)(uVar13 >> 0x10),puVar40[0xe]) + 0x48090018])
        goto code_r0x10000337;
        pbVar56 = pbVar54 + 1;
        bVar15 = (byte)(undefined1 *)puVar40[0xf];
        *pbVar54 = bVar15;
        puVar40[0xf] = unaff_ES;
        bVar15 = bVar15 + 1;
        uVar24 = 0;
      }
      bVar22 = bVar15 + (byte)uVar28;
      bVar31 = bVar22 + bVar59;
      pbVar56[uVar46 + 0x2012] =
           pbVar56[uVar46 + 0x2012] + (char)uVar24 +
           (bVar31 < 0x48 ||
           (byte)(bVar31 + 0xb8) < (CARRY1(bVar15,(byte)uVar28) || CARRY1(bVar22,bVar59)));
      goto code_r0x10000390;
    }
    *(int *)(iVar49 + (int)piVar53) = *(int *)(iVar49 + (int)piVar53) + uVar28;
    uVar24 = 0;
code_r0x10000357:
    uVar46 = (uint)uVar13;
    puVar1 = (uint *)((int)piVar53 + iVar49 + 0xc01);
    *puVar1 = *puVar1 ^ (uint)puVar51;
    bVar15 = (byte)uVar24;
    cRam1078614c = cRam1078614c + bVar15;
    *(uint *)((int)piVar53 + 0x1001) = *(uint *)((int)piVar53 + 0x1001) ^ (uint)puVar51;
    bVar59 = CARRY1(bRam10786954,bVar15);
    bRam10786954 = bRam10786954 + bVar15;
    pbVar2 = pbVar54;
    pbVar54 = pbVar54 + 2;
    uVar23 = in(uVar28);
    *(undefined2 *)pbVar2 = uVar23;
    if (!bVar59) {
      *(byte *)(iVar49 + (int)piVar53) = *(byte *)(iVar49 + (int)piVar53) | bVar15;
      pcVar8 = (code *)swi(3);
      (*pcVar8)();
      return;
    }
    *(uint *)((int)puVar40 + -2) = uVar24;
    *(uint *)((int)puVar40 + -4) = uVar46;
    *(uint *)((int)puVar40 + -6) = uVar28;
    *(int *)((int)puVar40 + -8) = iVar49;
    *(uint **)(undefined1 *)((int)puVar40 + -10) = puVar40;
    *(undefined2 *)((int)puVar40 + -0xc) = puVar51;
    *(undefined2 *)((int)puVar40 + -0xe) = piVar53;
    puVar55 = (undefined2 *)((int)puVar40 + -0x10);
    *(undefined2 *)((int)puVar40 + -0x10) = pbVar54;
    *(char *)(iVar49 + (int)piVar53) =
         *(char *)(iVar49 + (int)piVar53) + (char)((uint)iVar49 >> 8) + '\x01';
    pbVar2 = (byte *)(iVar49 + (int)piVar53);
    bVar15 = *pbVar2;
    bVar22 = (byte)uVar13;
    *pbVar2 = *pbVar2 + bVar22;
    puVar42 = (undefined1 *)((int)puVar40 + -0x12);
    puVar43 = (undefined2 *)((int)puVar40 + -0x12);
    *(undefined2 *)((int)puVar40 + -0x12) = piVar53;
    piVar4 = piVar53 + 1;
    out(*piVar53,uVar28);
    piVar53 = piVar53 + 2;
    out(*piVar4,uVar28);
    if (CARRY1(bVar15,bVar22)) {
      unaff_SS = *(undefined2 *)((int)puVar40 + -0x12);
code_r0x1000041b:
      *(undefined2 *)((int)puVar55 + -2) = unaff_ES;
      *(undefined2 *)((int)puVar55 + -4) = pbVar54;
      *(undefined2 *)((int)puVar55 + -6) = uVar58;
      uVar58 = 0x1060;
      *(undefined2 *)((int)puVar55 + -8) = 0x422;
      uVar23 = FUN_1060_5aa3();
      puVar42 = (undefined1 *)((int)puVar55 + -2);
      *(undefined2 *)((int)puVar55 + -2) = uVar23;
      unaff_ES = (undefined2)((ulong)*(undefined4 *)((int)puVar51 + 6) >> 0x10);
      pbVar54 = (byte *)(byte *)*(undefined4 *)((int)puVar51 + 6);
    }
    else {
      pbVar2 = pbVar54 + iVar49;
      bVar61 = CARRY1(*pbVar2,bVar22);
      bVar15 = *pbVar2;
      *pbVar2 = *pbVar2 + bVar22;
      bVar31 = *pbVar2;
      puVar55 = (undefined2 *)((int)puVar40 + -0x12);
      if (SCARRY1(bVar15,bVar22)) goto code_r0x1000041b;
      puVar1 = (uint *)((undefined1 *)((int)puVar51 + (int)pbVar54) + 0x5c);
      iVar57 = ((uint)piVar53 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (uint)(0 < iVar57) * iVar57;
      if (-1 < (char)bVar31) {
        bVar59 = false;
        puVar43 = (undefined2 *)((int)puVar40 + -0x12);
        bVar60 = bVar61;
        if (0 < iVar57) {
          unaff_ES = *(undefined2 *)((int)puVar40 + -0x12);
          puVar43 = (undefined2 *)((int)puVar40 + -0x10);
        }
        goto code_r0x100003ba;
      }
      pbVar2 = (byte *)((int)piVar53 + iVar49 + -0x3c);
      bVar31 = (byte)uVar28;
      bVar15 = *pbVar2;
      bVar22 = *pbVar2 + bVar31;
      bVar60 = CARRY1(*pbVar2,bVar31) || CARRY1(bVar22,bVar61);
      *pbVar2 = bVar22 + bVar61;
      if (*pbVar2 == 0 || (SCARRY1(bVar15,bVar31) != SCARRY1(bVar22,bVar61)) != (char)*pbVar2 < '\0'
         ) goto code_r0x1000042c;
    }
    *(undefined2 *)(puVar42 + -2) = unaff_ES;
    *(byte **)(puVar42 + -4) = pbVar54;
    *(undefined2 *)(puVar42 + -6) = uVar58;
    uVar58 = 0x1058;
    *(undefined2 *)(puVar42 + -8) = 0x42d;
    FUN_1058_17e1(*(undefined4 **)(puVar42 + -4));
    puVar43 = (undefined2 *)(puVar42 + 2);
    unaff_ES = (undefined2)((ulong)*(undefined4 *)((int)puVar51 + 6) >> 0x10);
    pbVar54 = (byte *)(byte *)*(undefined4 *)((int)puVar51 + 6);
code_r0x10000430:
    (pbVar54 + 0x1b0)[0] = 0;
    (pbVar54 + 0x1b0)[1] = 0;
    pbVar2 = pbVar54 + 0x17c;
    unaff_ES = (undefined2)((ulong)*(byte **)pbVar2 >> 0x10);
    pbVar54 = (byte *)*(byte **)pbVar2;
  }
  *(undefined2 *)((int)puVar51 + -4) = pbVar54;
code_r0x1000043f:
  *(undefined2 *)((int)puVar51 + -2) = unaff_ES;
  pbVar54 = (byte *)DAT_1078_1796;
  *(undefined2 *)((int)puVar43 + -2) = (int)((ulong)DAT_1078_1796 >> 0x10);
  *(undefined2 *)((int)puVar43 + -4) = pbVar54;
  *(undefined2 *)((int)puVar43 + -6) = uVar58;
  *(undefined2 *)((int)puVar43 + -8) = 0x44d;
  iVar57 = FUN_1060_5ab8();
  *(int *)((int)puVar43 + -2) = (iVar57 + -0x280) / 2;
  uVar63 = *(undefined4 *)((int)puVar51 + -4);
  *(undefined2 *)((int)puVar43 + -4) = (int)((ulong)uVar63 >> 0x10);
  *(undefined2 *)((int)puVar43 + -6) = (int)uVar63;
  *(undefined2 *)((int)puVar43 + -8) = 0x1060;
  *(undefined2 *)((int)puVar43 + -10) = 0x461;
  FUN_1058_177b((undefined4 *)*(undefined4 *)((int)puVar43 + -6));
  pbVar54 = (byte *)DAT_1078_1796;
  *(undefined2 *)((int)puVar43 + -2) = (int)((ulong)DAT_1078_1796 >> 0x10);
  *(undefined2 *)((int)puVar43 + -4) = pbVar54;
  *(undefined2 *)((int)puVar43 + -6) = 0x1058;
  *(undefined2 *)((int)puVar43 + -8) = 0x46c;
  iVar57 = FUN_1060_5aa3();
  *(int *)((int)puVar43 + -2) = (iVar57 + -0x1e0) / 2;
  uVar63 = *(undefined4 *)((int)puVar51 + -4);
  *(undefined2 *)((int)puVar43 + -4) = (int)((ulong)uVar63 >> 0x10);
  *(undefined2 *)((int)puVar43 + -6) = (int)uVar63;
  *(undefined2 *)((int)puVar43 + -8) = 0x1060;
  *(undefined2 *)((int)puVar43 + -10) = 0x480;
  FUN_1058_179d((undefined4 *)*(undefined4 *)((int)puVar43 + -6));
  *(undefined2 *)((int)puVar43 + -2) = 0x280;
  uVar63 = *(undefined4 *)((int)puVar51 + -4);
  *(undefined2 *)((int)puVar43 + -4) = (int)((ulong)uVar63 >> 0x10);
  *(undefined2 *)((int)puVar43 + -6) = (int)uVar63;
  *(undefined2 *)((int)puVar43 + -8) = 0x1058;
  *(undefined2 *)((int)puVar43 + -10) = 0x48d;
  FUN_1058_17bf((undefined4 *)*(undefined4 *)((int)puVar43 + -6));
  *(undefined2 *)((int)puVar43 + -2) = 0x1e0;
  uVar63 = *(undefined4 *)((int)puVar51 + -4);
  *(undefined2 *)((int)puVar43 + -4) = (int)((ulong)uVar63 >> 0x10);
  *(undefined2 *)((int)puVar43 + -6) = (int)uVar63;
  *(undefined2 *)((int)puVar43 + -8) = 0x1058;
  *(undefined2 *)((int)puVar43 + -10) = 0x49a;
  FUN_1058_17e1((undefined4 *)*(undefined4 *)((int)puVar43 + -6));
  uVar63 = *(undefined4 *)((int)*(undefined4 *)((int)puVar51 + 6) + 0x1a4);
  *(undefined1 *)((int)uVar63 + 0x94) = DAT_1078_163c;
  if (DAT_1078_163a == 1) {
    *(undefined2 *)((int)puVar43 + -2) = 1;
    uVar63 = *(undefined4 *)((int)puVar51 + 6);
    *(undefined2 *)((int)puVar43 + -4) = (int)((ulong)uVar63 >> 0x10);
    *(undefined2 *)((int)puVar43 + -6) = (int)uVar63;
    *(undefined2 *)((int)puVar43 + -8) = 0x1058;
    *(undefined2 *)((int)puVar43 + -10) = 0x4be;
    FUN_1058_1f66((undefined4 *)*(undefined4 *)((int)puVar43 + -6),*(int *)((int)puVar43 + -2));
    *(undefined2 *)((int)puVar43 + -2) = 1;
    uVar63 = *(undefined4 *)((int)*(undefined4 *)((int)puVar51 + 6) + 0x17c);
    *(undefined2 *)((int)puVar43 + -4) = (int)((ulong)uVar63 >> 0x10);
    *(undefined2 *)((int)puVar43 + -6) = (int)uVar63;
    *(undefined2 *)((int)puVar43 + -8) = 0x1058;
    *(undefined2 *)((int)puVar43 + -10) = 0x4cf;
    FUN_1058_1f66((undefined4 *)*(undefined4 *)((int)puVar43 + -6),*(int *)((int)puVar43 + -2));
  }
  else if (DAT_1078_163a == 2) {
    *(undefined2 *)((int)puVar43 + -2) = 2;
    uVar63 = *(undefined4 *)((int)puVar51 + 6);
    *(undefined2 *)((int)puVar43 + -4) = (int)((ulong)uVar63 >> 0x10);
    *(undefined2 *)((int)puVar43 + -6) = (int)uVar63;
    *(undefined2 *)((int)puVar43 + -8) = 0x1058;
    *(undefined2 *)((int)puVar43 + -10) = 0x4e2;
    FUN_1058_1f66((undefined4 *)*(undefined4 *)((int)puVar43 + -6),*(int *)((int)puVar43 + -2));
    *(undefined2 *)((int)puVar43 + -2) = 2;
    uVar63 = *(undefined4 *)((int)*(undefined4 *)((int)puVar51 + 6) + 0x17c);
    *(undefined2 *)((int)puVar43 + -4) = (int)((ulong)uVar63 >> 0x10);
    *(undefined2 *)((int)puVar43 + -6) = (int)uVar63;
    *(undefined2 *)((int)puVar43 + -8) = 0x1058;
    *(undefined2 *)((int)puVar43 + -10) = 0x4f3;
    FUN_1058_1f66((undefined4 *)*(undefined4 *)((int)puVar43 + -6),*(int *)((int)puVar43 + -2));
  }
  else if (DAT_1078_163a == 3) {
    *(undefined2 *)((int)puVar43 + -2) = 3;
    uVar63 = *(undefined4 *)((int)puVar51 + 6);
    *(undefined2 *)((int)puVar43 + -4) = (int)((ulong)uVar63 >> 0x10);
    *(undefined2 *)((int)puVar43 + -6) = (int)uVar63;
    *(undefined2 *)((int)puVar43 + -8) = 0x1058;
    *(undefined2 *)((int)puVar43 + -10) = 0x506;
    FUN_1058_1f66((undefined4 *)*(undefined4 *)((int)puVar43 + -6),*(int *)((int)puVar43 + -2));
    *(undefined2 *)((int)puVar43 + -2) = 3;
    uVar63 = *(undefined4 *)((int)*(undefined4 *)((int)puVar51 + 6) + 0x17c);
    *(undefined2 *)((int)puVar43 + -4) = (int)((ulong)uVar63 >> 0x10);
    *(undefined2 *)((int)puVar43 + -6) = (int)uVar63;
    *(undefined2 *)((int)puVar43 + -8) = 0x1058;
    *(undefined2 *)((int)puVar43 + -10) = 0x517;
    FUN_1058_1f66((undefined4 *)*(undefined4 *)((int)puVar43 + -6),*(int *)((int)puVar43 + -2));
  }
  *(undefined2 *)((int)puVar43 + -2) = unaff_SS;
  *(int *)((int)puVar43 + -4) = (int)((int)puVar51 + -0x100);
  *(undefined2 *)((int)puVar43 + -6) = 0x1078;
  *(undefined2 *)((int)puVar43 + -8) = (undefined1 *)&DAT_1078_14d0;
  *(undefined2 *)((int)puVar43 + -10) = 0x1058;
  *(undefined2 *)((int)puVar43 + -0xc) = 0x527;
  FUN_1070_3404((byte *)*(undefined4 *)((int)puVar43 + -8),
                (byte *)*(undefined4 *)((int)puVar43 + -4));
  *(undefined2 *)((int)puVar43 + -6) = 0x1070;
  *(undefined2 *)((int)puVar43 + -8) = 0x3af;
  *(undefined2 *)((int)puVar43 + -10) = 0x1070;
  *(undefined2 *)((int)puVar43 + -0xc) = 0x531;
  FUN_1070_3483((byte *)*(undefined4 *)((int)puVar43 + -8),
                (byte *)*(undefined4 *)((int)puVar43 + -4));
  *(undefined2 *)((int)puVar43 + -6) = 0x1070;
  *(undefined2 *)((int)puVar43 + -8) = 0x3b9;
  *(undefined2 *)((int)puVar43 + -10) = 0x1070;
  *(undefined2 *)((int)puVar43 + -0xc) = 0x53b;
  FUN_1070_3483((byte *)*(undefined4 *)((int)puVar43 + -8),
                (byte *)*(undefined4 *)((int)puVar43 + -4));
  uVar63 = *(undefined4 *)((int)*(undefined4 *)((int)puVar51 + 6) + 0x194);
  uVar63 = *(undefined4 *)((int)uVar63 + 0xa0);
  *(undefined2 *)((int)puVar43 + -6) = (int)((ulong)uVar63 >> 0x10);
  *(undefined2 *)((int)puVar43 + -8) = (int)uVar63;
  *(undefined2 *)((int)puVar43 + -10) = 0x1070;
  *(undefined2 *)((int)puVar43 + -0xc) = 0x54f;
  FUN_1050_42a6(*(undefined4 *)((int)puVar43 + -8),(byte *)*(undefined4 *)((int)puVar43 + -4));
  *(undefined2 *)((int)puVar43 + -2) = unaff_SS;
  *(int *)((int)puVar43 + -4) = (int)((int)puVar51 + -0x100);
  *(undefined2 *)((int)puVar43 + -6) = 0x1078;
  *(undefined2 *)((int)puVar43 + -8) = (undefined1 *)&DAT_1078_14d0;
  *(undefined2 *)((int)puVar43 + -10) = 0x1050;
  *(undefined2 *)((int)puVar43 + -0xc) = 0x55f;
  FUN_1070_3404((byte *)*(undefined4 *)((int)puVar43 + -8),
                (byte *)*(undefined4 *)((int)puVar43 + -4));
  *(undefined2 *)((int)puVar43 + -6) = 0x1070;
  *(undefined2 *)((int)puVar43 + -8) = 0x3be;
  *(undefined2 *)((int)puVar43 + -10) = 0x1070;
  *(undefined2 *)((int)puVar43 + -0xc) = 0x569;
  FUN_1070_3483((byte *)*(undefined4 *)((int)puVar43 + -8),
                (byte *)*(undefined4 *)((int)puVar43 + -4));
  *(undefined2 *)((int)puVar43 + -6) = 0x1070;
  *(undefined2 *)((int)puVar43 + -8) = 0x3b9;
  *(undefined2 *)((int)puVar43 + -10) = 0x1070;
  *(undefined2 *)((int)puVar43 + -0xc) = 0x573;
  FUN_1070_3483((byte *)*(undefined4 *)((int)puVar43 + -8),
                (byte *)*(undefined4 *)((int)puVar43 + -4));
  uVar63 = *(undefined4 *)((int)*(undefined4 *)((int)puVar51 + 6) + 0x198);
  uVar63 = *(undefined4 *)((int)uVar63 + 0xa0);
  *(undefined2 *)((int)puVar43 + -6) = (int)((ulong)uVar63 >> 0x10);
  *(undefined2 *)((int)puVar43 + -8) = (int)uVar63;
  *(undefined2 *)((int)puVar43 + -10) = 0x1070;
  *(undefined2 *)((int)puVar43 + -0xc) = 0x587;
  FUN_1050_42a6(*(undefined4 *)((int)puVar43 + -8),(byte *)*(undefined4 *)((int)puVar43 + -4));
  *(undefined2 *)((int)puVar43 + -2) = unaff_SS;
  *(int *)((int)puVar43 + -4) = (int)((int)puVar51 + -0x100);
  *(undefined2 *)((int)puVar43 + -6) = 0x1078;
  *(undefined2 *)((int)puVar43 + -8) = (undefined1 *)&DAT_1078_14d0;
  *(undefined2 *)((int)puVar43 + -10) = 0x1050;
  *(undefined2 *)((int)puVar43 + -0xc) = 0x597;
  FUN_1070_3404((byte *)*(undefined4 *)((int)puVar43 + -8),
                (byte *)*(undefined4 *)((int)puVar43 + -4));
  *(undefined2 *)((int)puVar43 + -6) = 0x1070;
  *(undefined2 *)((int)puVar43 + -8) = 0x3c6;
  *(undefined2 *)((int)puVar43 + -10) = 0x1070;
  *(undefined2 *)((int)puVar43 + -0xc) = 0x5a1;
  FUN_1070_3483((byte *)*(undefined4 *)((int)puVar43 + -8),
                (byte *)*(undefined4 *)((int)puVar43 + -4));
  *(undefined2 *)((int)puVar43 + -6) = 0x1070;
  *(undefined2 *)((int)puVar43 + -8) = 0x3b9;
  *(undefined2 *)((int)puVar43 + -10) = 0x1070;
  *(undefined2 *)((int)puVar43 + -0xc) = 0x5ab;
  FUN_1070_3483((byte *)*(undefined4 *)((int)puVar43 + -8),
                (byte *)*(undefined4 *)((int)puVar43 + -4));
  uVar63 = *(undefined4 *)((int)*(undefined4 *)((int)puVar51 + 6) + 0x19c);
  uVar63 = *(undefined4 *)((int)uVar63 + 0xa0);
  *(undefined2 *)((int)puVar43 + -6) = (int)((ulong)uVar63 >> 0x10);
  *(undefined2 *)((int)puVar43 + -8) = (int)uVar63;
  *(undefined2 *)((int)puVar43 + -10) = 0x1070;
  *(undefined2 *)((int)puVar43 + -0xc) = 0x5bf;
  FUN_1050_42a6(*(undefined4 *)((int)puVar43 + -8),(byte *)*(undefined4 *)((int)puVar43 + -4));
  *(undefined2 *)((int)puVar43 + -2) = unaff_SS;
  *(int *)((int)puVar43 + -4) = (int)((int)puVar51 + -0x100);
  *(undefined2 *)((int)puVar43 + -6) = 0x1078;
  *(undefined2 *)((int)puVar43 + -8) = (undefined1 *)&DAT_1078_14d0;
  *(undefined2 *)((int)puVar43 + -10) = 0x1050;
  *(undefined2 *)((int)puVar43 + -0xc) = 0x5cf;
  FUN_1070_3404((byte *)*(undefined4 *)((int)puVar43 + -8),
                (byte *)*(undefined4 *)((int)puVar43 + -4));
  *(undefined2 *)((int)puVar43 + -6) = 0x1070;
  *(undefined2 *)((int)puVar43 + -8) = 0x3d0;
  *(undefined2 *)((int)puVar43 + -10) = 0x1070;
  *(undefined2 *)((int)puVar43 + -0xc) = 0x5d9;
  FUN_1070_3483((byte *)*(undefined4 *)((int)puVar43 + -8),
                (byte *)*(undefined4 *)((int)puVar43 + -4));
  *(undefined2 *)((int)puVar43 + -6) = 0x1070;
  *(undefined2 *)((int)puVar43 + -8) = 0x3b9;
  *(undefined2 *)((int)puVar43 + -10) = 0x1070;
  *(undefined2 *)((int)puVar43 + -0xc) = 0x5e3;
  FUN_1070_3483((byte *)*(undefined4 *)((int)puVar43 + -8),
                (byte *)*(undefined4 *)((int)puVar43 + -4));
  uVar63 = *(undefined4 *)((int)*(undefined4 *)((int)puVar51 + 6) + 0x1a0);
  uVar63 = *(undefined4 *)((int)uVar63 + 0xa0);
  *(undefined2 *)((int)puVar43 + -6) = (int)((ulong)uVar63 >> 0x10);
  *(undefined2 *)((int)puVar43 + -8) = (int)uVar63;
  *(undefined2 *)((int)puVar43 + -10) = 0x1070;
  *(undefined2 *)((int)puVar43 + -0xc) = 0x5f7;
  FUN_1050_42a6(*(undefined4 *)((int)puVar43 + -8),(byte *)*(undefined4 *)((int)puVar43 + -4));
  if (DAT_1078_1637 != '\0') {
    *(undefined2 *)((int)puVar43 + -2) = 5;
    uVar63 = *(undefined4 *)((int)*(undefined4 *)((int)puVar51 + 6) + 0x194);
    uVar63 = *(undefined4 *)((int)uVar63 + 0x9c);
    *(undefined2 *)((int)puVar43 + -4) = (int)((ulong)uVar63 >> 0x10);
    *(undefined2 *)((int)puVar43 + -6) = (int)uVar63;
    *(undefined2 *)((int)puVar43 + -8) = 0x1050;
    *(undefined2 *)((int)puVar43 + -10) = 0x614;
    FUN_1050_1482(*(undefined4 *)((int)puVar43 + -6),*(undefined1 *)((int)puVar43 + -2));
    *(undefined2 *)((int)puVar43 + -2) = 5;
    uVar63 = *(undefined4 *)((int)*(undefined4 *)((int)puVar51 + 6) + 0x198);
    uVar63 = *(undefined4 *)((int)uVar63 + 0x9c);
    *(undefined2 *)((int)puVar43 + -4) = (int)((ulong)uVar63 >> 0x10);
    *(undefined2 *)((int)puVar43 + -6) = (int)uVar63;
    *(undefined2 *)((int)puVar43 + -8) = 0x1050;
    *(undefined2 *)((int)puVar43 + -10) = 0x62a;
    FUN_1050_1482(*(undefined4 *)((int)puVar43 + -6),*(undefined1 *)((int)puVar43 + -2));
    *(undefined2 *)((int)puVar43 + -2) = 5;
    uVar63 = *(undefined4 *)((int)*(undefined4 *)((int)puVar51 + 6) + 0x19c);
    uVar63 = *(undefined4 *)((int)uVar63 + 0x9c);
    *(undefined2 *)((int)puVar43 + -4) = (int)((ulong)uVar63 >> 0x10);
    *(undefined2 *)((int)puVar43 + -6) = (int)uVar63;
    *(undefined2 *)((int)puVar43 + -8) = 0x1050;
    *(undefined2 *)((int)puVar43 + -10) = 0x640;
    FUN_1050_1482(*(undefined4 *)((int)puVar43 + -6),*(undefined1 *)((int)puVar43 + -2));
    *(undefined2 *)((int)puVar43 + -2) = 5;
    uVar63 = *(undefined4 *)((int)*(undefined4 *)((int)puVar51 + 6) + 0x1a0);
    uVar63 = *(undefined4 *)((int)uVar63 + 0x9c);
    *(undefined2 *)((int)puVar43 + -4) = (int)((ulong)uVar63 >> 0x10);
    *(undefined2 *)((int)puVar43 + -6) = (int)uVar63;
    *(undefined2 *)((int)puVar43 + -8) = 0x1050;
    *(undefined2 *)((int)puVar43 + -10) = 0x656;
    FUN_1050_1482(*(undefined4 *)((int)puVar43 + -6),*(undefined1 *)((int)puVar43 + -2));
  }
  *(undefined2 *)((int)*(undefined4 *)((int)puVar51 + 6) + 0x1b2) = 1;
  uVar63 = *(undefined4 *)((int)DAT_1078_1490 + 0x1ac);
  *(undefined2 *)((int)puVar43 + -2) = (int)((ulong)uVar63 >> 0x10);
  *(undefined2 *)((int)puVar43 + -4) = (int)uVar63;
  *(undefined2 *)((int)puVar43 + -6) = 0x1050;
  *(undefined2 *)((int)puVar43 + -8) = 0x670;
  uVar63 = FUN_1028_3183(*(undefined4 *)((int)puVar43 + -4));
  if ((char)uVar63 == '\x02') {
    uVar63 = *(undefined4 *)((int)DAT_1078_1490 + 0x1ac);
    *(undefined2 *)((int)puVar43 + -2) = (int)((ulong)uVar63 >> 0x10);
    *(undefined2 *)((int)puVar43 + -4) = (int)uVar63;
    *(undefined2 *)((int)puVar43 + -6) = 0x1028;
    *(undefined2 *)((int)puVar43 + -8) = 0x684;
    FUN_1028_2022((undefined4 *)*(undefined4 *)((int)puVar43 + -4));
  }
  return;
}


