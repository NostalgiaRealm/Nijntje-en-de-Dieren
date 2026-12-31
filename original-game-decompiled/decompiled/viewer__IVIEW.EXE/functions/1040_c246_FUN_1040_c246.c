
/* ==== FUN_1040_c246 @ 1040:c246 ==== 
 * signature: undefined4 __stdcall16far FUN_1040_c246(undefined4 param_1, undefined4 param_2, undefined2 param_3)
 * body: 1040:c230-1040:c28e;1040:c2a9-1040:c35d;1040:c39b-1040:c3cd;1040:c40b-1040:c478;1040:c47b-1040:c4ad;1040:c4eb-1040:c53f
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x1040c471) overlaps instruction at (ram,0x1040c470)
    */
/* WARNING: Unable to track spacebase fully for stack */

undefined4 __stdcall16far FUN_1040_c246(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  byte *pbVar1;
  char *pcVar2;
  char cVar3;
  byte *pbVar4;
  undefined2 uVar5;
  int iVar6;
  byte *pbVar7;
  byte bVar8;
  char *in_AX;
  int iVar9;
  undefined1 uVar12;
  byte bVar13;
  char *pcVar10;
  int iVar11;
  byte bVar14;
  undefined2 in_CX;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  int in_DX;
  int in_BX;
  int iVar18;
  int *piVar19;
  int unaff_BP;
  byte *unaff_SI;
  byte *pbVar20;
  byte *unaff_DI;
  byte *pbVar21;
  undefined2 unaff_ES;
  undefined1 unaff_CS;
  undefined2 unaff_SS;
  undefined2 in_GS;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  char cVar25;
  undefined2 *puVar26;
  undefined3 in_stack_00000000;
  byte *in_stack_00000003;
  int in_stack_00000005;
  undefined1 in_stack_0000ffcc;
  undefined1 in_stack_0000ffcd;
  byte bStack_31;
  byte bStack_30;
  byte bStack_2d;
  undefined1 uStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  undefined1 uStack_29;
  byte bStack_28;
  byte bStack_27;
  byte in_stack_0000ffda;
  byte in_stack_0000ffdb;
  undefined1 in_stack_0000ffdc;
  byte bVar27;
  undefined1 in_stack_0000ffdd;
  byte bVar28;
  undefined1 uStack_22;
  byte bStack_21;
  byte bStack_20;
  int iStack_1a;
  int iStack_18;
  byte bStack_16;
  byte bStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined2 uStack_12;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined2 uStack_e;
  byte bStack_c;
  byte bStack_b;
  byte bStack_a;
  byte bStack_9;
  byte bStack_8;
  byte bStack_7;
  byte bStack_6;
  undefined1 uStack_5;
  int iStack_4;
  int iStack_2;
  
  piVar19 = (int *)CONCAT11(in_stack_0000ffdd,in_stack_0000ffdc);
  pbVar7 = (byte *)CONCAT11(bStack_27,bStack_28);
  while( true ) {
    uStack_5 = (undefined1)((uint)in_AX >> 8);
    bVar8 = (char)in_AX + 0x5d;
    pbVar1 = unaff_SI + in_BX;
    bVar16 = (byte)in_DX;
    bVar22 = *pbVar1 < bVar16;
    bVar15 = *pbVar1;
    *pbVar1 = *pbVar1 - bVar16;
    if (SBORROW1(bVar15,bVar16) != (char)*pbVar1 < '\0') break;
    pbVar1 = unaff_SI + in_BX;
    bVar15 = *pbVar1;
    *pbVar1 = *pbVar1 - bVar16;
    pbVar1 = unaff_SI + 0x285e;
    bVar13 = *pbVar1;
    bVar14 = *pbVar1 + bVar8;
    *pbVar1 = bVar14 + (bVar15 < bVar16);
    unaff_SI[in_BX] =
         unaff_SI[in_BX] -
         (bVar16 * '\x02' + (CARRY1(bVar13,bVar8) || CARRY1(bVar14,bVar15 < bVar16)));
    unaff_DI = (byte *)((uint3)in_stack_00000000 >> 8);
    pbVar1 = in_stack_00000003 + param_1._1_2_;
    bVar15 = *pbVar1;
    *pbVar1 = *pbVar1 - param_1._3_1_;
    in_stack_00000003[param_1._1_2_] =
         (in_stack_00000003[param_1._1_2_] - param_1._3_1_) - (bVar15 < param_1._3_1_);
    bVar22 = param_1._3_1_ < in_stack_00000003[param_1._1_2_ + 0x18];
    bVar15 = param_1._3_1_ - in_stack_00000003[param_1._1_2_ + 0x18];
    pbVar1 = in_stack_00000003 + 0x1857;
    bVar23 = 0xb1 < *pbVar1 || CARRY1(*pbVar1 + 0x4e,bVar22);
    *pbVar1 = *pbVar1 + 0x4e + bVar22;
    bVar22 = 99 < bVar23;
    bVar8 = bVar23 + 0x9c;
    in_DX = CONCAT11(bVar8,bVar15);
    pbVar1 = in_stack_00000003 + param_1._1_2_;
    bVar23 = *pbVar1 < bVar15 || (byte)(*pbVar1 - bVar15) < bVar22;
    *pbVar1 = (*pbVar1 - bVar15) - bVar22;
    pbVar1 = in_stack_00000003 + param_1._1_2_;
    bVar22 = *pbVar1 < bVar15 || (byte)(*pbVar1 - bVar15) < bVar23;
    *pbVar1 = (*pbVar1 - bVar15) - bVar23;
    bVar16 = (byte)((ulong)param_1 >> 0x10);
    in_CX = param_2._1_2_;
    in_BX = param_1._1_2_;
    unaff_BP = in_stack_00000005;
    unaff_SI = in_stack_00000003;
    if (*pbVar1 != 0) {
      iVar9 = CONCAT11(0x6c,(char)((uint)param_3 >> 8)) + 1;
      bVar13 = (byte)iVar9;
      bVar15 = bVar13 + bVar8;
      cVar25 = (char)((uint)iVar9 >> 8);
      in_DX = (int)cVar25 >> 7;
      uStack_5 = (undefined1)((uint)(CONCAT11(cVar25,bVar15 + bVar22) + 1) >> 8);
      in_stack_00000003[param_1._1_2_ + 0x7f] =
           in_stack_00000003[param_1._1_2_ + 0x7f] + (char)((ulong)param_1 >> 8) +
           (CARRY1(bVar13,bVar8) || CARRY1(bVar15,bVar22));
      pbVar1 = in_stack_00000003 + param_1._1_2_;
      bVar8 = (byte)in_DX;
      bVar23 = *pbVar1 < bVar8;
      bVar15 = *pbVar1;
      *pbVar1 = *pbVar1 - bVar8;
      puVar26 = (undefined2 *)in_stack_00000000;
      if (*pbVar1 == 0 || SBORROW1(bVar15,bVar8) != (char)*pbVar1 < '\0') {
        pbVar1 = in_stack_00000003 + param_1._1_2_;
        bVar22 = CARRY1(*pbVar1,bVar16) || CARRY1(*pbVar1 + bVar16,bVar23);
        *pbVar1 = *pbVar1 + bVar16 + bVar23;
        uVar5 = *puVar26;
        pbVar1 = in_stack_00000003 + param_1._1_2_;
        bVar16 = *pbVar1;
        bVar15 = *pbVar1;
        *pbVar1 = bVar15 + bVar8 + bVar22;
        *puVar26 = uVar5;
        puVar26[-1] = param_2._1_2_;
        puVar26[-2] = in_DX;
        puVar26[-3] = param_1._1_2_;
        puVar26[-4] = puVar26 + 1;
        puVar26[-5] = in_stack_00000005;
        puVar26[-6] = in_stack_00000003;
        puVar26[-7] = unaff_DI;
        uVar5 = in(in_DX);
        *(undefined2 *)unaff_DI = uVar5;
        in_stack_00000003[param_1._1_2_] =
             (in_stack_00000003[param_1._1_2_] - bVar8) -
             (CARRY1(bVar16,bVar8) || CARRY1(bVar15 + bVar8,bVar22));
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      pbVar1 = in_stack_00000003 + param_1._1_2_;
      bVar22 = CARRY1(*pbVar1,bVar16) || CARRY1(*pbVar1 + bVar16,bVar23);
      *pbVar1 = *pbVar1 + bVar16 + bVar23;
      break;
    }
    in_stack_00000003[param_1._1_2_] = (in_stack_00000003[param_1._1_2_] - bVar15) - bVar22;
    pbVar1 = in_stack_00000003 + 0x1852;
    bVar13 = (byte)((ulong)param_2 >> 0x10);
    bVar8 = *pbVar1 + bVar13;
    bVar22 = CARRY1(*pbVar1,bVar13) ||
             CARRY1(bVar8,in_stack_00000003[in_stack_00000005 + 0x18] < bVar15);
    *pbVar1 = bVar8 + (in_stack_00000003[in_stack_00000005 + 0x18] < bVar15);
    pbVar1 = in_stack_00000003 + param_1._1_2_ + 0x53;
    bVar23 = 0x93 < *pbVar1 || CARRY1(*pbVar1 + 0x6c,bVar22);
    *pbVar1 = *pbVar1 + 0x6c + bVar22;
    pbVar1 = in_stack_00000003 + param_1._1_2_;
    bVar8 = *pbVar1;
    bVar13 = *pbVar1;
    *pbVar1 = (bVar13 - bVar15) - bVar23;
    in_AX = (char *)s_strike>_1058_2851 + 2;
    *(char *)(in_stack_00000005 + 0x5a) =
         *(char *)(in_stack_00000005 + 0x5a) + bVar16 +
         (bVar8 < bVar15 || (byte)(bVar13 - bVar15) < bVar23);
    in_stack_00000003[param_1._1_2_] = in_stack_00000003[param_1._1_2_] - bVar15;
  }
  pbVar1 = unaff_SI + in_BX;
  bStack_a = (byte)in_DX;
  bVar23 = *pbVar1 < bStack_a || (byte)(*pbVar1 - bStack_a) < bVar22;
  *pbVar1 = (*pbVar1 - bStack_a) - bVar22;
  pbVar4 = unaff_SI + 1;
  bStack_6 = *unaff_SI;
  pbVar1 = pbVar4 + in_BX;
  bVar22 = *pbVar1 < bStack_a || (byte)(*pbVar1 - bStack_a) < bVar23;
  *pbVar1 = (*pbVar1 - bStack_a) - bVar23;
  bStack_8 = (byte)in_CX;
  bStack_7 = (byte)((uint)in_CX >> 8);
  bStack_9 = (byte)((uint)in_DX >> 8);
  bStack_c = (byte)in_BX;
  bStack_b = (byte)((uint)in_BX >> 8);
  uStack_e._1_1_ = (byte)((uint)&iStack_4 >> 8);
  uStack_10 = (undefined1)unaff_BP;
  uStack_f = (undefined1)((uint)unaff_BP >> 8);
  uStack_12._0_1_ = SUB21(pbVar4,0);
  uStack_12._1_1_ = (undefined1)((uint)pbVar4 >> 8);
  uStack_14 = SUB21(unaff_DI,0);
  uStack_13 = (undefined1)((uint)unaff_DI >> 8);
  iVar9 = in_DX;
  pbVar20 = pbVar4;
  bStack_16 = bStack_c;
  bStack_15 = bStack_b;
code_r0x1040c2b4:
  pbVar1 = pbVar20 + in_BX;
  bVar15 = *pbVar1 - (byte)iVar9;
  bVar23 = *pbVar1 < (byte)iVar9 || bVar15 < bVar22;
  *pbVar1 = bVar15 - bVar22;
  pcVar10 = (char *)s_strike>_1058_2851 + 2;
  do {
    *(char *)(unaff_BP + 0x5a) = *(char *)(unaff_BP + 0x5a) + (char)((uint)in_BX >> 8) + bVar23;
    bVar16 = (byte)iVar9;
    pbVar20[in_BX] = pbVar20[in_BX] - bVar16;
    uVar12 = (undefined1)((uint)pcVar10 >> 8);
    bVar8 = (char)pcVar10 + 0x5d;
    pbVar1 = pbVar20 + in_BX;
    bVar22 = *pbVar1 < bVar16;
    bVar15 = *pbVar1;
    *pbVar1 = *pbVar1 - bVar16;
    pbVar21 = unaff_DI;
    if (SBORROW1(bVar15,bVar16) != (char)*pbVar1 < '\0') {
LAB_1040_c322_1:
      pbVar1 = pbVar20 + in_BX;
      bStack_20 = (byte)iVar9;
      bVar23 = *pbVar1 < bStack_20 || (byte)(*pbVar1 - bStack_20) < bVar22;
      *pbVar1 = (*pbVar1 - bStack_20) - bVar22;
      pbVar1 = pbVar20;
      pbVar20 = pbVar20 + 1;
      pcVar10 = (char *)CONCAT11(uVar12,*pbVar1);
      piVar19 = &iStack_1a;
      pbVar1 = pbVar20 + in_BX;
      bVar22 = *pbVar1 < bStack_20 || (byte)(*pbVar1 - bStack_20) < bVar23;
      *pbVar1 = (*pbVar1 - bStack_20) - bVar23;
      uStack_22 = (undefined1)in_BX;
      bStack_21 = (byte)((uint)in_BX >> 8);
      in_stack_0000ffda = (byte)unaff_BP;
      in_stack_0000ffdb = (byte)((uint)unaff_BP >> 8);
      bStack_2a = (byte)pbVar21;
      uStack_29 = (undefined1)((uint)pbVar21 >> 8);
      uStack_2c = uStack_22;
      bStack_2b = bStack_21;
      iStack_1a = iVar9;
      iStack_18 = iVar9;
      pbVar7 = pbVar20;
code_r0x1040c308:
      bVar28 = (byte)((uint)piVar19 >> 8);
      bVar27 = (byte)piVar19;
      bStack_27 = (byte)((uint)pbVar7 >> 8);
      bStack_28 = (byte)pbVar7;
      bVar17 = (byte)iVar9;
      pbVar20[in_BX] = (pbVar20[in_BX] - bVar17) - bVar22;
      bVar14 = (byte)in_CX;
      bVar22 = bVar14 < *(byte *)(in_BX + 0x18);
      pbVar1 = pbVar20 + unaff_BP + 0x184f;
      bVar8 = (byte)((uint)iVar9 >> 8);
      bVar15 = *pbVar1 + bVar8;
      bVar23 = CARRY1(*pbVar1,bVar8) || CARRY1(bVar15,bVar22);
      *pbVar1 = bVar15 + bVar22;
      pbVar1 = pbVar20 + 0x1850;
      bVar8 = (byte)pcVar10;
      bVar22 = CARRY1(*pbVar1,bVar8) || CARRY1(*pbVar1 + bVar8,bVar23);
      *pbVar1 = *pbVar1 + bVar8 + bVar23;
      pbVar1 = (byte *)((char *)s_Sound_Files____wav__1058_1053 + unaff_BP);
      bStack_31 = (byte)((uint)in_BX >> 8);
      bVar23 = CARRY1(*pbVar1,bStack_31) || CARRY1(*pbVar1 + bStack_31,bVar22);
      *pbVar1 = *pbVar1 + bStack_31 + bVar22;
      bVar22 = CARRY1(s_Sound_Files____wav__1058_1053[1],bVar17) ||
               CARRY1(s_Sound_Files____wav__1058_1053[1] + bVar17,bVar23);
      s_Sound_Files____wav__1058_1053[1] = s_Sound_Files____wav__1058_1053[1] + bVar17 + bVar23;
      bVar16 = (byte)((uint)pcVar10 >> 8);
      bVar15 = bVar16 + bVar8;
      bVar13 = bVar15 + bVar22;
      bStack_2d = (byte)((uint)in_CX >> 8);
      pbVar20[in_BX] = (pbVar20[in_BX] - bVar17) - (CARRY1(bVar16,bVar8) || CARRY1(bVar15,bVar22));
      pbVar1 = pbVar20 + 0x1852;
      bVar22 = CARRY1(*pbVar1,bStack_2d) ||
               CARRY1(*pbVar1 + bStack_2d,pbVar20[unaff_BP + 0x18] < bVar17);
      *pbVar1 = *pbVar1 + bStack_2d + (pbVar20[unaff_BP + 0x18] < bVar17);
      pbVar1 = pbVar20 + in_BX + 0x53;
      bVar15 = *pbVar1 + bVar13;
      bVar23 = CARRY1(*pbVar1,bVar13) || CARRY1(bVar15,bVar22);
      *pbVar1 = bVar15 + bVar22;
      pbVar1 = pbVar20 + in_BX;
      bVar15 = *pbVar1;
      bVar8 = *pbVar1;
      *pbVar1 = (bVar8 - bVar17) - bVar23;
      *(char *)(unaff_BP + 0x5a) =
           *(char *)(unaff_BP + 0x5a) + bStack_31 +
           (bVar15 < bVar17 || (byte)(bVar8 - bVar17) < bVar23);
      pbVar20[in_BX] = pbVar20[in_BX] - bVar17;
      pbVar1 = pbVar20 + in_BX;
      bVar8 = *pbVar1;
      bVar15 = *pbVar1;
      *pbVar1 = *pbVar1 - bVar17;
      if (SBORROW1(bVar15,bVar17) == (char)*pbVar1 < '\0') {
        pbVar1 = pbVar20 + in_BX;
        bVar15 = *pbVar1;
        *pbVar1 = *pbVar1 - bVar17;
        pbVar1 = pbVar20 + 0x285e;
        bVar16 = *pbVar1;
        bVar8 = *pbVar1;
        *pbVar1 = bVar8 + 0xb0 + (bVar15 < bVar17);
        pbVar20[in_BX] =
             pbVar20[in_BX] -
             (bVar17 * '\x02' + (0x4f < bVar16 || CARRY1(bVar8 + 0xb0,bVar15 < bVar17)));
        iVar9 = CONCAT11(bStack_2a,bStack_2b);
        iVar18 = CONCAT11(bVar27,in_stack_0000ffdb);
        pbVar1 = (byte *)(iVar18 + iVar9);
        bVar15 = *pbVar1;
        *pbVar1 = *pbVar1 - bVar28;
        *(char *)(iVar18 + iVar9) = (*(char *)(iVar18 + iVar9) - bVar28) - (bVar15 < bVar28);
        pbVar1 = (byte *)(iVar18 + iVar9 + 0x18);
        bVar22 = bVar28 < *pbVar1;
        bVar16 = *pbVar1;
        pbVar1 = (byte *)(iVar18 + iVar9 + 0x4a);
        bVar8 = *pbVar1;
        bVar15 = *pbVar1;
        *pbVar1 = bVar15 + 0x4e + bVar22;
        *(char *)(iVar18 + iVar9) =
             (*(char *)(iVar18 + iVar9) - (bVar28 - bVar16)) -
             (0xb1 < bVar8 || CARRY1(bVar15 + 0x4e,bVar22));
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bStack_30 = (byte)in_BX;
      pbVar1 = pbVar20 + in_BX;
      bVar15 = *pbVar1;
      bVar16 = *pbVar1;
      *pbVar1 = (bVar16 - bVar17) - (bVar8 < bVar17);
      *(char *)(unaff_BP + 0x5a) =
           *(char *)(unaff_BP + 0x5a) + bStack_31 +
           (bVar15 < bVar17 || (byte)(bVar16 - bVar17) < (bVar8 < bVar17));
      pbVar20[in_BX] = pbVar20[in_BX] - bVar17;
      pbVar1 = pbVar20 + in_BX;
      bVar8 = *pbVar1;
      bVar15 = *pbVar1;
      *pbVar1 = *pbVar1 - bVar17;
      if (SBORROW1(bVar15,bVar17) == (char)*pbVar1 < '\0') {
        pbVar1 = pbVar20 + in_BX;
        bVar15 = *pbVar1;
        *pbVar1 = *pbVar1 - bVar17;
        pbVar1 = pbVar20 + 0x285e;
        bVar8 = *pbVar1;
        bVar16 = *pbVar1;
        *pbVar1 = bVar16 + 0xb0 + (bVar15 < bVar17);
        pbVar20[in_BX] =
             pbVar20[in_BX] -
             (bVar17 * '\x02' + (0x4f < bVar8 || CARRY1(bVar16 + 0xb0,bVar15 < bVar17)));
        iVar9 = CONCAT11(uStack_2c,bStack_2d);
        iVar18 = CONCAT11(in_stack_0000ffda,bStack_27);
        pbVar1 = (byte *)(iVar18 + iVar9);
        bVar15 = *pbVar1;
        *pbVar1 = *pbVar1 - in_stack_0000ffdb;
        *(char *)(iVar18 + iVar9) =
             (*(char *)(iVar18 + iVar9) - in_stack_0000ffdb) - (bVar15 < in_stack_0000ffdb);
        pbVar1 = (byte *)(iVar18 + iVar9 + 0x18);
        bVar22 = in_stack_0000ffdb < *pbVar1;
        bVar16 = *pbVar1;
        pbVar1 = (byte *)(CONCAT11(bStack_2a,bStack_2b) + iVar9);
        bVar8 = *pbVar1;
        bVar15 = *pbVar1;
        *pbVar1 = bVar15 + in_stack_0000ffda + bVar22;
        *(char *)(iVar18 + iVar9) =
             (*(char *)(iVar18 + iVar9) - (in_stack_0000ffdb - bVar16)) -
             (CARRY1(bVar8,in_stack_0000ffda) || CARRY1(bVar15 + in_stack_0000ffda,bVar22));
        ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f)[iVar9] =
             ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f)[iVar9] & in_stack_0000ffda
        ;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      pbVar1 = pbVar20 + in_BX;
      bVar15 = *pbVar1;
      bVar16 = *pbVar1;
      *pbVar1 = (bVar16 - bVar17) - (bVar8 < bVar17);
      *(char *)(unaff_BP + 0x5a) =
           *(char *)(unaff_BP + 0x5a) + bStack_31 +
           (bVar15 < bVar17 || (byte)(bVar16 - bVar17) < (bVar8 < bVar17));
      pbVar20[in_BX] = pbVar20[in_BX] - bVar17;
      pbVar1 = pbVar20 + in_BX;
      bVar22 = *pbVar1 < bVar17;
      bVar15 = *pbVar1;
      *pbVar1 = *pbVar1 - bVar17;
      iVar18 = in_BX;
      iStack_4 = in_DX;
      iStack_2 = in_DX;
      uStack_12 = pbVar4;
      uStack_e = &iStack_4;
      if (SBORROW1(bVar15,bVar17) == (char)*pbVar1 < '\0') {
        pbVar1 = pbVar20 + in_BX;
        bVar15 = *pbVar1;
        *pbVar1 = *pbVar1 - bVar17;
        pbVar1 = pbVar20 + 0x285e;
        bVar8 = *pbVar1;
        bVar16 = *pbVar1;
        *pbVar1 = bVar16 + 0xb0 + (bVar15 < bVar17);
        pbVar20[in_BX] =
             pbVar20[in_BX] -
             (bVar17 * '\x02' + (0x4f < bVar8 || CARRY1(bVar16 + 0xb0,bVar15 < bVar17)));
        pbVar20 = (byte *)CONCAT11(bVar14,bStack_31);
        iVar18 = CONCAT11(bStack_28,uStack_29);
        in_CX = CONCAT11(bVar27,in_stack_0000ffdb);
        unaff_BP = CONCAT11(uStack_22,bVar28);
        pbVar1 = pbVar20 + iVar18;
        bVar15 = *pbVar1;
        *pbVar1 = *pbVar1 - bStack_27;
        pbVar20[iVar18] = (pbVar20[iVar18] - bStack_27) - (bVar15 < bStack_27);
        bVar8 = bStack_27 - pbVar20[iVar18 + 0x18];
        bVar22 = 0xb1 < bVar27 || CARRY1(bVar27 + 0x4e,bStack_27 < pbVar20[iVar18 + 0x18]);
        pbVar1 = pbVar20 + iVar18;
        bVar15 = *pbVar1 - bVar8;
        cVar25 = *pbVar1 < bVar8 || bVar15 < bVar22;
        *pbVar1 = bVar15 - bVar22;
        uVar12 = 0xc4;
        uStack_e = &iStack_4;
        iVar11 = func_0xf01040bd();
        piVar19 = (int *)CONCAT11(unaff_CS,uVar12);
        iVar9 = iVar11 >> 0xf;
        pbVar20[iVar18 + 0x7f] = pbVar20[iVar18 + 0x7f] + (char)iVar18 + cVar25;
        pbVar1 = pbVar20 + iVar18;
        bVar8 = (byte)(iVar11 >> 0xf);
        bVar22 = *pbVar1 < bVar8;
        bVar15 = *pbVar1;
        *pbVar1 = *pbVar1 - bVar8;
        iVar6 = CONCAT11(bStack_20,bStack_21);
        if (*pbVar1 == 0 || SBORROW1(bVar15,bVar8) != (char)*pbVar1 < '\0') goto code_r0x1040c449;
        pbVar1 = pbVar20 + iVar18;
        bVar16 = (byte)((uint)iVar18 >> 8);
        bVar15 = *pbVar1 + bVar16;
        bVar23 = CARRY1(*pbVar1,bVar16) || CARRY1(bVar15,bVar22);
        *pbVar1 = bVar15 + bVar22;
        *(int *)(iVar6 + -2) = iVar9;
        pbVar1 = pbVar20 + iVar18;
        bVar24 = *pbVar1 < bVar8 || (byte)(*pbVar1 - bVar8) < bVar23;
        *pbVar1 = (*pbVar1 - bVar8) - bVar23;
        pbVar1 = pbVar20;
        pbVar20 = pbVar20 + 1;
        bVar15 = *pbVar1;
        *(int *)(iVar6 + -4) = iVar9;
        pbVar1 = pbVar20 + iVar18;
        bVar22 = *pbVar1 < bVar8 || (byte)(*pbVar1 - bVar8) < bVar24;
        *pbVar1 = (*pbVar1 - bVar8) - bVar24;
        *(undefined2 *)(iVar6 + -6) = CONCAT11((char)((uint)(iVar11 + 1) >> 8),bVar15);
        *(undefined2 *)(iVar6 + -8) = in_CX;
        *(int *)(iVar6 + -10) = iVar9;
        *(int *)(iVar6 + -0xc) = iVar18;
        *(int *)(iVar6 + -0xe) = iVar6 + -4;
        *(int *)(iVar6 + -0x10) = unaff_BP;
        *(int *)(iVar6 + -0x12) = (int)pbVar20;
        bStack_31 = bStack_30;
      }
      in_stack_0000ffcc = (undefined1)iVar18;
      in_stack_0000ffcd = (undefined1)((uint)iVar18 >> 8);
code_r0x1040c449:
      cVar25 = (char)((uint)piVar19 >> 8);
      pbVar1 = pbVar20 + iVar18;
      bVar17 = (byte)((uint)iVar18 >> 8);
      bVar23 = CARRY1(*pbVar1,bVar17) || CARRY1(*pbVar1 + bVar17,bVar22);
      *pbVar1 = *pbVar1 + bVar17 + bVar22;
      iVar6 = CONCAT11(in_stack_0000ffcd,in_stack_0000ffcc);
      pbVar1 = pbVar20 + iVar18;
      bVar14 = (byte)iVar9;
      bVar22 = CARRY1(*pbVar1,bVar14) || CARRY1(*pbVar1 + bVar14,bVar23);
      *pbVar1 = *pbVar1 + bVar14 + bVar23;
      pbVar1 = (byte *)(iVar18 + iVar6);
      bVar23 = *pbVar1 < bVar14 || (byte)(*pbVar1 - bVar14) < bVar22;
      *pbVar1 = (*pbVar1 - bVar14) - bVar22;
      bVar13 = (byte)((uint)pbVar20 >> 8);
      bVar16 = in(0x4c);
      pbVar1 = (byte *)(iVar18 + iVar6);
      bVar22 = *pbVar1 < bVar14 || (byte)(*pbVar1 - bVar14) < bVar23;
      *pbVar1 = (*pbVar1 - bVar14) - bVar23;
      pbVar1 = (byte *)(unaff_BP + 0x18);
      bVar15 = *pbVar1 + (byte)in_CX;
      bVar23 = CARRY1(*pbVar1,(byte)in_CX) || CARRY1(bVar15,bVar22);
      *pbVar1 = bVar15 + bVar22;
      pbVar1 = (byte *)(unaff_BP + iVar6);
      bVar22 = CARRY1(*pbVar1,bVar17) || CARRY1(*pbVar1 + bVar17,bVar23);
      *pbVar1 = *pbVar1 + bVar17 + bVar23;
      pbVar1 = (byte *)(iVar18 + iVar6);
      bVar15 = *pbVar1;
      bVar8 = *pbVar1;
      *pbVar1 = (bVar8 - bVar14) - bVar22;
      *(char *)(iVar18 + iVar6) =
           (*(char *)(iVar18 + iVar6) + -0x4f) -
           (bVar15 < bVar14 || (byte)(bVar8 - bVar14) < bVar22);
      pbVar1 = (byte *)((char *)s_Sound_Files____wav__1058_1053 + unaff_BP);
      bVar15 = *pbVar1;
      *pbVar1 = *pbVar1 + bVar17;
      bVar22 = 0xb0 < (byte)s_Sound_Files____wav__1058_1053[1] ||
               CARRY1(s_Sound_Files____wav__1058_1053[1] + 0x4fU,CARRY1(bVar15,bVar17));
      s_Sound_Files____wav__1058_1053[1] =
           s_Sound_Files____wav__1058_1053[1] + 0x4fU + CARRY1(bVar15,bVar17);
      bVar15 = bVar13 + bVar16;
      bVar8 = bVar15 + bVar22;
      bVar14 = (byte)((uint)in_CX >> 8);
      *(char *)(iVar18 + iVar6) =
           (*(char *)(iVar18 + iVar6) + -0x4f) - (CARRY1(bVar13,bVar16) || CARRY1(bVar15,bVar22));
      bVar22 = *(byte *)(unaff_BP + iVar6 + 0x18) < 0x4f;
      pbVar1 = (byte *)(iVar6 + 0x1852);
      bVar23 = CARRY1(*pbVar1,bVar14) || CARRY1(*pbVar1 + bVar14,bVar22);
      *pbVar1 = *pbVar1 + bVar14 + bVar22;
      pbVar1 = (byte *)(iVar18 + iVar6 + 0x53);
      bVar15 = *pbVar1 + bVar8;
      bVar22 = CARRY1(*pbVar1,bVar8) || CARRY1(bVar15,bVar23);
      *pbVar1 = bVar15 + bVar23;
      pbVar1 = (byte *)(iVar18 + iVar6);
      bVar15 = *pbVar1;
      bVar8 = *pbVar1;
      *pbVar1 = (bVar8 + 0xb1) - bVar22;
      *(char *)(unaff_BP + 0x5a) =
           *(char *)(unaff_BP + 0x5a) + bVar17 + (bVar15 < 0x4f || (byte)(bVar8 + 0xb1) < bVar22);
      *(char *)(iVar18 + iVar6) = *(char *)(iVar18 + iVar6) + -0x4f;
      pbVar1 = (byte *)(iVar18 + iVar6);
      bVar15 = *pbVar1;
      bVar8 = *pbVar1;
      *pbVar1 = *pbVar1 + 0xb1;
      if (SBORROW1(bVar8,'O') == (char)*pbVar1 < '\0') {
        pbVar1 = (byte *)(iVar18 + iVar6);
        bVar15 = *pbVar1;
        *pbVar1 = *pbVar1 + 0xb1;
        pbVar1 = (byte *)(iVar6 + 0x285e);
        bVar16 = *pbVar1;
        bVar8 = *pbVar1;
        *pbVar1 = bVar8 + 0xb0 + (bVar15 < 0x4f);
        *(char *)(iVar18 + iVar6) =
             *(char *)(iVar18 + iVar6) -
             ((0x4f < bVar16 || CARRY1(bVar8 + 0xb0,bVar15 < 0x4f)) + -0x62);
        iVar9 = CONCAT11(uStack_29,bStack_2a);
        pbVar1 = (byte *)(iVar9 + in_BX);
        bVar15 = *pbVar1;
        *pbVar1 = *pbVar1 - bStack_28;
        *(char *)(iVar9 + in_BX) = (*(char *)(iVar9 + in_BX) - bStack_28) - (bVar15 < bStack_28);
        *(char *)(in_BX + 0x1896) =
             *(char *)(in_BX + 0x1896) + cVar25 + (bStack_28 < *(byte *)(iVar9 + in_BX + 0x18));
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      pbVar1 = (byte *)(iVar18 + iVar6);
      bVar16 = *pbVar1;
      bVar8 = *pbVar1;
      *pbVar1 = (bVar8 + 0xb1) - (bVar15 < 0x4f);
      *(char *)(unaff_BP + 0x5a) =
           *(char *)(unaff_BP + 0x5a) + bVar17 +
           (bVar16 < 0x4f || (byte)(bVar8 + 0xb1) < (bVar15 < 0x4f));
      *(char *)(iVar18 + iVar6) = *(char *)(iVar18 + iVar6) + -0x4f;
      pcVar2 = (char *)(iVar18 + iVar6);
      cVar3 = *pcVar2;
      *pcVar2 = *pcVar2 + -0x4f;
      if (SBORROW1(cVar3,'O') == *pcVar2 < '\0') {
        pbVar1 = (byte *)(iVar18 + iVar6);
        bVar15 = *pbVar1;
        *pbVar1 = *pbVar1 + 0xb1;
        pbVar1 = (byte *)(iVar6 + 0x285e);
        bVar16 = *pbVar1;
        bVar8 = *pbVar1;
        *pbVar1 = bVar8 + 0xb0 + (bVar15 < 0x4f);
        *(char *)(iVar18 + iVar6) =
             *(char *)(iVar18 + iVar6) -
             ((0x4f < bVar16 || CARRY1(bVar8 + 0xb0,bVar15 < 0x4f)) + -0x62);
        iVar9 = CONCAT11(bStack_31,bVar14);
        iVar18 = CONCAT11(bStack_2b,uStack_2c);
        pbVar1 = (byte *)(iVar18 + iVar9);
        bVar15 = *pbVar1;
        *pbVar1 = *pbVar1 - bStack_2a;
        *(char *)(iVar18 + iVar9) = (*(char *)(iVar18 + iVar9) - bStack_2a) - (bVar15 < bStack_2a);
        *(byte *)(iVar18 + iVar9) =
             *(byte *)(iVar18 + iVar9) |
             in_stack_0000ffda + bStack_28 + (bStack_2a < *(byte *)(iVar18 + iVar9 + 0x18));
        if (!CARRY1(bStack_2b,bStack_2b) && (bStack_2b & 0x7f) != 0) {
          FUN_1020_008c((undefined2 *)
                        CONCAT13(cVar25,CONCAT12((char)piVar19,*(undefined2 *)(in_BX + 6))));
        }
        if ((*(byte *)(in_BX + 10) & 1) != 0) {
          FUN_1040_2ba0(*(undefined2 *)(in_BX + 6),*(undefined2 *)(in_BX + 8));
        }
        return CONCAT22(*(undefined2 *)(in_BX + 8),*(undefined2 *)(in_BX + 6));
      }
      FUN_1040_2ba0(iVar18,in_CX);
      return CONCAT22(*(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 6));
    }
    pbVar1 = pbVar20 + in_BX;
    bVar15 = *pbVar1;
    *pbVar1 = *pbVar1 - bVar16;
    pbVar1 = pbVar20 + 0x285e;
    bVar13 = *pbVar1;
    bVar14 = *pbVar1 + bVar8;
    *pbVar1 = bVar14 + (bVar15 < bVar16);
    pbVar20[in_BX] =
         pbVar20[in_BX] -
         (bVar16 * '\x02' + (CARRY1(bVar13,bVar8) || CARRY1(bVar14,bVar15 < bVar16)));
    unaff_DI = (byte *)CONCAT11(uStack_14,bStack_15);
    pbVar20 = (byte *)CONCAT11((undefined1)uStack_12,uStack_13);
    unaff_BP = CONCAT11(uStack_10,uStack_12._1_1_);
    in_BX = CONCAT11(bStack_c,uStack_e._1_1_);
    in_CX = CONCAT11(bStack_8,bStack_9);
    pcVar10 = (char *)CONCAT11(bStack_6,bStack_7);
    pbVar1 = pbVar20 + in_BX;
    bVar15 = *pbVar1;
    *pbVar1 = *pbVar1 - bStack_b;
    pbVar20[in_BX] = (pbVar20[in_BX] - bStack_b) - (bVar15 < bStack_b);
    bVar22 = bStack_b < pbVar20[in_BX + 0x18];
    bVar16 = bStack_b - pbVar20[in_BX + 0x18];
    iVar9 = CONCAT11(0x4e,bVar16);
    pbVar1 = pbVar20 + in_BX + 0x70;
    bVar23 = CARRY1(*pbVar1,bStack_8) || CARRY1(*pbVar1 + bStack_8,bVar22);
    *pbVar1 = *pbVar1 + bStack_8 + bVar22;
    pbVar1 = pbVar20 + in_BX;
    bVar15 = *pbVar1;
    bVar8 = *pbVar1 - bVar16;
    bVar22 = *pbVar1 < bVar16 || bVar8 < bVar23;
    *pbVar1 = bVar8 - bVar23;
    pbVar21 = unaff_DI + 1;
    *unaff_DI = bStack_7;
    if (SBORROW1(bVar15,bVar16) != SBORROW1(bVar8,bVar23)) {
      pbVar1 = (byte *)(unaff_BP + 0x1887);
      bVar23 = CARRY1(*pbVar1,uStack_e._1_1_) || CARRY1(*pbVar1 + uStack_e._1_1_,bVar22);
      *pbVar1 = *pbVar1 + uStack_e._1_1_ + bVar22;
      pbVar1 = (byte *)(unaff_BP + -0x43);
      bVar22 = CARRY1(*pbVar1,bStack_7) || CARRY1(*pbVar1 + bStack_7,bVar23);
      *pbVar1 = *pbVar1 + bStack_7 + bVar23;
      bVar8 = (byte)(pcVar10 + 1);
      bVar15 = bVar8 + 0x4e;
      cVar25 = (char)((uint)(pcVar10 + 1) >> 8);
      iVar9 = (int)cVar25 >> 7;
      uVar12 = (undefined1)((uint)(CONCAT11(cVar25,bVar15 + bVar22) + 1) >> 8);
      pbVar20[in_BX + 0x7f] =
           pbVar20[in_BX + 0x7f] + uStack_e._1_1_ + (0xb1 < bVar8 || CARRY1(bVar15,bVar22));
      pbVar1 = pbVar20 + in_BX;
      bVar8 = (byte)iVar9;
      bVar23 = *pbVar1 < bVar8;
      bVar15 = *pbVar1;
      *pbVar1 = *pbVar1 - bVar8;
      if (*pbVar1 != 0 && SBORROW1(bVar15,bVar8) == (char)*pbVar1 < '\0') {
        pbVar1 = pbVar20 + in_BX;
        bVar22 = CARRY1(*pbVar1,bStack_c) || CARRY1(*pbVar1 + bStack_c,bVar23);
        *pbVar1 = *pbVar1 + bStack_c + bVar23;
        goto LAB_1040_c322_1;
      }
      pbVar1 = pbVar20 + in_BX;
      bVar22 = CARRY1(*pbVar1,bStack_c) || CARRY1(*pbVar1 + bStack_c,bVar23);
      *pbVar1 = *pbVar1 + bStack_c + bVar23;
      pcVar10 = (char *)*(int *)CONCAT11(bStack_15,bStack_16);
      pbVar1 = pbVar20 + in_BX;
      bVar23 = CARRY1(*pbVar1,bVar8) || CARRY1(*pbVar1 + bVar8,bVar22);
      *pbVar1 = *pbVar1 + bVar8 + bVar22;
      *(int *)CONCAT11(bStack_15,bStack_16) = 0x1888;
      pbVar1 = pbVar20 + unaff_BP;
      bVar24 = CARRY1(*pbVar1,bStack_8) || CARRY1(*pbVar1 + bStack_8,bVar23);
      *pbVar1 = *pbVar1 + bStack_8 + bVar23;
      in_BX = *(int *)(pbVar20 + in_BX);
      pbVar1 = (byte *)(unaff_BP + -0x75);
      bVar15 = *pbVar1 + (cVar25 >> 7);
      bVar22 = CARRY1(*pbVar1,cVar25 >> 7) || CARRY1(bVar15,bVar24);
      *pbVar1 = bVar15 + bVar24;
      pbVar7 = (byte *)CONCAT11(bStack_27,bStack_28);
      piVar19 = (int *)CONCAT11(in_stack_0000ffdd,in_stack_0000ffdc);
      goto code_r0x1040c308;
    }
    pbVar1 = pbVar20 + in_BX + -0x78;
    bVar15 = *pbVar1;
    bVar8 = *pbVar1;
    *pbVar1 = bVar8 + bStack_8 + bVar22;
    pbVar20[in_BX] =
         (pbVar20[in_BX] - bVar16) - (CARRY1(bVar15,bStack_8) || CARRY1(bVar8 + bStack_8,bVar22));
    bVar22 = bStack_9 < pbVar21[unaff_BP + 0x1018];
    bVar15 = bStack_9 - pbVar21[unaff_BP + 0x1018];
    in_CX = CONCAT11(bStack_8,bVar15);
    if (!bVar22 && bVar15 != 0) goto code_r0x1040c308;
    pbVar1 = pbVar20 + in_BX;
    bVar23 = *pbVar1 < bVar16 || (byte)(*pbVar1 - bVar16) < bVar22;
    *pbVar1 = (*pbVar1 - bVar16) - bVar22;
    pbVar1 = pbVar20 + in_BX;
    bVar16 = *pbVar1;
    bVar8 = *pbVar1;
    *pbVar1 = (bVar8 + 0xb1) - bVar23;
    iVar9 = 0x4e50;
    if (0x4e < bVar16 && bVar23 <= (byte)(bVar8 + 0xb1)) break;
    pbVar1 = pbVar20 + in_BX + 0x2853;
    bVar23 = CARRY1(*pbVar1,bStack_c) || 0xfe < (byte)(*pbVar1 + bStack_c);
    *pbVar1 = *pbVar1 + bStack_c + 1;
  } while( true );
  pbVar1 = (byte *)((char *)s_Sound_Files____wav__1058_1053 + unaff_BP);
  bVar8 = *pbVar1;
  *pbVar1 = *pbVar1 + bStack_c;
  bVar22 = 0xaf < (byte)s_Sound_Files____wav__1058_1053[1] ||
           CARRY1(s_Sound_Files____wav__1058_1053[1] + 0x50U,CARRY1(bVar8,bStack_c));
  s_Sound_Files____wav__1058_1053[1] =
       s_Sound_Files____wav__1058_1053[1] + 0x50U + CARRY1(bVar8,bStack_c);
  bVar16 = bStack_6 + bStack_7 + bVar22;
  pbVar20[in_BX] =
       (pbVar20[in_BX] + 0xb0) - (CARRY1(bStack_6,bStack_7) || CARRY1(bStack_6 + bStack_7,bVar22));
  pbVar1 = pbVar20 + 0x1852;
  bVar23 = CARRY1(*pbVar1,bStack_8) || CARRY1(*pbVar1 + bStack_8,pbVar20[unaff_BP + 0x18] < 0x50);
  *pbVar1 = *pbVar1 + bStack_8 + (pbVar20[unaff_BP + 0x18] < 0x50);
  pbVar1 = pbVar20 + in_BX + 0x53;
  bVar8 = *pbVar1 + bVar16;
  bVar22 = CARRY1(*pbVar1,bVar16) || CARRY1(bVar8,bVar23);
  *pbVar1 = bVar8 + bVar23;
  bStack_16 = bVar15;
  bStack_15 = bStack_8;
  goto code_r0x1040c2b4;
}


