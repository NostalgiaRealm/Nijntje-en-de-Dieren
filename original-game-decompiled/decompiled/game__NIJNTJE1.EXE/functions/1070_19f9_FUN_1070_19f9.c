
/* ==== FUN_1070_19f9 @ 1070:19f9 ==== 
 * signature: uint * __cdecl16far FUN_1070_19f9(uint * param_1, uint * param_2, uint * param_3_00, uint * param_4, uint * param_5, uint * param_6, uint * param_7, uint * param_8, uint * param_9, uint * param_10, uint * param_11, undefined2 param_12, uint * param_13, uint * param_14, uint * param_15, uint * param_16)
 * body: 1070:0000-1070:010d;1070:0117-1070:0139;1070:0146-1070:0411;1070:19f9-1070:1a26;1070:1a39-1070:1a77;1070:1f17-1070:1f73;1070:2bcf-1070:2bd1;1070:2db0-1070:2db2;1070:2e5e-1070:2e61
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x10700482) overlaps instruction at (ram,0x10700480)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10700073) */
/* WARNING: Removing unreachable block (ram,0x10700450) */
/* WARNING: Removing unreachable block (ram,0x10700451) */
/* WARNING: Variable defined which should be unmapped: param_1 */
/* WARNING: Removing unreachable block (ram,0x10700029) */
/* WARNING: Removing unreachable block (ram,0x107016de) */

uint * __cdecl16far
FUN_1070_19f9(uint *param_1,uint *param_2,uint *param_3_00,uint *param_4,uint *param_5,uint *param_6
             ,uint *param_7,uint *param_8,uint *param_9,uint *param_10,uint *param_11,
             undefined2 param_12,uint *param_13,uint *param_14,uint *param_15,uint *param_16)

{
  uint uVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  uint uVar4;
  ulong uVar5;
  code *pcVar6;
  undefined2 *puVar7;
  byte bVar8;
  char cVar9;
  undefined1 uVar10;
  byte in_AL;
  byte bVar11;
  byte bVar12;
  char cVar19;
  uint uVar13;
  int *piVar14;
  undefined1 extraout_AH;
  int iVar15;
  uint *puVar16;
  byte bVar20;
  uint *puVar17;
  undefined1 extraout_AH_00;
  uint uVar18;
  undefined1 extraout_AH_01;
  uint *puVar21;
  uint *puVar22;
  undefined2 in_CX;
  undefined1 *puVar23;
  int iVar24;
  uint *puVar25;
  uint *puVar26;
  byte bVar27;
  uint *in_EBP;
  undefined1 *puVar28;
  uint *unaff_SI;
  undefined1 *puVar29;
  uint *puVar30;
  byte *pbVar31;
  byte *pbVar32;
  uint *puVar33;
  uint *in_EDI;
  undefined1 *puVar34;
  undefined2 uVar35;
  undefined2 uVar36;
  uint *unaff_ES;
  uint unaff_SS;
  uint uVar37;
  int iVar38;
  undefined2 in_GS;
  byte bVar39;
  bool bVar40;
  bool bVar41;
  char in_AF;
  bool bVar42;
  bool bVar43;
  undefined1 uVar44;
  bool bVar45;
  undefined4 *puVar46;
  undefined1 *puVar47;
  char *pcVar48;
  uint *puVar49;
  undefined4 uVar50;
  uint *in_stack_00000000;
  uint *in_stack_00000002;
  byte *pbVar51;
  byte abStack_118 [228];
  undefined2 uStack_34;
  undefined2 uStack_32;
  uint auStack_1e [3];
  uint *in_stack_0000fff4;
  undefined1 in_stack_0000fff6;
  undefined1 in_stack_0000fff7;
  byte in_stack_0000fff8;
  undefined1 in_stack_0000fff9;
  byte bVar52;
  byte in_stack_0000fffa;
  undefined1 uVar53;
  undefined1 in_stack_0000fffb;
  undefined1 uVar54;
  undefined1 uVar55;
  byte in_stack_0000fffc;
  undefined1 uVar56;
  undefined1 uVar57;
  byte in_stack_0000fffd;
  undefined1 in_stack_0000fffe;
  undefined1 in_stack_0000ffff;
  char cVar58;
  
  puVar17 = (uint *)in_EBP;
  bVar11 = in_AL & 0xdf;
  bVar8 = (byte)((uint)in_CX >> 8);
  puVar21 = (uint *)(CONCAT11(bVar8,in_AL) & 0xffdf);
  iVar15 = 1;
  uVar18 = puVar17[-2];
  if (puVar17[3] < uVar18) goto LAB_1070_1a3b;
  puVar17[-2] = puVar17[-2] + 1;
  uVar50 = *(undefined4 *)(puVar17 + 4);
  uVar37 = (uint)((ulong)uVar50 >> 0x10);
  unaff_SI = (uint *)((int)uVar50 + uVar18 * 8);
  puVar16 = (uint *)*unaff_SI;
  puVar25 = (uint *)unaff_SI[1];
  puVar49 = (uint *)CONCAT22(puVar25,puVar16);
  bVar39 = (byte)unaff_SI[2];
  bVar40 = false;
  puVar26 = (uint *)((uint)bVar39 * 2);
  bVar42 = false;
  bVar45 = false;
  bVar43 = bVar39 == 0;
  bVar41 = (POPCOUNT((uint)puVar26 & 0xff) & 1U) == 0;
  bVar12 = (byte)puVar16;
  bVar20 = (byte)((uint)puVar16 >> 8);
  bVar27 = (byte)((uint)puVar26 >> 8);
  puVar22 = (uint *)in_EDI;
  bVar52 = (byte)unaff_ES;
  uVar44 = (undefined1)((uint)unaff_ES >> 8);
  uVar53 = (undefined1)((ulong)uVar50 >> 0x10);
  uVar55 = (undefined1)unaff_SS;
  uVar57 = (undefined1)(unaff_SS >> 8);
  cVar9 = (char)puVar25;
  cVar58 = (char)((uint)puVar25 >> 8);
  puVar33 = in_EDI;
  switch(bVar39) {
  case 0:
    while (cVar9 = (char)puVar21, cVar9 != 'D') {
      if (cVar9 == 'U') goto code_r0x10701a78;
      if (cVar9 == 'X') {
        puVar17 = (uint *)FUN_1070_1a7b();
        return puVar17;
      }
switchD_1070_1a22_caseD_1:
      iVar15 = 0;
LAB_1070_1a3b:
      puVar17 = (uint *)in_EBP;
      uVar37 = puVar17[-1];
      puVar49 = (uint *)FUN_1070_0c72(puVar17[7] - puVar17[-6],(undefined1 *)puVar17[-6],puVar17[8],
                                      iVar15);
    }
    if ((long)puVar49 < 0) {
      FUN_1070_1a78();
      *(byte *)((int)unaff_SI + -1) = 0x2d;
      return (uint *)CONCAT11(extraout_AH_00,0x2d);
    }
code_r0x10701a78:
    puVar21 = (uint *)in_EBP;
    puVar17 = puVar21 + -0x12;
    do {
      uVar37 = (uint)((ulong)puVar49 >> 0x10);
      uVar18 = uVar37 / 10;
      uVar5 = (ulong)uVar37 % 10 << 0x10 | (ulong)puVar49 & 0xffff;
      puVar33 = (uint *)(uVar5 / 10);
      puVar16 = (uint *)puVar33;
      puVar49 = (uint *)CONCAT22(uVar18,puVar16);
      cVar9 = (char)(uVar5 % 10);
      bVar11 = cVar9 + 0x30;
      if (0x39 < bVar11) {
        bVar11 = cVar9 + 0x37;
      }
      puVar17 = (uint *)((int)puVar17 + -1);
      *(byte *)puVar17 = bVar11;
    } while (puVar16 != (uint *)0x0 || uVar18 != 0);
    puVar23 = (undefined1 *)((int)puVar21 + (-0x24 - (int)puVar17));
    puVar28 = (undefined1 *)puVar21[-4];
    if ((undefined1 *)0xf < puVar28) {
      return puVar16;
    }
    iVar15 = (int)puVar28 - (int)puVar23;
    if (puVar23 <= puVar28 && iVar15 != 0) {
      puVar16 = (uint *)CONCAT11((char)((ulong)puVar33 >> 8),0x30);
      do {
        puVar17 = (uint *)((int)puVar17 + -1);
        *(byte *)puVar17 = 0x30;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    return puVar16;
  case 1:
  case 7:
  case 8:
    goto switchD_1070_1a22_caseD_1;
  case 2:
    if (bVar11 != 0x53) goto switchD_1070_1a22_caseD_1;
    return puVar16;
  case 3:
    bVar8 = 0;
    if ((bVar11 == 0x47) || (bVar8 = 1, bVar11 == 0x45)) {
      uVar37 = puVar17[-4];
      uVar18 = 3;
      if (0x12 < uVar37) {
        uVar37 = 0xf;
      }
    }
    else {
      bVar8 = 2;
      if ((bVar11 != 0x46) && (bVar8 = 3, bVar11 != 0x4e)) {
        unaff_SI = puVar16;
        if (bVar11 != 0x4d) goto switchD_1070_1a22_caseD_1;
        bVar8 = 4;
      }
      uVar37 = 0x12;
      uVar18 = puVar17[-4];
      if ((0x12 < uVar18) && (uVar18 = 2, bVar11 == 0x4d)) {
        uVar18 = (uint)*(byte *)&DAT_1078_17cc;
      }
    }
    auStack_1e[2] = 0x1070;
    auStack_1e[1] = 0x1b97;
    puVar17 = (uint *)switchD_1070:1a22::caseD_b6
                                (uVar18,uVar37,bVar8,*puVar16,puVar16[1],puVar16[2],puVar16[3],
                                 puVar16[4],
                                 (undefined1 *)CONCAT13(uVar57,CONCAT12(uVar55,puVar17 + -0x1a)));
    return puVar17;
  case 4:
    if (bVar11 != 0x53) goto switchD_1070_1a22_caseD_1;
    puVar21 = (uint *)CONCAT11(bVar20,(byte)*puVar16);
    if ((uint)(byte)*puVar16 <= puVar17[-4]) {
      return puVar21;
    }
    return puVar21;
  case 5:
    if (bVar11 != 0x50) goto switchD_1070_1a22_caseD_1;
    puVar17[-4] = 8;
    FUN_1070_1a7b();
    *(uint *)((int)unaff_SI + -1) = *unaff_SI;
    puVar17 = (uint *)unaff_SI[1];
    *(uint *)((int)unaff_SI + 1) = (uint)puVar17;
    *(byte *)((int)unaff_SI + 3) = 0x3a;
    return puVar17;
  case 6:
    if (bVar11 != 0x53) goto switchD_1070_1a22_caseD_1;
    uVar18 = puVar17[-4];
    if (uVar18 != 0) {
      do {
        if (uVar18 == 0) {
          return (uint *)((uint)bVar20 << 8);
        }
        uVar18 = uVar18 - 1;
        puVar33 = puVar16;
        puVar16 = (uint *)((int)puVar16 + 1);
      } while ((byte)*puVar33 != 0);
    }
    return (uint *)((uint)bVar20 << 8);
  case 9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 10:
  case 0x9c:
  case 0xb4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf:
  case 0xa1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x10:
    bVar42 = (int)(ZEXT24(puVar16) * (ulong)puVar22[2] >> 0x10) != 0;
    pcVar6 = (code *)swi(0x21);
    puVar21 = (uint *)(*pcVar6)();
    if (bVar42) {
      *(uint *)&DAT_1078_0c8c = (uint)puVar21;
      puVar7 = *(undefined2 **)(puVar17 + 3);
      if ((int)((ulong)puVar7 >> 0x10) != 0 || (undefined2 *)puVar7 != (undefined2 *)0x0) {
        puVar21 = (uint *)0x0;
        *puVar7 = 0;
      }
    }
    else {
      puVar21 = (uint *)((uint)puVar21 / ((uint *)in_EDI)[2]);
      puVar33 = *(uint **)(puVar17 + 3);
      if ((int)((ulong)puVar33 >> 0x10) == 0 && (uint *)puVar33 == (uint *)0x0) {
        if (puVar21 != (uint *)puVar17[5]) {
          *(undefined2 *)&DAT_1078_0c8c = param_1;
        }
      }
      else {
        *puVar33 = (uint)puVar21;
      }
    }
    return puVar21;
  case 0x11:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x12:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x13:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x15:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x18:
    uVar36 = (undefined2)((ulong)*(byte **)(puVar17 + 3) >> 0x10);
    pbVar31 = (byte *)*(byte **)(puVar17 + 3);
    if (puVar21 != (uint *)0x0) {
      do {
        while( true ) {
          pbVar51 = pbVar31;
          pbVar31 = pbVar31 + 1;
          bVar11 = *pbVar51;
          uVar44 = (undefined1)((uint)puVar16 >> 8);
          if ((bVar11 != 0x27) && (bVar11 != 0x22)) break;
          puVar16 = (uint *)((uint)bVar11 << 8);
          while( true ) {
            pbVar51 = pbVar31;
            pbVar31 = pbVar31 + 1;
            bVar11 = *pbVar51;
            bVar8 = (byte)((uint)puVar16 >> 8);
            puVar16 = (uint *)CONCAT11(bVar8,bVar11);
            if (bVar11 == bVar8) break;
            puVar16 = (uint *)CONCAT11(bVar8,bVar11);
            if (bVar11 == 0) goto LAB_1070_1f97;
          }
        }
        puVar16 = (uint *)CONCAT11(uVar44,bVar11);
        if (bVar11 == 0) goto LAB_1070_1f97;
      } while ((bVar11 != 0x3b) || (puVar21 = (uint *)((int)puVar21 + -1), puVar21 != (uint *)0x0));
      bVar11 = *pbVar31;
      puVar16 = (uint *)CONCAT11(uVar44,bVar11);
      if ((bVar11 != 0) && (bVar11 != 0x3b)) {
        return puVar16;
      }
    }
LAB_1070_1f97:
    return (uint *)CONCAT11((char)((uint)puVar16 >> 8),*(undefined1 *)puVar17[3]);
  case 0x1a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1c:
    goto switchD_1070_1a22_caseD_1c;
  case 0x1d:
    puVar17 = (uint *)FUN_1070_0f02();
    return puVar17;
  case 0x1e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1f:
    iVar15 = GLOBALENTRYHANDLE();
    puVar21 = (uint *)0x0;
    if (iVar15 != 0) {
      puVar17[-0x9c] = 0x114;
      puVar17[-0x9b] = 0;
      iVar15 = MODULEFINDHANDLE();
      puVar21 = (uint *)0x0;
      if (iVar15 != 0) {
        puVar21 = puVar17 + -0x11c;
        pcVar48 = FUN_1070_0b72('\\',(char *)CONCAT13(uVar57,CONCAT12(uVar55,puVar17 + -0x93)));
        FUN_1070_0b99((byte *)CONCAT13((char)((ulong)pcVar48 >> 0x18),
                                       CONCAT12((char)((ulong)pcVar48 >> 0x10),(char *)pcVar48 + 1))
                      ,(byte *)CONCAT13(uVar57,CONCAT12(uVar55,puVar21)));
        FUN_1070_341e(0x4f,*(byte **)(puVar17 + 4),(byte *)CONCAT13(uVar57,CONCAT12(uVar55,puVar21))
                     );
        bVar11 = (byte)puVar17[-6];
        puVar21 = (uint *)CONCAT11(extraout_AH,bVar11);
        if ((bVar11 != 0) && (bVar11 < 4)) {
          puVar21 = (uint *)puVar17[-5];
          **(undefined2 **)(puVar17 + 2) = puVar21;
        }
      }
    }
    return puVar21;
  case 0x20:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x21:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x22:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x23:
  case 0x74:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x24:
    goto switchD_1070_1a22_caseD_24;
  case 0x25:
    return puVar16;
  case 0x26:
  case 0x76:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x27:
  case 0x48:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x28:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x29:
  case 0xbd:
  case 0xc0:
    goto switchD_1070_1a22_caseD_29;
  case 0x2a:
  case 0xb9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2e:
    do {
      uVar18 = (uint)puVar25 & 1;
      puVar25 = (uint *)((uint)puVar25 >> 1);
      puVar16 = (uint *)(CONCAT12(uVar18 != 0,puVar16) >> 1);
      puVar21 = (uint *)((int)puVar21 + -1);
    } while (puVar21 != (uint *)0x0);
    return puVar16;
  case 0x2f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x30:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x31:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x33:
    *(byte *)(unaff_SI + 0x327) = (byte)unaff_SI[0x327] ^ bVar11;
    *(undefined1 **)0xc6e = &stack0xfff6;
    FUN_1070_31e7();
                    /* WARNING: Could not recover jumptable at 0x107030d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar17 = (uint *)(*(code *)(ulong)((uint *)in_EDI)[2])();
    return puVar17;
  case 0x34:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x35:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x36:
  case 0x8c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x37:
    uVar50 = FUN_1070_37eb((int *)CONCAT13(uVar57,CONCAT12(uVar55,puVar22)),
                           (byte *)CONCAT22(in_stack_00000002,in_stack_00000000));
    puVar17[-2] = (uint)uVar50;
    puVar17[-1] = (uint)((ulong)uVar50 >> 0x10);
    if (puVar17[-3] != 0) {
      uVar18 = puVar17[4];
      puVar17[-2] = puVar17[3];
      puVar17[-1] = uVar18;
    }
    return (uint *)puVar17[-2];
  case 0x38:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x39:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3a:
    **(uint **)(puVar17 + -2) = puVar17[3];
    puVar17[-2] = puVar17[-2] + 2;
    return (uint *)puVar17[-2];
  case 0x3b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3f:
  case 0x94:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x40:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x41:
    goto switchD_1070_1a22_caseD_41;
  case 0x42:
    goto switchD_1070_1a22_caseD_42;
  case 0x43:
    return puVar16;
  case 0x44:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x45:
    goto code_r0x1070030c;
  case 0x46:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x47:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x49:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4c:
  case 0x5e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4e:
  case 0xbe:
  case 0xc9:
    *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar12;
    break;
  case 0x4f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x50:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x51:
    *(byte *)puVar22 = (byte)*unaff_SI;
    goto LAB_1070_12f0;
  case 0x52:
  case 0x7f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x53:
  case 0x80:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x54:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x55:
    puVar47 = *(undefined1 **)(puVar26 + 5);
    puVar28 = (undefined1 *)puVar47;
    uVar5 = *(ulong *)(puVar26 + 3);
    puVar34 = (undefined1 *)(uVar5 & 0xffff);
    for (uVar18 = puVar26[2]; uVar18 != 0; uVar18 = uVar18 - 1) {
      puVar23 = (undefined1 *)puVar34;
      puVar34 = (undefined1 *)ZEXT24(puVar23 + 1);
      puVar2 = puVar28;
      puVar28 = puVar28 + 1;
      *puVar23 = *puVar2;
    }
    return puVar16;
  case 0x56:
    iVar15 = CONCAT11(bVar20,bVar12 | (byte)puVar26[-0xc]);
    uVar50 = CONCAT22(puVar25,iVar15);
    puVar33 = (uint *)((int)puVar26 + (int)unaff_SI);
    *puVar33 = *puVar33 + iVar15;
    uVar44 = *puVar33 == 0;
    while( true ) {
      iVar15 = (int)((ulong)uVar50 >> 0x10);
      in_EDI = (uint *)ZEXT24(in_stack_00000002);
      if ((bool)uVar44) break;
      do {
        in_stack_00000002 = (uint *)((byte *)((int)puVar26 + (int)(uint *)in_EDI) + 5);
        iVar15 = iVar15 + -1;
        if (iVar15 == 0) {
          do {
            puVar33 = in_stack_00000000 + -10;
            uVar37 = (uint)((ulong)*(uint **)puVar33 >> 0x10);
            in_stack_00000000 = (uint *)*(uint **)puVar33;
            if (uVar37 == 0 && in_stack_00000000 == (uint *)0x0) {
              return (uint *)0x0;
            }
            piVar14 = (int *)in_stack_00000000[-0xf];
          } while (piVar14 == (int *)0x0);
          iVar15 = *piVar14;
          in_stack_00000002 = (uint *)(piVar14 + 2);
        }
        in_EDI = (uint *)ZEXT24(in_stack_00000002);
        puVar26 = (uint *)CONCAT11((char)((uint)puVar26 >> 8),(byte)in_stack_00000002[2]);
      } while ((byte)in_stack_00000002[2] != (byte)((ulong)uVar50 >> 8));
      uVar44 = (int)*(undefined4 *)((uint *)in_EBP + 5) == -1;
      uVar50 = FUN_1070_3c03();
    }
    puVar16 = (uint *)((uint *)in_EBP)[3];
    goto code_r0x10703bf9;
  case 0x57:
  case 0x5a:
  case 0x66:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x58:
    bVar40 = 0x8f < bVar12;
    puVar16 = (uint *)(uint)(byte)(bVar12 + 0x70);
  case 0x69:
    puVar33 = (uint *)((int)puVar26 + (int)puVar22) + 0x380a;
    uVar18 = *puVar33;
    bVar39 = (byte)puVar16;
    bVar8 = (byte)*puVar33 + bVar39;
    *(byte *)puVar33 = bVar8 + bVar40;
    *(byte *)((int)puVar17 + (int)unaff_SI) =
         *(byte *)((int)puVar17 + (int)unaff_SI) + bVar11 +
         (CARRY1((byte)uVar18,bVar39) || CARRY1(bVar8,bVar40));
    goto LAB_1070_017a;
  case 0x59:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x60:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x61:
    puVar17[-3] = (uint)**(byte **)(puVar17 + 3);
    uVar18 = 0;
    if ((int)puVar17[-3] < 2) {
LAB_1070_0726:
      uVar44 = (undefined1)(uVar18 >> 8);
      *(undefined1 *)((int)puVar17 + -1) = 1;
    }
    else {
      puVar17[-2] = 2;
      while( true ) {
        bVar11 = *(byte *)((int)*(undefined4 *)(puVar17 + 3) + puVar17[-2]);
        uVar44 = (undefined1)(puVar17[-2] >> 8);
        if ((bVar11 < 0x30) ||
           ((0x39 < bVar11 &&
            ((bVar11 < 0x41 ||
             (((0x5a < bVar11 && (bVar11 != 0x5f)) && ((bVar11 < 0x61 || (0x7a < bVar11))))))))))
        break;
        uVar18 = puVar17[-2];
        if (uVar18 == puVar17[-3]) goto LAB_1070_0726;
        puVar17[-2] = puVar17[-2] + 1;
      }
    }
    return (uint *)CONCAT11(uVar44,*(undefined1 *)((int)puVar17 + -1));
  case 0x62:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 99:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 100:
    return puVar16;
  case 0x65:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x67:
    for (; puVar21 != (uint *)0x0; puVar21 = (uint *)((int)puVar21 + -1)) {
      puVar33 = unaff_SI;
      unaff_SI = (uint *)((int)unaff_SI + 1);
      bVar11 = (byte)*puVar33;
      uVar44 = (undefined1)((uint)puVar16 >> 8);
      puVar16 = (uint *)CONCAT11(uVar44,bVar11);
      if ((0x40 < bVar11) && (bVar11 < 0x5b)) {
        puVar16 = (uint *)CONCAT11(uVar44,bVar11 + 0x20);
      }
      puVar17 = (uint *)in_EDI;
      in_EDI = (uint *)ZEXT24((byte *)((int)puVar17 + 1));
      *(byte *)puVar17 = (byte)puVar16;
    }
    return puVar16;
  case 0x68:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6b:
    return puVar16;
  case 0x6c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6d:
  case 0xbc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x70:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x71:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x72:
    goto switchD_1070_1a22_caseD_72;
  case 0x73:
    goto switchD_1070_1a22_caseD_73;
  case 0x75:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x77:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x78:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x79:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7a:
    *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar12;
    *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar12;
    *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + cVar9;
    goto LAB_1070_034c_1;
  case 0x7b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7d:
    *(byte *)((uint *)((int)puVar26 + (int)puVar22) + 0x5b3) =
         (byte)((uint *)((int)puVar26 + (int)puVar22))[0x5b3] + bVar20;
    uVar18 = *(uint *)&DAT_1078_0b68;
    puVar17[-2] = (uint)puVar16;
    puVar17[-1] = uVar18;
    puVar7 = *(undefined2 **)(puVar17 + -2);
    uVar36 = ((undefined2 *)puVar7)[1];
    *(undefined2 *)&DAT_1078_0b66 = *puVar7;
    *(undefined2 *)&DAT_1078_0b68 = uVar36;
    uVar35 = (undefined2)((ulong)*(undefined4 *)(puVar17 + -2) >> 0x10);
    iVar15 = (int)*(undefined4 *)(puVar17 + -2);
    uVar36 = *(undefined2 *)(iVar15 + 6);
    *(undefined2 *)&DAT_1078_0c80 = *(undefined2 *)(iVar15 + 4);
    *(undefined2 *)&DAT_1078_0c82 = uVar36;
    unaff_ES = (uint *)((ulong)*(uint **)(puVar17 + -2) >> 0x10);
    puVar21 = (uint *)*(uint **)(puVar17 + -2);
    goto code_r0x10700478;
  case 0x7e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x81:
    goto switchD_1070_1a22_caseD_81;
  case 0x83:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x84:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x85:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x86:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x87:
    *(char *)0x400b = *(char *)0x400b + cVar58;
    puVar17 = (uint *)FUN_1070_3c6d();
    return puVar17;
  case 0x88:
    goto switchD_1070_1a22_caseD_88;
  case 0x8a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8e:
    return puVar16;
  case 0x90:
  case 0x9a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x91:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x92:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x93:
    goto switchD_1070_1a22_caseD_93;
  case 0x95:
code_r0x10703bf9:
    return (uint *)((int)puVar16 + *(uint *)in_EDI);
  case 0x96:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x97:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x98:
    *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar12;
    *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar12;
    *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar12;
switchD_1070_1a22_caseD_72:
    *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar12;
switchD_1070_1a22_caseD_29:
    puVar16 = (uint *)CONCAT11(bVar20,bVar12 & (byte)*(uint *)((int)puVar26 + (int)unaff_SI));
    puVar33 = (uint *)((int)puVar26 + (int)puVar22);
    bVar42 = SCARRY1((byte)*puVar33,bVar27);
    *(byte *)puVar33 = (byte)*puVar33 + bVar27;
switchD_1070_1a22_caseD_1c:
    if (!bVar42) goto switchD_1070_1a22_caseD_93;
    goto code_r0x10700022;
  case 0x9b:
    while( true ) {
      puVar25 = (uint *)((int)puVar25 + -1);
      if (puVar25 == (uint *)0x0) {
        return puVar16;
      }
      puVar21 = (uint *)((int)puVar21 + 1);
      if (puVar21 == (uint *)0x0) break;
      puVar17 = (uint *)in_EDI;
      in_EDI = (uint *)ZEXT24((byte *)((int)puVar17 + 1));
      *(byte *)puVar17 = bVar12;
    }
    do {
      puVar17 = (uint *)in_EDI;
      bVar11 = FUN_1070_1cf5();
      in_EDI = (uint *)ZEXT24((byte *)((int)puVar17 + 1));
      *(byte *)puVar17 = bVar11;
      puVar25 = (uint *)((int)puVar25 + -1);
    } while (puVar25 != (uint *)0x0);
    return (uint *)CONCAT11(extraout_AH_01,bVar11);
  case 0x9d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9f:
    FUN_1070_216d((int)puVar25,(uint)in_stack_00000000,
                  CONCAT24(param_2,(uint *)CONCAT22(param_1,in_stack_00000002)),(int)param_3_00,
                  (uint)param_4,(uint *)CONCAT22(param_6,param_5));
    uVar18 = puVar17[-0x14];
    if (((uVar18 != 0x8000) && (uVar18 != 0x7fff)) &&
       (((int)uVar18 < 0x13 || ((char)puVar17[-1] != '\0')))) {
      bVar42 = *(char *)((int)puVar17 + -0x25) == '\0';
      if (!bVar42) {
LAB_1070_1f6b:
        puVar17 = (uint *)FUN_1070_2058();
        return puVar17;
      }
      switchD_1070:1a22::caseD_18();
      if (!bVar42) {
        if (unaff_SI != (uint *)puVar17[-3]) {
          FUN_1070_1fb1();
        }
        goto LAB_1070_1f6b;
      }
    }
    param_5 = (uint *)puVar17[10];
    param_4 = (uint *)puVar17[9];
    param_3_00 = (uint *)puVar17[8];
    param_2 = (uint *)puVar17[7];
    param_1 = (uint *)puVar17[6];
    in_stack_00000002 = (uint *)puVar17[5];
  case 0xdf:
    puVar17 = (uint *)switchD_1070:1a22::caseD_b6
                                (0,0xf,0,in_stack_00000000,in_stack_00000002,param_1,(int)param_2,
                                 (uint)param_3_00,(undefined1 *)CONCAT22(param_5,param_4));
    return puVar17;
  case 0xa0:
    uVar18 = in(puVar25);
    *puVar22 = uVar18;
    ((uint *)((int)puVar26 + (int)unaff_SI))[1] =
         (uint)(((uint *)((int)puVar26 + (int)unaff_SI))[1] + (int)puVar17);
    in_stack_0000fffe = 0x68;
    in_stack_0000ffff = 5;
    pbVar51 = (byte *)((int)((int)puVar26 + (int)(puVar22 + 1)) + 0x4d);
    *pbVar51 = *pbVar51 & bVar12;
    puVar28 = (undefined1 *)((int)puVar17 + -1);
    pbVar31 = (byte *)((int)(puVar22 + 1) + *(int *)(puVar28 + (int)unaff_SI));
    uVar36 = in(puVar25);
    *(undefined2 *)pbVar31 = uVar36;
    uVar36 = in(puVar25);
    *(undefined2 *)(pbVar31 + 2) = uVar36;
    puVar17 = (uint *)&stack0xfff8;
    pbVar51 = (byte *)CONCAT22(unaff_SS,abStack_118);
    FUN_1070_0d86(&UNK_1070_0ed1,0xb6f,uVar37,0xb6a,uVar37,pbVar51);
    FUN_1070_341e(7,(byte *)CONCAT22(uVar37,(byte *)0x17c0),pbVar51);
    uVar10 = GETPROFILEINT(0x1070,0,0xb79,uVar37,0xb6a);
    *(undefined1 *)&DAT_1078_17c8 = uVar10;
    uVar10 = GETPROFILEINT(0xa0,0,0x83,uVar37,0xb6a);
    *(undefined1 *)&DAT_1078_17c9 = uVar10;
    uVar10 = FUN_1070_0dc3(0x2c,0xb8c,uVar37,0xb6a);
    *(undefined1 *)&DAT_1078_17ca = uVar10;
    uVar10 = FUN_1070_0dc3(0x2e,0xb96,uVar37,0xb6a);
    *(undefined1 *)&DAT_1078_17cb = uVar10;
    uVar10 = GETPROFILEINT(0x70,2,0xb9f,uVar53,0xb6a);
    *(undefined1 *)&DAT_1078_17cc = uVar10;
    uVar10 = FUN_1070_0dc3(0x2f,0xbab,uVar37,0xb6a);
    *(undefined1 *)&DAT_1078_17cd = uVar10;
    puVar21 = puVar17 + -0x88;
    uVar18 = unaff_SS;
    FUN_1070_0d86(&UNK_1070_0ed2,0xbb1,uVar37,0xb6a,uVar37,(undefined1 *)CONCAT22(unaff_SS,puVar21))
    ;
    FUN_1070_341e(0xf,(byte *)CONCAT22(uVar37,(byte *)0x17ce),(byte *)CONCAT22(uVar18,puVar21));
    puVar21 = puVar17 + -0x88;
    uVar18 = unaff_SS;
    FUN_1070_0d86(&UNK_1070_0ed9,0xbbc,uVar37,0xb6a,uVar37,(undefined1 *)CONCAT22(unaff_SS,puVar21))
    ;
    FUN_1070_341e(0x1f,(byte *)CONCAT22(uVar37,(byte *)0x17de),(byte *)CONCAT22(uVar18,puVar21));
    uVar10 = FUN_1070_0dc3(0x3a,0xbc6,uVar37,0xb6a);
    *(undefined1 *)&DAT_1078_17fe = uVar10;
    puVar21 = puVar17 + -0x88;
    uVar18 = unaff_SS;
    FUN_1070_0d86(&UNK_1070_0ee6,0xbcc,uVar37,0xb6a,uVar37,(undefined1 *)CONCAT22(unaff_SS,puVar21))
    ;
    FUN_1070_341e(7,(byte *)CONCAT22(uVar37,(byte *)0x1800),(byte *)CONCAT22(uVar18,puVar21));
    puVar21 = puVar17 + -0x88;
    uVar18 = unaff_SS;
    FUN_1070_0d86(&UNK_1070_0ee9,0xbd2,uVar37,0xb6a,uVar37,(undefined1 *)CONCAT22(unaff_SS,puVar21))
    ;
    FUN_1070_341e(7,(byte *)CONCAT22(uVar37,(byte *)0x1808),(byte *)CONCAT22(uVar18,puVar21));
    iVar15 = GETPROFILEINT(0x1070,0,0xd8,uVar37,0x6a);
    in_stack_0000fff8 = (byte)puVar28;
    if (iVar15 == 0) goto code_r0x10701071;
    FUN_1070_341e(7,(byte *)CONCAT13(uVar57,CONCAT12(uVar55,puVar17 + -4)),(byte *)0x13a00eee);
    goto LAB_1070_1089;
  case 0xa2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa3:
    break;
  case 0xa4:
    if (bVar12 < 4) {
      puVar17[4] = puVar17[-0xc1];
    }
    GETMODULEFILENAME();
    puVar21 = puVar17 + -0xc;
    pcVar48 = FUN_1070_0b72('\\',(char *)CONCAT13(uVar57,CONCAT12(uVar55,puVar17 + -0xbc)));
    FUN_1070_0a0a((char *)CONCAT13((char)((ulong)pcVar48 >> 0x18),
                                   CONCAT12((char)((ulong)pcVar48 >> 0x10),(char *)pcVar48 + 1)),
                  (char *)CONCAT13(uVar57,CONCAT12(uVar55,puVar21)));
    uVar18 = *(uint *)&DAT_1078_0b64;
    puVar17[-2] = *(uint *)&DAT_1078_0b62;
    puVar17[-1] = uVar18;
    puVar17[-4] = 0xbe6;
    puVar17[-3] = uVar37;
    iVar15 = FUN_1070_3c29(0x22,0x1070,
                           CONCAT13((char)(puVar17[6] >> 8),CONCAT12((char)puVar17[6],puVar17[5])));
    if ((char)iVar15 != '\0') {
      uVar36 = (undefined2)((ulong)*(undefined4 *)(puVar17 + 5) >> 0x10);
      iVar15 = (int)*(undefined4 *)(puVar17 + 5);
      uVar18 = *(uint *)(iVar15 + 6);
      puVar17[-2] = *(uint *)(iVar15 + 4);
      puVar17[-1] = uVar18;
      if ((**(char **)(puVar17 + -2) != '\0') &&
         (*(char *)((int)*(undefined4 *)(puVar17 + -2) + (uint)**(byte **)(puVar17 + -2)) != '.')) {
        puVar17[-4] = 0xbe7;
        puVar17[-3] = uVar37;
      }
    }
LAB_1070_12f0:
    LOADSTRING();
    puVar17[-0xe3] = (uint)(puVar17 + -0x1c);
    puVar17[-0xe2] = unaff_SS;
    *(undefined1 *)(puVar17 + -0xe1) = 4;
    puVar17[-0xdf] = (uint)(puVar17 + -0xc);
    puVar17[-0xde] = unaff_SS;
    *(undefined1 *)(puVar17 + -0xdd) = 6;
    uVar18 = puVar17[4];
    puVar17[-0xdb] = puVar17[3];
    puVar17[-0xda] = uVar18;
    *(undefined1 *)(puVar17 + -0xd9) = 5;
    uVar50 = *(undefined4 *)(puVar17 + -2);
    puVar17[-0xd7] = (uint)uVar50;
    puVar17[-0xd6] = (uint)((ulong)uVar50 >> 0x10);
    *(undefined1 *)(puVar17 + -0xd5) = 4;
    uVar18 = puVar17[-3];
    puVar17[-0xd3] = puVar17[-4];
    puVar17[-0xd2] = uVar18;
    *(undefined1 *)(puVar17 + -0xd1) = 6;
    FUN_1070_0cce();
    LOADSTRING();
    puVar17 = (uint *)MESSAGEBOX();
    return puVar17;
  case 0xa5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa7:
  case 0xcb:
    goto switchD_1070_1a22_caseD_a7;
  case 0xa8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xaa:
  case 0xba:
    puVar17[-2] = (uint)puVar16;
    puVar17[-1] = (uint)puVar25;
    puVar17 = (uint *)FUN_1070_3041(puVar17[4],
                                    (undefined4 *)
                                    CONCAT13((char)(puVar17[-1] >> 8),
                                             CONCAT12((char)puVar17[-1],puVar17[-2])));
    return puVar17;
  case 0xab:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xac:
    pcVar6 = (code *)swi(0x21);
    puVar17 = (uint *)(*pcVar6)();
    if (bVar40) {
      puVar17 = (uint *)-(int)puVar17;
    }
    return puVar17;
  case 0xad:
  case 0xb0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xae:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xaf:
    goto switchD_1070_1a22_caseD_af;
  case 0xb1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb6:
    puVar28 = &stack0xfffe;
    if ((int)param_2 < 2) {
      param_2 = (uint *)0x2;
    }
    if (0x12 < (int)param_2) {
      param_2 = (uint *)0x12;
    }
    puVar17 = (uint *)0x270f;
    if (1 < (byte)param_3_00) {
      puVar17 = param_1;
    }
    uStack_32 = 0x1070;
    uStack_34 = 0x1c96;
    FUN_1070_216d((int)puVar17,(uint)param_2,CONCAT24(param_6,(uint *)CONCAT22(param_5,param_4)),
                  (int)param_7,(uint)param_8,(uint *)CONCAT22(unaff_SS,auStack_1e));
    puVar47 = *(undefined1 **)(puVar28 + 0x16);
    puVar34 = (undefined1 *)((ulong)puVar47 & 0xffff);
    puVar23 = (undefined1 *)puVar47;
    uVar18 = *(int *)(puVar28 + -0x1c) + 0x8001;
    if (uVar18 < 2) {
      puVar29 = (undefined1 *)(*(int *)(puVar28 + -0x1c) + -0x63c2 + uVar18 * 2);
      for (iVar15 = 3; puVar23 = (undefined1 *)puVar34, iVar15 != 0; iVar15 = iVar15 + -1) {
        puVar34 = (undefined1 *)ZEXT24(puVar23 + 1);
        puVar2 = puVar29;
        puVar29 = puVar29 + 1;
        *puVar23 = *puVar2;
      }
    }
    else {
      bVar11 = puVar28[10];
      uVar18 = (uint)bVar11;
      if ((bVar11 != 1) && ((4 < bVar11 || (*(int *)(puVar28 + 8) < *(int *)(puVar28 + -0x1c))))) {
        uVar18 = 0;
      }
      (*(code *)*(undefined2 *)(uVar18 * 2 + 0x1ceb))();
    }
    return (uint *)(puVar23 + -*(int *)(puVar28 + 0x16));
  case 0xb7:
    bVar52 = in_stack_0000fffa;
    uVar44 = in_stack_0000fffb;
    bVar12 = in_stack_0000fffc;
    bVar20 = in_stack_0000fffd;
code_r0x10701071:
    FUN_1070_341e(in_stack_0000fff8,
                  (byte *)CONCAT13(bVar20,CONCAT12(bVar12,CONCAT11(uVar44,bVar52))),
                  (byte *)CONCAT22(in_stack_00000000,
                                   (byte *)CONCAT11(in_stack_0000ffff,in_stack_0000fffe)));
LAB_1070_1089:
    iVar15 = GETPROFILEINT();
    if (iVar15 == 0) {
      FUN_1070_341e(7,(byte *)CONCAT13(uVar57,CONCAT12(uVar55,puVar17 + -8)),(byte *)0x13a00ef1);
    }
    else {
      *(undefined1 *)(puVar17 + -8) = 0;
    }
    in_EDI = (uint *)ZEXT24(puVar17 + -0x88);
switchD_1070_1a22_caseD_73:
    uVar54 = SUB41(in_EDI,0);
    uVar56 = (undefined1)((ulong)in_EDI >> 8);
    uVar44 = uVar55;
    uVar10 = uVar57;
    FUN_1070_3404((byte *)CONCAT13(uVar57,CONCAT12(uVar55,puVar17 + -4)),
                  (byte *)CONCAT13(uVar57,CONCAT12(uVar55,(uint *)in_EDI)));
    FUN_1070_3483((byte *)0x10700ef7,
                  (byte *)CONCAT13(uVar10,CONCAT12(uVar44,CONCAT11(uVar56,uVar54))));
    FUN_1070_3483((byte *)CONCAT13(uVar57,CONCAT12(uVar55,puVar17 + -8)),
                  (byte *)CONCAT13(uVar10,CONCAT12(uVar44,CONCAT11(uVar56,uVar54))));
    FUN_1070_341e(0xf,(byte *)CONCAT13((char)((ulong)uVar50 >> 0x18),CONCAT12(uVar53,0x1810)),
                  (byte *)CONCAT13(uVar10,CONCAT12(uVar44,CONCAT11(uVar56,uVar54))));
    FUN_1070_3404((byte *)CONCAT13(uVar57,CONCAT12(uVar55,puVar17 + -4)),
                  (byte *)CONCAT13(uVar57,CONCAT12(uVar55,puVar17 + -0x88)));
    in_stack_00000000 = (uint *)0xefb;
switchD_1070_1a22_caseD_41:
    FUN_1070_3483((byte *)CONCAT22(in_stack_00000002,in_stack_00000000),
                  (byte *)CONCAT22(param_2,param_1));
    FUN_1070_3483((byte *)CONCAT22(unaff_SS,puVar17 + -8),(byte *)CONCAT22(param_2,param_1));
    puVar17 = (uint *)FUN_1070_341e(0x1f,(byte *)CONCAT22(uVar37,(byte *)0x1820),
                                    (byte *)CONCAT22(param_2,param_1));
    return puVar17;
  case 0xb8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbf:
  case 0xc1:
  case 0xc3:
  case 0xc5:
  case 199:
  case 0xce:
  case 0xcf:
  case 0xd3:
                    /* Segment:    15
                       Offset:     00058000
                       Length:     3d4b
                       Min Alloc:  3d4b
                       Flags:      0d50
                           Code
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
    uVar18 = LocalDescriptorTableRegister();
    *(uint *)((int)puVar26 + (int)unaff_SI) = uVar18;
    break;
  case 0xc2:
    goto code_r0x10700067;
  case 0xc4:
    param_10 = in_stack_00000002;
    goto LAB_1070_03e6;
  case 0xc6:
    *(undefined2 *)&DAT_1078_0ca8 = unaff_ES;
    return puVar26;
  case 200:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xca:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcd:
    goto switchD_1070_1a22_caseD_cd;
  case 0xd0:
switchD_1070_1a22_caseD_d0:
    if (puVar17[-5] == 0xffff) {
      puVar17[-5] = (uint)puVar25;
    }
LAB_1070_1fc7:
    do {
      puVar33 = unaff_SI;
      unaff_SI = (uint *)((int)unaff_SI + 1);
      bVar11 = (byte)*puVar33;
      while (bVar11 != 0x23) {
        if (bVar11 == 0x30) {
          if ((int)puVar25 < (int)puVar26) {
            puVar26 = puVar25;
          }
          puVar21 = (uint *)((int)puVar25 + 1);
          puVar25 = puVar21;
          goto LAB_1070_1fc7;
        }
        if (bVar11 == 0x2e) goto switchD_1070_1a22_caseD_d0;
        if (bVar11 == 0x2c) {
          *(undefined1 *)((int)puVar17 + -1) = 1;
          goto LAB_1070_1fc7;
        }
        if ((bVar11 == 0x27) || (bVar11 == 0x22)) goto LAB_1070_2013;
        if ((bVar11 != 0x45) && (bVar11 != 0x65)) {
          if ((bVar11 == 0x3b) || (bVar11 == 0)) goto LAB_1070_2032;
          goto LAB_1070_1fc7;
        }
        puVar33 = unaff_SI;
        unaff_SI = (uint *)((int)unaff_SI + 1);
        bVar11 = (byte)*puVar33;
        if ((bVar11 == 0x2d) || (bVar11 == 0x2b)) {
          *(undefined1 *)(puVar17 + -1) = 1;
          do {
            puVar33 = unaff_SI;
            unaff_SI = (uint *)((int)unaff_SI + 1);
            bVar11 = (byte)*puVar33;
          } while (bVar11 == 0x30);
        }
      }
      puVar25 = (uint *)((int)puVar25 + 1);
    } while( true );
  case 0xd1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd4:
    goto LAB_1070_0402;
  case 0xd5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd9:
    return (uint *)CONCAT11(bVar20,bVar12 + 3);
  case 0xda:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xde:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xea:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xeb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xec:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xed:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xee:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xef:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf1:
    iVar15 = FUN_1070_09b7((char *)CONCAT13((char)(puVar17[4] >> 8),
                                            CONCAT12((char)puVar17[4],puVar17[3])));
    puVar17[-3] = iVar15 + 1;
    piVar14 = FUN_1070_0bba(puVar17[-3]);
    puVar47 = FUN_1070_09e5(puVar17[-3],
                            (undefined1 *)
                            CONCAT13((char)(puVar17[4] >> 8),CONCAT12((char)puVar17[4],puVar17[3])),
                            (undefined1 *)
                            CONCAT13((char)((uint)puVar25 >> 8),CONCAT12((char)puVar25,piVar14)));
    puVar17[-2] = (uint)(undefined1 *)puVar47;
    puVar17[-1] = (uint)((ulong)puVar47 >> 0x10);
    return (uint *)puVar17[-2];
  case 0xf2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf8:
    *(byte *)((int)puVar22 + -0x75) = *(byte *)((int)puVar22 + -0x75) + cVar9;
    in(puVar25);
    iVar38 = (int)((ulong)*(undefined4 *)(puVar17 + 3) >> 0x10);
    iVar15 = (int)*(undefined4 *)(puVar17 + 3);
    do {
      piVar14 = (int *)*(int *)(iVar15 + -0x1c);
      bVar11 = (byte)(puVar17[5] >> 8);
      if (piVar14 != (int *)0x0) {
        iVar24 = *piVar14;
        puVar21 = (uint *)(piVar14 + 1);
        do {
          if ((puVar17[5] == *puVar21) && (puVar17[6] == puVar21[1])) {
            pbVar51 = *(byte **)(puVar17 + 7);
            pbVar32 = (byte *)pbVar51;
            pbVar31 = (byte *)((int)puVar21 + 5);
            bVar8 = (byte)puVar21[2];
            *pbVar51 = bVar8;
            for (uVar18 = (uint)bVar8; pbVar32 = pbVar32 + 1, uVar18 != 0; uVar18 = uVar18 - 1) {
              pbVar3 = pbVar31;
              pbVar31 = pbVar31 + 1;
              *pbVar32 = *pbVar3;
            }
            return (uint *)CONCAT11(bVar11,bVar8);
          }
          puVar21 = (uint *)((int)puVar21 + (byte)puVar21[2] + 5);
          iVar24 = iVar24 + -1;
        } while (iVar24 != 0);
      }
      puVar46 = (undefined4 *)(iVar15 + -0x14);
      iVar38 = (int)((ulong)*puVar46 >> 0x10);
      iVar15 = (int)*puVar46;
      if (iVar38 == 0 && iVar15 == 0) {
        **(undefined1 **)(puVar17 + 7) = 0;
        return (uint *)((uint)bVar11 << 8);
      }
    } while( true );
  case 0xf9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xff:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
       (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar12;
  *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
       (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar12;
switchD_1070_1a22_caseD_24:
  *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
       (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar12;
  *(byte *)((int)puVar17 + (int)unaff_SI) = *(byte *)((int)puVar17 + (int)unaff_SI) + bVar20;
  *(byte *)unaff_SI = (byte)*unaff_SI + bVar11;
  *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
       (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar12;
switchD_1070_1a22_caseD_a7:
switchD_1070_1a22_caseD_93:
  bVar39 = *(byte *)((int)puVar17 + (int)unaff_SI);
  bVar12 = (byte)puVar16;
  if (SBORROW1(bVar39,bVar27)) {
    bVar42 = 0x8f < bVar12 || CARRY1(bVar12 + 0x70,bVar39 < bVar27);
    puVar16 = (uint *)(uint)(byte)(bVar12 + 0x70 + (bVar39 < bVar27));
    pbVar51 = (byte *)((int)puVar17 + (int)puVar22);
    bVar40 = CARRY1(*pbVar51,bVar11) || CARRY1(*pbVar51 + bVar11,bVar42);
    *pbVar51 = *pbVar51 + bVar11 + bVar42;
    puVar17 = (uint *)((int)puVar17 + 1);
    puVar21 = (uint *)((int)puVar21 + -1);
    bVar45 = (int)puVar21 < 0;
    bVar43 = puVar21 == (uint *)0x0;
    bVar41 = (POPCOUNT((uint)puVar21 & 0xff) & 1U) == 0;
switchD_1070_1a22_caseD_cd:
    bVar11 = bVar45 << 7 | bVar43 << 6 | in_AF << 4 | bVar41 << 2 | 2U | bVar40;
    *unaff_SI = *unaff_SI + 0x1070 +
                (uint)((uint *)((uint *)((int)puVar26 + (int)unaff_SI))[8] < unaff_SI);
    bVar40 = false;
    puVar16 = (uint *)(CONCAT11(bVar11,(char)puVar16) | *(uint *)((int)(uint *)in_EDI + 0x49));
    puVar33 = unaff_SI;
    unaff_SI = (uint *)((int)unaff_SI + 1);
    out((byte)*puVar33,puVar25);
LAB_1070_00a4:
    puVar22 = (uint *)in_EDI;
    puVar30 = (uint *)((int)puVar22 + -1);
    in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),puVar30);
    if (puVar30 != (uint *)0x0) {
      if (!SBORROW2((int)puVar22,1)) goto code_r0x1070011d;
      cVar9 = (char)puVar16;
      *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + cVar9;
      *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + cVar9;
      *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + cVar9;
      *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + cVar9;
      puVar17 = (uint *)((int)puVar17 + -1);
      *unaff_SI = (uint)(*unaff_SI + (int)puVar21);
      puVar16 = (uint *)CONCAT11((char)((uint)puVar16 >> 8) + (char)puVar21,cVar9);
      *(byte *)((uint *)((int)puVar26 + (int)unaff_SI) + 8) =
           (byte)((uint *)((int)puVar26 + (int)unaff_SI))[8] + cVar58;
      bVar11 = *(byte *)((int)puVar17 + (int)unaff_SI);
      bVar42 = bVar11 < bVar27;
      bVar40 = bVar11 == bVar27;
      if (!SBORROW1(bVar11,bVar27)) {
code_r0x10700141:
        puVar22 = (uint *)((int)unaff_SI + 1);
        out((byte)*unaff_SI,puVar25);
        uVar18 = (int)((uint *)((int)puVar26 + (int)puVar22))[8] - (int)puVar22;
        puVar16 = (uint *)CONCAT11(((int)uVar18 < 0) << 7 | (uVar18 == 0) << 6 | in_AF << 4 |
                                   ((POPCOUNT(uVar18 & 0xff) & 1U) == 0) << 2 | 2U |
                                   (uint *)((uint *)((int)puVar26 + (int)puVar22))[8] < puVar22,
                                   (char)puVar16);
LAB_1070_0146:
        *puVar22 = *puVar22 + 0x1070 +
                   (uint)((uint *)((uint *)((int)puVar26 + (int)puVar22))[8] < puVar22);
        bVar42 = false;
        puVar16 = (uint *)((uint)puVar16 | 0x45);
        puVar21 = (uint *)((int)puVar21 + -1);
        bVar40 = puVar21 == (uint *)0x0;
        unaff_SI = (uint *)((int)puVar22 + 1);
        out((byte)*puVar22,puVar25);
      }
      bVar11 = (byte)puVar16;
      if (bVar40) {
        puVar16 = (uint *)CONCAT11((char)((uint)puVar16 >> 8),bVar11 + 0x70 + bVar42);
        *(byte *)((int)puVar17 + (int)unaff_SI) =
             *(byte *)((int)puVar17 + (int)unaff_SI) + (char)puVar21 +
             (0x8f < bVar11 || CARRY1(bVar11 + 0x70,bVar42));
        puVar17 = (uint *)((int)puVar17 + 1);
        puVar21 = (uint *)((int)puVar21 + -1);
        goto LAB_1070_01a5;
      }
      if (!bVar42) {
        if (!bVar42) {
          puVar22 = (uint *)in_EDI;
          in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),(uint *)((int)puVar22 + 1));
          bVar11 = in(puVar25);
          *(byte *)puVar22 = bVar11;
          goto code_r0x10700158;
        }
        ((uint *)((int)puVar26 + (int)unaff_SI))[8] =
             (uint)(((uint *)((int)puVar26 + (int)unaff_SI))[8] + (int)unaff_SI);
        goto code_r0x107001c0;
      }
      bVar42 = false;
      if ((POPCOUNT(bVar11) & 1U) != 0) goto code_r0x107001be;
      *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar27;
code_r0x107001c4:
      pbVar31 = (byte *)((int)unaff_SI + 1);
      out((byte)*unaff_SI,puVar25);
      uVar18 = (int)*(byte **)((byte *)((int)puVar26 + (int)pbVar31) + 0x10) - (int)pbVar31;
      puVar16 = (uint *)CONCAT11(((int)uVar18 < 0) << 7 | (uVar18 == 0) << 6 | in_AF << 4 |
                                 ((POPCOUNT(uVar18 & 0xff) & 1U) == 0) << 2 | 2U |
                                 *(byte **)((byte *)((int)puVar26 + (int)pbVar31) + 0x10) < pbVar31,
                                 (char)puVar16);
      *(uint *)pbVar31 =
           *(int *)pbVar31 + 0x1070 +
           (uint)(*(byte **)((byte *)((int)puVar26 + (int)pbVar31) + 0x10) < pbVar31);
LAB_1070_01d0:
      puVar16 = (uint *)((uint)puVar16 | ((uint *)in_EDI)[0x2d]);
code_r0x107001d6:
      iVar15 = *(int *)((int)puVar17 + 0x69);
      unaff_SI = (uint *)(iVar15 * 0x6564);
      bVar11 = (byte)puVar16;
      *(byte *)(puVar26 + iVar15 * 0x32b2) = (byte)puVar26[iVar15 * 0x32b2] + bVar11;
      *(byte *)(puVar26 + iVar15 * 0x32b2) = (byte)puVar26[iVar15 * 0x32b2] + bVar11;
      *(byte *)(puVar26 + iVar15 * 0x32b2) = (byte)puVar26[iVar15 * 0x32b2] + bVar11;
      *(byte *)(puVar26 + iVar15 * 0x32b2) = (byte)puVar26[iVar15 * 0x32b2] + bVar11;
      *unaff_SI = (uint)(*unaff_SI + (int)puVar21);
      pcVar48 = (char *)((int)(puVar17 + iVar15 * 0x32b2) + 1);
      cVar9 = *pcVar48;
      bVar8 = (byte)((uint)puVar26 >> 8);
      *pcVar48 = *pcVar48 + bVar8;
      if (SCARRY1(cVar9,bVar8)) goto LAB_1070_01fc;
      puVar22 = unaff_SI;
      if (!SBORROW1((byte)puVar17[iVar15 * 0x32b2],bVar8)) goto code_r0x107001f0;
      if (bVar8 <= (byte)puVar17[iVar15 * 0x32b2]) goto code_r0x10700203;
      puVar17[iVar15 * 0x32b2] = puVar17[iVar15 * 0x32b2] + 0xc;
      puVar16 = (uint *)CONCAT11((char)((uint)puVar16 >> 8),bVar11 & (byte)puVar26[iVar15 * 0x32b2])
      ;
      goto code_r0x10700271;
    }
    puVar17 = (uint *)((int)puVar17 + 1);
code_r0x107000a8:
    bVar11 = (byte)puVar16;
    if (bVar40) {
      puVar33 = (uint *)((int)puVar26 + (int)(uint *)in_EDI) + 0x380a;
      bVar8 = (byte)*puVar33 + bVar11;
      bVar42 = CARRY1((byte)*puVar33,bVar11) || 0xfe < bVar8;
      *(byte *)puVar33 = bVar8 + 1;
      pbVar51 = (byte *)((int)puVar17 + (int)(uint *)in_EDI);
      bVar11 = *pbVar51 + (byte)puVar21;
      bVar40 = CARRY1(*pbVar51,(byte)puVar21) || CARRY1(bVar11,bVar42);
      *pbVar51 = bVar11 + bVar42;
      param_1 = puVar25;
code_r0x1070011d:
      *unaff_SI = *unaff_SI + 0x1070 + (uint)bVar40;
      bVar42 = false;
      in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),param_1);
      puVar22 = (uint *)((int)param_2 + 1);
      out((char)*param_2,param_6);
      puVar17 = (uint *)((int)param_3_00 + 1);
      bVar41 = (int)puVar17 < 0;
      bVar40 = puVar17 == (uint *)0x0;
      bVar11 = POPCOUNT((uint)puVar17 & 0xff);
      puVar16 = param_8;
      puVar21 = param_7;
      puVar25 = param_6;
      puVar26 = param_5;
    }
    else {
      puVar33 = unaff_SI;
      unaff_SI = unaff_SI + 1;
      out(*puVar33,puVar25);
      *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar11;
      *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar11;
      *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar11;
switchD_1070_1a22_caseD_81:
      uVar44 = SUB21(puVar16,0);
      cVar19 = (char)((uint)puVar16 >> 8) + (char)puVar21;
      puVar16 = (uint *)CONCAT11(cVar19,uVar44);
      *(byte *)unaff_SI = (byte)*unaff_SI + (char)puVar21;
      *(byte *)((int)puVar17 + (int)unaff_SI) = *(byte *)((int)puVar17 + (int)unaff_SI) + cVar19;
      *(byte *)((uint *)((int)puVar26 + (int)unaff_SI) + 8) =
           (byte)((uint *)((int)puVar26 + (int)unaff_SI))[8] + cVar58;
      bVar11 = *(byte *)((int)puVar17 + (int)unaff_SI);
      bVar42 = bVar11 < bVar27;
      bVar43 = SBORROW1(bVar11,bVar27);
      cVar19 = bVar11 - bVar27;
      bVar41 = cVar19 < '\0';
      bVar40 = cVar19 == '\0';
      bVar11 = POPCOUNT(cVar19);
      puVar22 = unaff_SI;
      if (!bVar43) {
        puVar33 = unaff_SI;
        unaff_SI = (uint *)((int)unaff_SI + 1);
        out((byte)*puVar33,puVar25);
        uVar18 = (int)((uint *)((int)puVar26 + (int)unaff_SI))[8] - (int)unaff_SI;
        puVar16 = (uint *)CONCAT11(((int)uVar18 < 0) << 7 | (uVar18 == 0) << 6 | in_AF << 4 |
                                   ((POPCOUNT(uVar18 & 0xff) & 1U) == 0) << 2 | 2U |
                                   (uint *)((uint *)((int)puVar26 + (int)unaff_SI))[8] < unaff_SI,
                                   uVar44);
        bVar42 = (uint *)((uint *)((int)puVar26 + (int)unaff_SI))[8] < unaff_SI;
        goto code_r0x107000c8;
      }
LAB_1070_00d0:
      if (!bVar40) {
        if (bVar42) goto LAB_1070_0146;
        unaff_SI = puVar22 + 1;
        out(*puVar22,puVar25);
        cVar19 = (char)puVar16;
        *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + cVar19;
        *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + cVar19;
        *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + cVar19;
        puVar25 = (uint *)CONCAT11(cVar58 * '\x02',cVar9);
        *(byte *)unaff_SI = (byte)*unaff_SI + (char)puVar21;
        puVar16 = (uint *)CONCAT11((char)((uint)puVar16 >> 8) + (char)puVar21,cVar19);
        *(byte *)((uint *)((int)puVar26 + (int)unaff_SI) + 8) =
             (byte)((uint *)((int)puVar26 + (int)unaff_SI))[8] + cVar58 * '\x02';
        bVar11 = *(byte *)((int)puVar17 + (int)unaff_SI);
        bVar42 = bVar11 < bVar27;
        bVar40 = SBORROW1(bVar11,bVar27);
        if (!bVar40) {
          puVar33 = unaff_SI;
          unaff_SI = (uint *)((int)puVar22 + 3);
          out((byte)*puVar33,puVar25);
          bVar42 = (uint *)((uint *)((int)puVar26 + (int)unaff_SI))[8] < unaff_SI;
          puVar30 = (uint *)((int)((uint *)((int)puVar26 + (int)unaff_SI))[8] - (int)unaff_SI);
          bVar41 = puVar30 == (uint *)0x0;
code_r0x107000ee:
          *unaff_SI = *unaff_SI + 0x1070 +
                      (uint)((uint *)((uint *)((int)puVar26 + (int)unaff_SI))[8] < unaff_SI);
          puVar16 = (uint *)CONCAT11(((int)puVar30 < 0) << 7 | bVar41 << 6 | in_AF << 4 |
                                     ((POPCOUNT((uint)puVar30 & 0xff) & 1U) == 0) << 2 | 2U | bVar42
                                     ,(byte)puVar16 | (byte)((uint *)in_EDI)[0x22]);
          goto LAB_1070_00f9;
        }
        if (bVar11 <= bVar27) goto code_r0x10700141;
        if ((char)(bVar11 - bVar27) < '\0') goto code_r0x107000fe;
code_r0x10700158:
        puVar22 = unaff_SI + 1;
        out(*unaff_SI,puVar25);
        bVar11 = (byte)puVar16;
        *(byte *)(uint *)((int)puVar26 + (int)puVar22) =
             (byte)*(uint *)((int)puVar26 + (int)puVar22) + bVar11;
        *(byte *)(uint *)((int)puVar26 + (int)puVar22) =
             (byte)*(uint *)((int)puVar26 + (int)puVar22) + bVar11;
        *(byte *)(uint *)((int)puVar26 + (int)puVar22) =
             (byte)*(uint *)((int)puVar26 + (int)puVar22) + bVar11;
        ((byte *)((int)puVar17 + (int)puVar22))[1] =
             ((byte *)((int)puVar17 + (int)puVar22))[1] + bVar27;
        puVar16 = (uint *)CONCAT11((char)((uint)puVar16 >> 8),
                                   bVar11 & (byte)*(uint *)((int)puVar26 + (int)puVar22));
        bVar11 = *(byte *)((int)puVar17 + (int)puVar22);
        bVar42 = bVar11 < bVar27;
        bVar39 = bVar11 - bVar27;
        if (!SBORROW1(bVar11,bVar27)) {
          unaff_SI = (uint *)((int)unaff_SI + 3);
          out((byte)*puVar22,puVar25);
          goto switchD_1070_1a22_caseD_42;
        }
        goto LAB_1070_017e;
      }
      bVar40 = true;
      if (!bVar43) {
        bVar40 = (uint *)((uint *)((int)puVar26 + (int)puVar22))[8] < puVar22;
        unaff_SI = puVar22;
        goto code_r0x1070011d;
      }
    }
    if (!bVar42) {
      puVar17 = puVar22 + 1;
      out(*puVar22,puVar25);
      cVar9 = (char)puVar16;
      *(byte *)((int)puVar26 + (int)puVar17) = *(byte *)((int)puVar26 + (int)puVar17) + cVar9;
      *(byte *)((int)puVar26 + (int)puVar17) = *(byte *)((int)puVar26 + (int)puVar17) + cVar9;
      *(byte *)((int)puVar26 + (int)puVar17) = *(byte *)((int)puVar26 + (int)puVar17) + cVar9;
      pbVar51 = (byte *)((int)(uint *)in_EDI + 1);
      *pbVar51 = *pbVar51 + (char)puVar21;
      pcVar6 = (code *)swi(3);
      puVar17 = (uint *)(*pcVar6)();
      return puVar17;
    }
LAB_1070_019d:
    puVar16 = (uint *)CONCAT11(bVar41 << 7 | bVar40 << 6 | in_AF << 4 | ((bVar11 & 1) == 0) << 2 |
                               2U | bVar42,(char)puVar16);
    *puVar22 = *puVar22 + 0x1070 +
               (uint)(*(uint **)((byte *)((int)puVar26 + (int)puVar22) + 0x10) < puVar22);
    unaff_SI = puVar22;
LAB_1070_01a5:
    bVar42 = false;
    bVar11 = (byte)puVar16 | *(byte *)((int)(uint *)in_EDI + 0x49);
    puVar16 = (uint *)CONCAT11((char)((uint)puVar16 >> 8),bVar11);
    bVar40 = bVar11 == 0;
    puVar33 = unaff_SI;
    unaff_SI = (uint *)((int)unaff_SI + 1);
    out((byte)*puVar33,puVar25);
LAB_1070_01a9:
    cVar9 = (char)puVar16;
    if (bVar42 || bVar40) {
      *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
      puVar21 = (uint *)CONCAT11((char)((uint)puVar21 >> 8),(char)puVar21 + (byte)*unaff_SI);
      goto LAB_1070_0207;
    }
    puVar22 = (uint *)in_EDI;
    in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),(uint *)((int)puVar22 + 1));
    bVar11 = in(puVar25);
    *(byte *)puVar22 = bVar11;
    *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
    *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
    *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
    puVar16 = (uint *)CONCAT11((char)((uint)puVar16 >> 8),cVar9 + (char)puVar25);
    *unaff_SI = (uint)(*unaff_SI + (int)puVar21);
    pbVar51 = (byte *)((int)puVar17 + (int)unaff_SI) + 1;
    cVar9 = (char)((uint)puVar26 >> 8);
    bVar42 = SCARRY1(*pbVar51,cVar9);
    *pbVar51 = *pbVar51 + cVar9;
code_r0x107001be:
    if (bVar42) goto LAB_1070_01d0;
code_r0x107001c0:
    bVar11 = (byte)((uint)puVar26 >> 8);
    if (!SBORROW1(*(byte *)((int)puVar17 + (int)unaff_SI),bVar11)) goto code_r0x107001c4;
    if (bVar11 <= *(byte *)((int)puVar17 + (int)unaff_SI)) goto code_r0x107001d6;
LAB_1070_0245:
    puVar33 = unaff_SI;
    unaff_SI = (uint *)((int)unaff_SI + 1);
    out((byte)*puVar33,puVar25);
    uVar18 = (int)*(uint **)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10) - (int)unaff_SI;
    puVar16 = (uint *)CONCAT11(((int)uVar18 < 0) << 7 | (uVar18 == 0) << 6 | in_AF << 4 |
                               ((POPCOUNT(uVar18 & 0xff) & 1U) == 0) << 2 | 2U |
                               *(uint **)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10) < unaff_SI,
                               (char)puVar16);
    puVar33 = unaff_SI;
    uVar18 = (uint)(*(uint **)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10) < unaff_SI);
    bVar40 = 0xef8f < *puVar33 || CARRY2(*puVar33 + 0x1070,uVar18);
    *puVar33 = *puVar33 + 0x1070 + uVar18;
    bVar42 = *puVar33 == 0;
    if (!bVar42) {
      puVar21 = *(uint **)((byte *)((int)puVar26 + (int)(uint *)in_EDI) + 0x6e);
    }
LAB_1070_0255:
    if (bVar40 || bVar42) {
LAB_1070_02b8:
      if (!bVar40) {
        puVar33 = unaff_SI;
        unaff_SI = unaff_SI + 1;
        out(*puVar33,puVar25);
        cVar9 = (char)puVar16;
        *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
        *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
        *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
        puVar16 = (uint *)CONCAT11((char)((uint)puVar16 >> 8) + (char)puVar26,cVar9);
        goto LAB_1070_02c5;
      }
      goto code_r0x1070032f;
    }
    puVar22 = (uint *)in_EDI;
    in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),(uint *)((int)puVar22 + 1));
    bVar11 = in(puVar25);
    *(byte *)puVar22 = bVar11;
    puVar33 = unaff_SI;
    unaff_SI = (uint *)((int)unaff_SI + 1);
    out((byte)*puVar33,puVar25);
    if (!bVar42) {
      *(byte *)((int)puVar26 + (int)unaff_SI) =
           *(byte *)((int)puVar26 + (int)unaff_SI) + (char)puVar16;
      *(byte *)((int)puVar26 + (int)unaff_SI) =
           *(byte *)((int)puVar26 + (int)unaff_SI) + (char)puVar16;
      goto LAB_1070_0266;
    }
LAB_1070_02c5:
    *(byte *)((int)puVar17 + (int)unaff_SI) =
         *(byte *)((int)puVar17 + (int)unaff_SI) + (char)((uint)puVar16 >> 8);
    ((byte *)((int)puVar26 + (int)unaff_SI))[0x10] =
         ((byte *)((int)puVar26 + (int)unaff_SI))[0x10] + (char)((uint)puVar25 >> 8);
    bVar11 = (byte)((uint)puVar26 >> 8);
    bVar42 = *(byte *)((int)puVar17 + (int)unaff_SI) < bVar11;
    bVar40 = SBORROW1(*(byte *)((int)puVar17 + (int)unaff_SI),bVar11);
    if (bVar40) {
      puVar33 = unaff_SI;
      unaff_SI = unaff_SI + 1;
      out(*puVar33,puVar25);
    }
    else {
      puVar33 = unaff_SI;
      unaff_SI = (uint *)((int)unaff_SI + 1);
      out((byte)*puVar33,puVar25);
      uVar18 = (int)*(uint **)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10) - (int)unaff_SI;
      uVar13 = CONCAT11(((int)uVar18 < 0) << 7 | (uVar18 == 0) << 6 | in_AF << 4 |
                        ((POPCOUNT(uVar18 & 0xff) & 1U) == 0) << 2 | 2U |
                        *(uint **)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10) < unaff_SI,
                        (char)puVar16);
      puVar33 = unaff_SI;
      uVar4 = (uint)(*(uint **)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10) < unaff_SI);
      uVar1 = *puVar33;
      uVar18 = *puVar33;
      *puVar33 = uVar18 + 0x1070 + uVar4;
      puVar33 = (uint *)in_EDI + 0x28;
      uVar18 = (uint)(0xef8f < uVar1 || CARRY2(uVar18 + 0x1070,uVar4));
      uVar1 = uVar13 + *puVar33;
      bVar42 = CARRY2(uVar13,*puVar33) || CARRY2(uVar1,uVar18);
      bVar40 = SCARRY2(uVar13,*puVar33) != SCARRY2(uVar1,uVar18);
      puVar16 = (uint *)(uVar1 + uVar18);
      if (CARRY2(uVar13,*puVar33) || CARRY2(uVar1,uVar18)) goto LAB_1070_0350;
    }
    puVar33 = (uint *)((int)(uint *)in_EDI + 0x73);
    *puVar33 = *puVar33 + (uint)(0 < (int)-(*puVar33 & 3)) * -(*puVar33 & 3);
    if (bVar42) {
      if (!bVar40) goto code_r0x1070032f;
      goto code_r0x1070033f;
    }
LAB_1070_0355:
    uVar18 = (int)*(uint **)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10) - (int)unaff_SI;
    puVar16 = (uint *)CONCAT11(((int)uVar18 < 0) << 7 | (uVar18 == 0) << 6 | in_AF << 4 |
                               ((POPCOUNT(uVar18 & 0xff) & 1U) == 0) << 2 | 2U |
                               *(uint **)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10) < unaff_SI,
                               (char)puVar16);
    *unaff_SI = *unaff_SI + 0x1070 +
                (uint)(*(uint **)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10) < unaff_SI);
LAB_1070_0360:
    if (puVar16 == (uint *)0x0 && *(int *)(byte *)((int)(uint *)in_EDI + 0x53) == 0) {
      *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI);
      cVar9 = '\0';
code_r0x107003bd:
      uVar18 = (uint)((ulong)in_EDI >> 0x10);
      bVar11 = in(puVar25);
      *(byte *)(uint *)in_EDI = bVar11;
      puVar21 = unaff_SI + 1;
      out(*unaff_SI,puVar25);
      *(byte *)((int)puVar26 + (int)puVar21) = *(byte *)((int)puVar26 + (int)puVar21) + cVar9;
      *(byte *)((int)puVar26 + (int)puVar21) = *(byte *)((int)puVar26 + (int)puVar21) + cVar9;
      *(byte *)((int)puVar26 + (int)puVar21) = *(byte *)((int)puVar26 + (int)puVar21) + cVar9;
      *(byte *)((int)puVar26 + (int)puVar21) = *(byte *)((int)puVar26 + (int)puVar21) + cVar9;
      out(3,cVar9);
      param_5 = puVar26;
      in_EDI = (uint *)((ulong)uVar18 << 0x10);
      if (!SBORROW1(*(byte *)((int)puVar17 + (int)puVar21),(char)((uint)puVar26 >> 8)))
      goto code_r0x107003da;
      in_EDI = (uint *)CONCAT22(uVar18,param_9);
      param_6 = param_16;
      param_4 = param_14;
      param_3_00 = param_13;
    }
    else {
code_r0x10700365:
      puVar33 = (uint *)((byte *)((int)puVar17 + (int)(uint *)in_EDI) + 0x46);
      iVar15 = ((uint)puVar17 & 3) - (*puVar33 & 3);
      *puVar33 = *puVar33 + (uint)(0 < iVar15) * iVar15;
      puVar33 = (uint *)((ulong)in_EDI & 0xffff0000);
      uVar36 = (undefined2)((ulong)in_EDI >> 0x10);
      puVar25 = param_6;
      puVar21 = param_2;
      in_EDI = puVar33;
      if (0 < iVar15) {
        *(char *)((int)param_5 + (int)param_2) =
             *(char *)((int)param_5 + (int)param_2) + (char)param_8;
        *(char *)((int)param_5 + (int)param_2) =
             *(char *)((int)param_5 + (int)param_2) + (char)param_8;
        *(char *)((int)param_5 + (int)param_2) =
             *(char *)((int)param_5 + (int)param_2) + (char)param_8;
        *(char *)((int)param_2 + 0xc03) = *(char *)((int)param_2 + 0xc03) + (char)param_7;
        *(char *)((int)param_5 + (int)param_2) =
             *(char *)((int)param_5 + (int)param_2) + (char)param_6;
        puVar17 = (uint *)((int)param_2 + *(int *)((int)param_5 + (int)param_2 + 0x10));
        if (!SBORROW1(*(char *)((int)param_3_00 + (int)puVar17),(char)((uint)param_5 >> 8))) {
          unaff_SI = (uint *)((int)puVar17 + 1);
          out((char)*puVar17,param_6);
          puVar26 = param_5;
code_r0x10700384:
          *unaff_SI = *unaff_SI + 0x1070 +
                      (uint)(*(uint **)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10) < unaff_SI);
          uVar36 = (undefined2)((ulong)in_EDI >> 0x10);
          puVar17 = param_10;
        }
        bVar42 = puVar17 == (uint *)0xffff;
        in_EDI = (uint *)CONCAT22(uVar36,param_9);
        puVar16 = param_16;
        puVar22 = param_15;
        puVar25 = param_14;
        puVar26 = param_13;
        unaff_SI = param_10;
        puVar17 = param_11;
        goto code_r0x10700394;
      }
code_r0x107003da:
      pbVar31 = (byte *)((int)puVar21 + 1);
      out((byte)*puVar21,puVar25);
      *(uint *)pbVar31 =
           *(int *)pbVar31 + 0x1070 +
           (uint)(*(byte **)((byte *)((int)param_5 + (int)pbVar31) + 0x10) < pbVar31);
      param_10 = in_stack_00000002;
LAB_1070_03e6:
      in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),in_stack_00000000);
      param_11 = param_1;
    }
    in_EBP = (uint *)ZEXT24(param_11);
    puVar28 = (undefined1 *)(*(int *)((byte *)((int)param_3_00 + (int)param_10) + 0x6f) * 0x69);
    unaff_SI = (uint *)(puVar28 + 1);
    out(*puVar28,param_4);
    cVar9 = (char)param_6;
    *(byte *)((int)param_3_00 + (int)unaff_SI) = *(byte *)((int)param_3_00 + (int)unaff_SI) + cVar9;
    *(byte *)((int)param_3_00 + (int)unaff_SI) = *(byte *)((int)param_3_00 + (int)unaff_SI) + cVar9;
    *(byte *)((int)param_3_00 + (int)unaff_SI) = *(byte *)((int)param_3_00 + (int)unaff_SI) + cVar9;
    *(byte *)((int)param_11 + (int)unaff_SI) =
         *(byte *)((int)param_11 + (int)unaff_SI) + (char)param_4;
    puVar16 = (uint *)(uint)(byte)(cVar9 + 0xc);
    puVar25 = (uint *)CONCAT11((char)((uint)param_4 >> 8) +
                               ((byte *)((int)param_3_00 + (int)unaff_SI))[0x10],(char)param_4);
    puVar26 = param_3_00;
  }
  else {
    puVar33 = unaff_SI;
    unaff_SI = (uint *)((int)unaff_SI + 1);
    out((byte)*puVar33,puVar25);
    uVar18 = (int)((uint *)((int)puVar26 + (int)unaff_SI))[8] - (int)unaff_SI;
    puVar16 = (uint *)CONCAT11(((int)uVar18 < 0) << 7 | (uVar18 == 0) << 6 | in_AF << 4 |
                               ((POPCOUNT(uVar18 & 0xff) & 1U) == 0) << 2 | 2U |
                               (uint *)((uint *)((int)puVar26 + (int)unaff_SI))[8] < unaff_SI,bVar12
                              );
    *unaff_SI = *unaff_SI + 0x1070 +
                (uint)((uint *)((uint *)((int)puVar26 + (int)unaff_SI))[8] < unaff_SI);
code_r0x10700022:
    puVar22[0x3c] = puVar22[0x3c] | (uint)puVar16;
    puVar33 = puVar22 + 0x38;
    iVar15 = -(*puVar33 & 3);
    *puVar33 = *puVar33 + (uint)(0 < iVar15) * iVar15;
    if (0 < iVar15) {
      pbVar51 = (byte *)((int)puVar17 + 0x39);
      bVar40 = CARRY1(*pbVar51,bVar8);
      bVar11 = *pbVar51;
      *pbVar51 = *pbVar51 + bVar8;
      bVar45 = (char)*pbVar51 < '\0';
      bVar43 = *pbVar51 == 0;
      bVar41 = (POPCOUNT(*pbVar51) & 1U) == 0;
      if (!SCARRY1(bVar11,bVar8)) goto switchD_1070_1a22_caseD_cd;
      goto code_r0x107000a8;
    }
    out(*unaff_SI,puVar25);
    pbVar31 = (byte *)((int)unaff_SI + 3);
    out((byte)unaff_SI[1],puVar25);
    bVar8 = (byte)puVar16;
    *(byte *)((int)puVar26 + (int)pbVar31) = *(byte *)((int)puVar26 + (int)pbVar31) + bVar8;
    *(byte *)((int)puVar26 + (int)pbVar31) = *(byte *)((int)puVar26 + (int)pbVar31) + bVar8;
    *(byte *)((int)puVar26 + (int)pbVar31) = *(byte *)((int)puVar26 + (int)pbVar31) + bVar8;
    *(byte *)((int)puVar26 + (int)pbVar31) = *(byte *)((int)puVar26 + (int)pbVar31) + bVar8;
    *pbVar31 = *pbVar31 + bVar11;
    *(byte *)((int)puVar17 + (int)pbVar31) =
         *(byte *)((int)puVar17 + (int)pbVar31) + (char)((uint)puVar16 >> 8);
    ((byte *)((int)puVar26 + (int)pbVar31))[0x10] =
         ((byte *)((int)puVar26 + (int)pbVar31))[0x10] + cVar58;
    if (SBORROW1(*(byte *)((int)puVar17 + (int)pbVar31),bVar27)) {
      unaff_SI = (uint *)((int)unaff_SI + 5);
      out(*(undefined2 *)pbVar31,puVar25);
      if (bVar27 <= *(byte *)((int)puVar17 + (int)pbVar31)) {
        *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar8;
        *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar8;
        *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar8;
        *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar8;
        goto code_r0x1070005d;
      }
      puVar33 = (uint *)((int)puVar26 + (int)puVar22) + 0x380a;
      bVar39 = (byte)*puVar33 + bVar8;
      bVar40 = CARRY1((byte)*puVar33,bVar8) || 0xfe < bVar39;
      *(byte *)puVar33 = bVar39 + 1;
      puVar33 = (uint *)((int)puVar26 + (int)puVar22);
      bVar8 = (byte)*puVar33 + bVar11;
      bVar42 = CARRY1((byte)*puVar33,bVar11) || CARRY1(bVar8,bVar40);
      *(byte *)puVar33 = bVar8 + bVar40;
      puVar17 = (uint *)((int)puVar17 + 1);
      puVar21 = (uint *)((int)puVar21 + -1);
code_r0x107000c8:
      *unaff_SI = *unaff_SI + 0x1070 + (uint)bVar42;
      puVar33 = (uint *)((int)(uint *)in_EDI + 0x49);
      bVar42 = false;
      bVar43 = false;
      *puVar33 = *puVar33 | (uint)puVar16;
      bVar41 = (int)*puVar33 < 0;
      bVar40 = *puVar33 == 0;
      bVar11 = POPCOUNT(*puVar33 & 0xff);
      puVar22 = (uint *)((int)unaff_SI + 1);
      out((byte)*unaff_SI,puVar25);
      goto LAB_1070_00d0;
    }
    unaff_SI = unaff_SI + 2;
    out(*pbVar31,puVar25);
    uVar18 = (int)((uint *)((int)puVar26 + (int)unaff_SI))[8] - (int)unaff_SI;
    puVar16 = (uint *)CONCAT11(((int)uVar18 < 0) << 7 | (uVar18 == 0) << 6 | in_AF << 4 |
                               ((POPCOUNT(uVar18 & 0xff) & 1U) == 0) << 2 | 2U |
                               (uint *)((uint *)((int)puVar26 + (int)unaff_SI))[8] < unaff_SI,bVar8)
    ;
    *unaff_SI = *unaff_SI + 0x1070 +
                (uint)((uint *)((uint *)((int)puVar26 + (int)unaff_SI))[8] < unaff_SI);
    puVar17 = (uint *)((int)puVar17 + 1);
    puVar21 = (uint *)((int)puVar21 + 1);
    *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar8;
    *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar8;
    *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
         (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar8;
    *(byte *)((int)puVar17 + (int)puVar22) = *(byte *)((int)puVar17 + (int)puVar22) + cVar58;
    in_stack_0000fffd = bVar52;
    in_stack_0000fffe = uVar44;
code_r0x1070005d:
    puVar16 = (uint *)CONCAT11((char)((uint)puVar16 >> 8),
                               (byte)puVar16 & (byte)*(uint *)((int)puVar26 + (int)unaff_SI));
    bVar11 = *(byte *)((int)puVar17 + (int)unaff_SI);
    bVar42 = bVar11 < bVar27;
    if (SBORROW1(bVar11,bVar27)) {
      if (bVar11 == bVar27) goto code_r0x107000c8;
code_r0x10700079:
      puVar17 = (uint *)((int)puVar17 + -1);
      puVar22 = (uint *)in_EDI;
      in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),puVar22 + 1);
      uVar18 = in(puVar25);
      *puVar22 = uVar18;
      puVar33 = unaff_SI;
      unaff_SI = unaff_SI + 1;
      out(*puVar33,puVar25);
      if (!bVar42) {
        cVar19 = (char)puVar16;
        *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + cVar19;
        *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + cVar19;
        *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + cVar19;
        *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + cVar19;
        puVar16 = (uint *)CONCAT11((char)((uint)puVar16 >> 8),*(undefined1 *)0xe00);
        goto code_r0x1070008b;
      }
LAB_1070_00f9:
      unaff_SI = (uint *)(uint *)((long)(int)puVar17[0x21] * 0x5a79);
      bVar42 = (uint *)(long)(int)unaff_SI != (uint *)((long)(int)puVar17[0x21] * 0x5a79);
      bVar40 = bVar42;
    }
    else {
code_r0x10700067:
      puVar33 = unaff_SI;
      unaff_SI = (uint *)((int)unaff_SI + 1);
      out((byte)*puVar33,puVar25);
      puVar30 = (uint *)((uint *)((int)puVar26 + (int)unaff_SI))[8];
      puVar33 = unaff_SI;
      bVar8 = (byte)puVar21;
      bVar11 = (bVar8 & 0x1f) % 9;
      uVar18 = CONCAT11(puVar30 < unaff_SI,(byte)*puVar33);
      uVar18 = uVar18 << bVar11 | uVar18 >> 9 - bVar11;
      *(byte *)puVar33 = (byte)uVar18;
      bVar39 = (bVar11 == 0) * (puVar30 < unaff_SI) | (bVar11 != 0) * ((uVar18 & 0x100) != 0);
      if ((bool)((bVar11 == 1) * (bVar39 ^ (char)(byte)*puVar33 < '\0') |
                (bVar11 != 1) * SBORROW2((int)puVar30,(int)unaff_SI))) {
        cVar19 = (char)puVar16;
        *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + cVar19;
        *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + cVar19;
        *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
             (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + cVar19;
        *(byte *)((uint *)((int)puVar26 + (int)unaff_SI) + 0x700) =
             (byte)((uint *)((int)puVar26 + (int)unaff_SI))[0x700] + (char)((uint)puVar16 >> 8);
code_r0x1070008b:
        *(byte *)((int)puVar17 + (int)unaff_SI) =
             *(byte *)((int)puVar17 + (int)unaff_SI) + (char)((uint)puVar16 >> 8);
        *(byte *)((uint *)((int)puVar26 + (int)unaff_SI) + 8) =
             (byte)((uint *)((int)puVar26 + (int)unaff_SI))[8] + cVar58;
        bVar40 = *(byte *)((int)puVar17 + (int)unaff_SI) < bVar27;
        if (!SBORROW1(*(byte *)((int)puVar17 + (int)unaff_SI),bVar27)) {
          puVar33 = unaff_SI;
          unaff_SI = (uint *)((int)unaff_SI + 1);
          out((byte)*puVar33,puVar25);
          bVar40 = (uint *)((uint *)((int)puVar26 + (int)unaff_SI))[8] < unaff_SI;
          uVar18 = (int)((uint *)((int)puVar26 + (int)unaff_SI))[8] - (int)unaff_SI;
          bVar45 = (int)uVar18 < 0;
          bVar43 = uVar18 == 0;
          bVar41 = (POPCOUNT(uVar18 & 0xff) & 1U) == 0;
          goto switchD_1070_1a22_caseD_cd;
        }
        goto LAB_1070_00a4;
      }
      bVar11 = (byte)*unaff_SI;
      *(byte *)unaff_SI = bVar11 << 7 | (byte)(CONCAT11(bVar39,bVar11) >> 2);
      bVar40 = (bVar11 & 2) != 0;
      puVar33 = unaff_SI;
      bVar11 = (byte)*puVar33 + bVar8;
      bVar42 = CARRY1((byte)*puVar33,bVar8) || CARRY1(bVar11,bVar40);
      *(byte *)puVar33 = bVar11 + bVar40;
      puVar17 = (uint *)((int)puVar17 + 1);
      bVar40 = SBORROW2((int)puVar22,1);
      uVar36 = (undefined2)((ulong)in_EDI >> 0x10);
      puVar30 = (uint *)((int)puVar22 + -1);
      in_EDI = (uint *)CONCAT22(uVar36,puVar30);
      if (puVar30 == (uint *)0x0) {
        in_EDI = (uint *)CONCAT22(uVar36,puVar22 + -1);
        goto code_r0x10700079;
      }
      bVar41 = false;
      if (!bVar40) goto code_r0x107000ee;
    }
code_r0x107000fe:
    bVar11 = (byte)puVar16;
    puVar22 = (uint *)in_EDI;
    if (!bVar42) {
      *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar11;
      *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar11;
      *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar11;
      *(byte *)(uint *)((int)puVar26 + (int)unaff_SI) =
           (byte)*(uint *)((int)puVar26 + (int)unaff_SI) + bVar11;
      *(uint *)((int)puVar26 + (int)puVar22) =
           *(uint *)((int)puVar26 + (int)puVar22) & (uint)puVar16;
      pcVar6 = (code *)swi(3);
      puVar17 = (uint *)(*pcVar6)();
      return puVar17;
    }
    if (bVar40) {
      pbVar51 = (byte *)((int)puVar26 + 0x7039);
      bVar8 = *pbVar51 + (byte)puVar26;
      bVar42 = CARRY1(*pbVar51,(byte)puVar26) || 0xfe < bVar8;
      *pbVar51 = bVar8 + 1;
      puVar33 = (uint *)((int)puVar26 + (int)puVar22) + 0x380a;
      uVar18 = *puVar33;
      bVar8 = (byte)*puVar33 + bVar11;
      *(byte *)puVar33 = bVar8 + bVar42;
      *(byte *)(uint *)((int)puVar26 + (int)puVar22) =
           (byte)*(uint *)((int)puVar26 + (int)puVar22) + (char)puVar21 +
           (CARRY1((byte)uVar18,bVar11) || CARRY1(bVar8,bVar42));
      puVar17 = (uint *)((int)puVar17 + 1);
      in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),(uint *)((int)puVar22 + -1));
    }
    else {
switchD_1070_1a22_caseD_42:
      bVar39 = (byte)puVar16;
      *unaff_SI = *unaff_SI + 0x1070 +
                  (uint)((uint *)((uint *)((int)puVar26 + (int)unaff_SI))[8] < unaff_SI);
LAB_1070_017a:
      bVar42 = false;
      bVar39 = bVar39 | *(byte *)((int)(uint *)in_EDI + 0x4d);
      in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),in_stack_00000000);
      puVar16 = param_6;
      puVar21 = param_5;
      puVar25 = param_4;
      puVar26 = param_3_00;
      puVar22 = in_stack_00000002;
      puVar17 = param_1;
LAB_1070_017e:
      bVar11 = (byte)((uint)puVar26 >> 8);
      if (bVar39 == 0) {
        *(byte *)((int)puVar26 + (int)puVar22) =
             *(byte *)((int)puVar26 + (int)puVar22) + bVar11 + bVar42;
code_r0x107001f0:
        unaff_SI = (uint *)((int)puVar22 + 1);
        out((byte)*puVar22,puVar25);
        uVar18 = (int)*(uint **)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10) - (int)unaff_SI;
        puVar16 = (uint *)CONCAT11(((int)uVar18 < 0) << 7 | (uVar18 == 0) << 6 | in_AF << 4 |
                                   ((POPCOUNT(uVar18 & 0xff) & 1U) == 0) << 2 | 2U |
                                   *(uint **)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10) <
                                   unaff_SI,(char)puVar16);
      }
      else {
        puVar17 = (uint *)((int)puVar17 + 1);
        unaff_SI = puVar22;
        if (!bVar42) {
          unaff_SI = puVar22 + 1;
          out(*puVar22,puVar25);
          cVar9 = (char)puVar16;
          *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
          *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
          *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
          pbVar51 = (byte *)((int)(uint *)in_EDI + 0xc01);
          *pbVar51 = *pbVar51 + (char)((uint)puVar16 >> 8);
          pbVar51 = (byte *)((int)puVar17 + (int)unaff_SI) + 1;
          bVar8 = *pbVar51;
          *pbVar51 = *pbVar51 + bVar11;
          if (SCARRY1(bVar8,bVar11)) goto LAB_1070_01a5;
          bVar8 = *(byte *)((int)puVar17 + (int)unaff_SI);
          bVar42 = bVar8 < bVar11;
          bVar40 = bVar8 == bVar11;
          if (!SBORROW1(bVar8,bVar11)) {
            puVar22 = (uint *)((int)puVar22 + 3);
            out((byte)*unaff_SI,puVar25);
            bVar42 = *(uint **)((byte *)((int)puVar26 + (int)puVar22) + 0x10) < puVar22;
            uVar18 = (int)*(uint **)((byte *)((int)puVar26 + (int)puVar22) + 0x10) - (int)puVar22;
            bVar41 = (int)uVar18 < 0;
            bVar40 = uVar18 == 0;
            bVar11 = POPCOUNT(uVar18 & 0xff);
            goto LAB_1070_019d;
          }
          goto LAB_1070_01a9;
        }
      }
      *unaff_SI = *unaff_SI + 0x1070 +
                  (uint)(*(uint **)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10) < unaff_SI);
    }
LAB_1070_01fc:
    puVar33 = (uint *)((int)(uint *)in_EDI + 0x4f);
    *puVar33 = *puVar33 | (uint)puVar16;
    if (*puVar33 != 0) {
code_r0x10700203:
      puVar22 = (uint *)in_EDI;
      in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),(uint *)((int)puVar22 + 1));
      bVar11 = in(puVar25);
      *(byte *)puVar22 = bVar11;
      puVar33 = unaff_SI;
      unaff_SI = unaff_SI + 1;
      out(*puVar33,puVar25);
LAB_1070_0207:
      cVar9 = (char)puVar16;
      *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
      *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
      *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
      *(char *)0xc02 = *(char *)0xc02 + (char)((uint)puVar16 >> 8);
      pbVar51 = (byte *)((int)puVar17 + (int)unaff_SI) + 1;
      bVar11 = *pbVar51;
      bVar8 = (byte)((uint)puVar26 >> 8);
      *pbVar51 = *pbVar51 + bVar8;
      puVar22 = (uint *)in_EDI;
      if (SCARRY1(bVar11,bVar8)) {
LAB_1070_0226:
        bVar42 = false;
        puVar16 = (uint *)CONCAT11((char)((uint)puVar16 >> 8),
                                   (byte)puVar16 | *(byte *)((int)puVar22 + 0x55));
        puVar33 = unaff_SI;
        unaff_SI = (uint *)((int)unaff_SI + 1);
        out((byte)*puVar33,puVar25);
      }
      else {
        bVar42 = *(byte *)((int)puVar17 + (int)unaff_SI) < bVar8;
        if (!SBORROW1(*(byte *)((int)puVar17 + (int)unaff_SI),bVar8)) {
          puVar33 = unaff_SI;
          unaff_SI = (uint *)((int)unaff_SI + 1);
          out((byte)*puVar33,puVar25);
          uVar18 = (int)*(uint **)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10) - (int)unaff_SI;
          puVar16 = (uint *)CONCAT11(((int)uVar18 < 0) << 7 | (uVar18 == 0) << 6 | in_AF << 4 |
                                     ((POPCOUNT(uVar18 & 0xff) & 1U) == 0) << 2 | 2U |
                                     *(uint **)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10) <
                                     unaff_SI,cVar9);
          *unaff_SI = *unaff_SI + 0x1070 +
                      (uint)(*(uint **)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10) < unaff_SI);
          goto LAB_1070_0226;
        }
      }
      uVar36 = (undefined2)((ulong)in_EDI >> 0x10);
      bVar11 = (byte)puVar16;
      if (!bVar42) {
        in_EDI = (uint *)CONCAT22(uVar36,(uint *)((int)puVar22 + 1));
        bVar39 = in(puVar25);
        *(byte *)puVar22 = bVar39;
        puVar33 = unaff_SI;
        unaff_SI = unaff_SI + 1;
        out(*puVar33,puVar25);
        *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + bVar11;
        *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + bVar11;
        *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + bVar11;
        pbVar51 = (byte *)((int)puVar26 + (int)puVar22 + 1) + 2;
        *pbVar51 = *pbVar51 + (char)puVar25;
        puVar16 = (uint *)CONCAT11((char)((uint)puVar16 >> 8),
                                   bVar11 & *(byte *)((int)puVar26 + (int)unaff_SI));
        bVar11 = *(byte *)((int)puVar17 + (int)unaff_SI);
        bVar40 = bVar11 < bVar8;
        bVar42 = bVar11 == bVar8;
        if (!SBORROW1(bVar11,bVar8)) goto LAB_1070_0245;
        goto LAB_1070_0255;
      }
      *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + bVar11;
      in_EDI = (uint *)CONCAT22(uVar36,(uint *)((int)puVar22 + 1));
      puVar22 = (uint *)((uint)puVar21 & 0xff00);
LAB_1070_028f:
      cVar9 = (char)puVar16;
      *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
      *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
      *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
      *(char *)(puVar17 + 0x601) = (char)puVar17[0x601] + (char)((uint)puVar22 >> 8);
      *(byte *)((int)puVar17 + (int)unaff_SI) =
           *(byte *)((int)puVar17 + (int)unaff_SI) + (char)((uint)puVar16 >> 8);
      ((byte *)((int)puVar26 + (int)unaff_SI))[0x10] =
           ((byte *)((int)puVar26 + (int)unaff_SI))[0x10] + (char)((uint)puVar25 >> 8);
      bVar11 = *(byte *)((int)puVar17 + (int)unaff_SI);
      bVar8 = (byte)((uint)puVar26 >> 8);
      bVar43 = bVar11 == bVar8;
      if (!SBORROW1(bVar11,bVar8)) {
        pbVar31 = (byte *)((int)unaff_SI + 1);
        out((byte)*unaff_SI,puVar25);
        pbVar32 = *(byte **)((byte *)((int)puVar26 + (int)pbVar31) + 0x10);
        uVar18 = (int)pbVar32 - (int)pbVar31;
        *(uint *)pbVar31 =
             *(int *)pbVar31 + 0x1070 +
             (uint)(*(byte **)((byte *)((int)puVar26 + (int)pbVar31) + 0x10) < pbVar31);
        puVar16 = (uint *)(CONCAT11(((int)uVar18 < 0) << 7 | (uVar18 == 0) << 6 | in_AF << 4 |
                                    ((POPCOUNT(uVar18 & 0xff) & 1U) == 0) << 2 | 2U |
                                    pbVar32 < pbVar31,cVar9) | 0x4345);
        bVar43 = puVar16 == (uint *)0x0;
        unaff_SI = (uint *)((int)unaff_SI + 3);
        out(*(undefined2 *)pbVar31,puVar25);
      }
      bVar40 = SBORROW1(bVar11,bVar8) && bVar11 < bVar8;
      puVar33 = unaff_SI;
      unaff_SI = (uint *)((int)unaff_SI + 1);
      out((byte)*puVar33,puVar25);
switchD_1070_1a22_caseD_88:
      if (bVar40 || bVar43) {
LAB_1070_031a:
        *(byte *)((int)puVar26 + (int)unaff_SI) =
             *(byte *)((int)puVar26 + (int)unaff_SI) + (char)puVar16;
        *(byte *)((int)puVar26 + (int)unaff_SI) =
             *(byte *)((int)puVar26 + (int)unaff_SI) + (char)puVar16;
        *(byte *)puVar26 = (byte)*puVar26 + (char)((uint)puVar25 >> 8);
        *(byte *)((int)puVar26 + (int)unaff_SI) =
             *(byte *)((int)puVar26 + (int)unaff_SI) + (char)puVar25;
        unaff_SI = (uint *)((int)unaff_SI + *(int *)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10))
        ;
        if (!SBORROW1(*(byte *)((int)puVar17 + (int)unaff_SI),(char)((uint)puVar26 >> 8)))
        goto LAB_1070_032b;
      }
      else {
        if (!bVar40) {
          puVar17 = (uint *)((int)puVar17 + 1);
          goto LAB_1070_02b8;
        }
LAB_1070_032b:
        puVar33 = unaff_SI;
        unaff_SI = (uint *)((int)unaff_SI + 1);
        out((byte)*puVar33,puVar25);
code_r0x1070032f:
        param_8 = (uint *)((uint)puVar16 & 0xff);
        *unaff_SI = *unaff_SI + 0x1070 +
                    (uint)(*(uint **)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10) < unaff_SI);
        pbVar51 = (byte *)((int)(uint *)in_EDI + 0x47);
        *pbVar51 = *pbVar51 | (byte)puVar16;
      }
      bVar42 = unaff_SI == (uint *)0xffff;
      in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),in_stack_0000fff4);
      unaff_SI = (uint *)CONCAT11(in_stack_0000fff7,in_stack_0000fff6);
      puVar17 = (uint *)CONCAT11(in_stack_0000fff9,in_stack_0000fff8);
      puVar26 = (uint *)CONCAT11(in_stack_0000fffd,in_stack_0000fffc);
      puVar25 = (uint *)CONCAT11(in_stack_0000ffff,in_stack_0000fffe);
      puVar16 = in_stack_00000002;
      puVar22 = in_stack_00000000;
      if (bVar42) {
code_r0x1070033f:
        cVar9 = (char)puVar16;
        *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
        *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
        *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
        ((byte *)((int)puVar26 + (int)unaff_SI))[3] =
             ((byte *)((int)puVar26 + (int)unaff_SI))[3] + (char)((uint)puVar16 >> 8);
        pbVar51 = (byte *)((int)puVar17 + (int)(uint *)in_EDI);
        bVar11 = *pbVar51;
        *pbVar51 = *pbVar51 + cVar9;
        if (SCARRY1(bVar11,cVar9)) goto LAB_1070_0360;
LAB_1070_0350:
        if (!SBORROW1(*(byte *)((int)puVar17 + (int)unaff_SI),(char)((uint)puVar26 >> 8))) {
          puVar33 = unaff_SI;
          unaff_SI = (uint *)((int)unaff_SI + 1);
          out((byte)*puVar33,puVar25);
          goto LAB_1070_0355;
        }
        in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),param_1);
        puVar17 = param_3_00;
        goto code_r0x10700365;
      }
LAB_1070_03ab:
      puVar21 = (uint *)((int)unaff_SI + 1);
      out((byte)*unaff_SI,puVar25);
      cVar9 = (char)puVar16;
      puVar33 = puVar21;
      uVar18 = (uint)(*(uint **)((byte *)((int)puVar26 + (int)puVar21) + 0x10) < puVar21);
      bVar42 = 0xef8f < *puVar33 || CARRY2(*puVar33 + 0x1070,uVar18);
      *puVar33 = *puVar33 + 0x1070 + uVar18;
      in_stack_00000002 = (uint *)0x1070;
      puVar17 = (uint *)((int)puVar17 + 1);
      bVar40 = puVar22 == (uint *)0x1;
      unaff_SI = unaff_SI + 1;
      out((byte)*puVar21,puVar25);
LAB_1070_03bb:
      if (bVar42 || bVar40) goto code_r0x1070041f;
      goto code_r0x107003bd;
    }
LAB_1070_0266:
    *(byte *)((int)puVar26 + (int)unaff_SI) =
         *(byte *)((int)puVar26 + (int)unaff_SI) + (char)puVar16;
    pbVar51 = (byte *)((int)puVar26 + (int)(uint *)in_EDI) + 0xc02;
    *pbVar51 = *pbVar51 + (char)puVar16;
    *(byte *)((int)puVar17 + (int)unaff_SI) =
         *(byte *)((int)puVar17 + (int)unaff_SI) + (char)((uint)puVar16 >> 8);
    ((byte *)((int)puVar26 + (int)unaff_SI))[0x10] =
         ((byte *)((int)puVar26 + (int)unaff_SI))[0x10] + (char)((uint)puVar25 >> 8);
code_r0x10700271:
    bVar11 = *(byte *)((int)puVar17 + (int)unaff_SI);
    bVar8 = (byte)((uint)puVar26 >> 8);
    bVar41 = (char)(bVar11 - bVar8) < '\0';
    bVar40 = bVar11 == bVar8;
    bVar42 = !SBORROW1(bVar11,bVar8);
    puVar22 = puVar21;
    if (bVar42) {
      pbVar31 = (byte *)((int)unaff_SI + 1);
      out((byte)*unaff_SI,puVar25);
      pbVar32 = *(byte **)((byte *)((int)puVar26 + (int)pbVar31) + 0x10);
      uVar18 = (int)pbVar32 - (int)pbVar31;
      *(uint *)pbVar31 =
           *(int *)pbVar31 + 0x1070 +
           (uint)(*(byte **)((byte *)((int)puVar26 + (int)pbVar31) + 0x10) < pbVar31);
      puVar16 = (uint *)(CONCAT11(((int)uVar18 < 0) << 7 | (uVar18 == 0) << 6 | in_AF << 4 |
                                  ((POPCOUNT(uVar18 & 0xff) & 1U) == 0) << 2 | 2U |
                                  pbVar32 < pbVar31,(char)puVar16) | 0x45);
      puVar22 = (uint *)((int)puVar21 + -1);
      bVar41 = (int)puVar22 < 0;
      bVar40 = puVar22 == (uint *)0x0;
      unaff_SI = unaff_SI + 1;
      out(*pbVar31,puVar25);
    }
    puVar30 = (uint *)in_EDI;
    if ((bVar42 || bVar8 <= bVar11) && !bVar40) {
      in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),(uint *)((int)puVar30 + 1));
      bVar11 = in(puVar25);
      *(byte *)puVar30 = bVar11;
      goto LAB_1070_028f;
    }
    if (bVar41) {
LAB_1070_034c_1:
      unaff_SI = (uint *)((int)unaff_SI + *(int *)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10));
      goto LAB_1070_0350;
    }
    if (SBORROW1(bVar11,bVar8) || SBORROW2((int)puVar21,1)) {
      puVar17 = (uint *)((int)puVar17 + 1);
      param_1 = puVar26;
      goto LAB_1070_0360;
    }
    bVar39 = (byte)puVar16;
    *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + bVar39;
    *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + bVar39;
    pbVar51 = (byte *)((int)puVar26 + (int)unaff_SI);
    bVar11 = *pbVar51;
    *pbVar51 = *pbVar51 + bVar39;
    *(byte *)puVar30 = (byte)*puVar30 + bVar39 + CARRY1(bVar11,bVar39);
    bVar40 = SBORROW1((byte)*unaff_SI,bVar8);
    bVar42 = (byte)*unaff_SI == bVar8;
    puVar17 = (uint *)0x0;
    if (!bVar40) {
      puVar33 = unaff_SI;
      unaff_SI = (uint *)((int)unaff_SI + 1);
      out((byte)*puVar33,puVar25);
      bVar40 = *(uint **)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10) < unaff_SI;
code_r0x1070030c:
      *unaff_SI = *unaff_SI + 0x1070 + (uint)bVar40;
      bVar40 = SCARRY2((int)unaff_SI,1);
      bVar42 = unaff_SI == (uint *)0xffff;
      in_EDI = (uint *)CONCAT22((int)((ulong)in_EDI >> 0x10),unaff_ES);
      puVar16 = param_8;
      puVar22 = param_7;
      puVar25 = param_6;
      puVar26 = param_5;
      unaff_SI = param_2;
      puVar17 = param_3_00;
      param_1 = unaff_ES;
    }
    if (bVar42) {
      *(byte *)((int)puVar26 + (int)unaff_SI) =
           *(byte *)((int)puVar26 + (int)unaff_SI) + (char)puVar16;
      goto LAB_1070_031a;
    }
    bVar42 = false;
    if (!bVar40) goto code_r0x10700384;
code_r0x10700394:
    cVar9 = (char)puVar16;
    in_EBP = (uint *)ZEXT24(puVar17);
    if (bVar42) {
      *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
      *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
      *(byte *)((int)puVar26 + (int)unaff_SI) = *(byte *)((int)puVar26 + (int)unaff_SI) + cVar9;
      *(byte *)((int)puVar26 + 0xc03) = *(byte *)((int)puVar26 + 0xc03) + (char)((uint)puVar25 >> 8)
      ;
      *(byte *)((int)puVar26 + (int)unaff_SI) =
           *(byte *)((int)puVar26 + (int)unaff_SI) + (char)puVar25;
      unaff_SI = (uint *)((int)unaff_SI + *(int *)((byte *)((int)puVar26 + (int)unaff_SI) + 0x10));
      bVar11 = *(byte *)((int)puVar17 + (int)unaff_SI);
      bVar8 = (byte)((uint)puVar26 >> 8);
      bVar42 = bVar11 < bVar8;
      bVar40 = bVar11 == bVar8;
      if (!SBORROW1(bVar11,bVar8)) goto LAB_1070_03ab;
      goto LAB_1070_03bb;
    }
  }
LAB_1070_0402:
  bVar11 = *(byte *)((int)(uint *)in_EBP + (int)unaff_SI);
  bVar8 = (byte)((uint)puVar26 >> 8);
  bVar42 = bVar11 == bVar8;
  if (SBORROW1(bVar11,bVar8)) {
    out((byte)*unaff_SI,puVar25);
    puVar33 = (uint *)((long)in_EDI + 1);
    bVar11 = in(puVar25);
    *(byte *)in_EDI = bVar11;
    bVar40 = true;
  }
  else {
    pbVar31 = (byte *)((int)unaff_SI + 1);
    out((byte)*unaff_SI,puVar25);
    pbVar32 = *(byte **)((byte *)((int)puVar26 + (int)pbVar31) + 0x10);
    uVar18 = (int)pbVar32 - (int)pbVar31;
    *(uint *)pbVar31 =
         *(int *)pbVar31 + 0x1070 +
         (uint)(*(byte **)((byte *)((int)puVar26 + (int)pbVar31) + 0x10) < pbVar31);
    puVar16 = (uint *)(CONCAT11(((int)uVar18 < 0) << 7 | (uVar18 == 0) << 6 | in_AF << 4 |
                                ((POPCOUNT(uVar18 & 0xff) & 1U) == 0) << 2 | 2U | pbVar32 < pbVar31,
                                (char)puVar16) | *(uint *)((int)(uint *)in_EDI + 0x53));
    bVar42 = puVar16 == (uint *)0x0;
    uVar5 = (long)*(int *)((int)(uint *)in_EBP + 0x67) * 0x656c;
    in_EBP = (uint *)(uVar5 & 0xffff);
    bVar40 = (long)(int)uVar5 != uVar5;
    puVar33 = in_EDI;
  }
  puVar17 = (uint *)in_EBP;
  puVar21 = (uint *)puVar33;
  if (!bVar42) {
    if (!bVar40) {
code_r0x1070041f:
      puVar46 = (undefined4 *)
                FUN_1070_13a3(0x107002ae,'\x01',
                              (byte *)CONCAT13((char)((uint)param_2 >> 8),
                                               CONCAT12((char)param_2,param_1)));
      puVar17 = (uint *)FUN_1070_3041(0x1070,puVar46);
      return puVar17;
    }
switchD_1070_1a22_caseD_af:
    do {
      puVar17 = (uint *)in_EBP;
      puVar21 = (uint *)puVar33;
      bVar11 = (byte)puVar16 | 0xc4;
      puVar16 = (uint *)(uint)bVar11;
    } while ((char)bVar11 < '\x01');
  }
code_r0x10700478:
  uVar18 = puVar21[5];
  puVar17[-4] = puVar21[4];
  puVar17[-3] = uVar18;
  FUN_1070_25e6();
  puVar17 = (uint *)(*(code *)puVar17[-4])();
  return puVar17;
LAB_1070_2013:
  puVar33 = unaff_SI;
  unaff_SI = (uint *)((int)unaff_SI + 1);
  if ((byte)*puVar33 == bVar11) goto LAB_1070_1fc7;
  if ((byte)*puVar33 == 0) {
LAB_1070_2032:
    puVar17[-4] = (uint)puVar25;
    if (puVar17[-5] == 0xffff) {
      puVar17[-5] = (uint)puVar25;
    }
    uVar18 = puVar17[-5] - (int)puVar21;
    if (uVar18 != 0 && (int)puVar21 <= (int)puVar17[-5]) {
      uVar18 = 0;
    }
    puVar17[-7] = uVar18;
    puVar21 = (uint *)(puVar17[-5] - (int)puVar26);
    if ((int)puVar17[-5] < (int)puVar26) {
      puVar21 = (uint *)0x0;
    }
    puVar17[-6] = (uint)puVar21;
    return puVar21;
  }
  goto LAB_1070_2013;
}


