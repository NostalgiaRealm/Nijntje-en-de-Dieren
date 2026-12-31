
/* ==== FUN_1000_3cb2 @ 1000:3cb2 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_3cb2(undefined2 param_1, undefined2 param_2, int * param_3, uint * param_4, undefined2 * param_5, int param_6, int * param_7)
 * body: 1000:3cb2-1000:3e8c;1000:3e8e-1000:4150;1000:4152-1000:4232;1000:4234-1000:4668;1000:466a-1000:4715
 */

/* WARNING: Removing unreachable block (ram,0x1000468a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined2 __cdecl16far
FUN_1000_3cb2(undefined2 param_1,undefined2 param_2,int *param_3,uint *param_4,undefined2 *param_5,
             int param_6,int *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  char *pcVar6;
  byte bVar7;
  byte bVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  undefined2 uVar14;
  undefined2 *puVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  uint unaff_SI;
  char *pcVar19;
  char *pcVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  undefined2 unaff_SS;
  bool bVar23;
  undefined4 uVar24;
  byte *pbVar25;
  long lVar26;
  undefined2 *puVar27;
  long lVar28;
  undefined2 uVar29;
  undefined2 *local_10;
  int iStack_e;
  uint local_a;
  int local_8;
  undefined4 local_6;
  
  iStack_e = param_6;
  local_8 = 0;
  local_a = 0;
  DAT_1008_0012 = 0;
  DAT_1008_0010 = 0;
  DAT_1008_0016 = 0;
  DAT_1008_0014 = 0;
  DAT_1008_0a9e = 0;
  DAT_1008_0a9c = (byte *)0x0;
  DAT_1008_0aa6 = 0;
  DAT_1008_0aa4 = 0;
  DAT_1008_0aa2 = 0;
  DAT_1008_0aa0 = 0;
  DAT_1008_001c = 0;
  DAT_1008_001a = 0;
  DAT_1008_0018 = 0;
  DAT_1008_001e = 0;
  *param_4 = 0xffff;
  uVar21 = (undefined2)((ulong)param_3 >> 0x10);
  piVar18 = (int *)param_3;
  piVar18[0x187] = 0;
  puVar11 = FUN_1000_0a57(4);
  *param_3 = (int)puVar11;
  piVar18[1] = param_6;
  puVar27 = *(undefined2 **)param_3;
  ((undefined2 *)puVar27)[1] = 0;
  *puVar27 = 0;
  piVar18[0x186] = 0;
  piVar18[0x185] = 0;
  DAT_1008_0a66 = FUN_1000_0372(param_1,param_2,0x8000,unaff_SI);
  if (DAT_1008_0a66 != 0xffff) {
    uVar24 = FUN_1000_010e(0x1000,DAT_1008_0a66,0,0,2);
    DAT_1008_6aac = (int)((ulong)uVar24 >> 0x10);
    DAT_1008_6aaa = (uint)uVar24;
    FUN_1000_010e(0x1000,DAT_1008_0a66,0,0,0);
    GLOBALALLOC();
    uVar22 = 0x1010;
    pbVar25 = (byte *)GLOBALLOCK();
    lVar28 = CONCAT22(DAT_1008_0aa2,DAT_1008_0aa0);
    DAT_1008_0a9e = (undefined2)((ulong)pbVar25 >> 0x10);
    DAT_1008_0a9c = (byte *)pbVar25;
    pbVar9 = (byte *)0x0;
    if (pbVar25 != (byte *)0x0) {
      _DAT_1008_6aae = pbVar25;
      GLOBALALLOC();
      uVar22 = 0x1010;
      lVar26 = GLOBALLOCK(0x1010);
      pbVar9 = (byte *)CONCAT22(DAT_1008_0a9e,DAT_1008_0a9c);
      lVar28 = 0;
      if (lVar26 != 0) {
        lVar28 = lVar26;
        if ((-1 < DAT_1008_6aac) && ((uVar14 = uVar22, 0 < DAT_1008_6aac || (DAT_1008_6aaa != 0))))
        {
          do {
            DAT_1008_0aa2 = (undefined2)((ulong)lVar28 >> 0x10);
            DAT_1008_0aa0 = (undefined2)lVar28;
            uVar12 = DAT_1008_6aaa - local_a;
            iVar17 = (DAT_1008_6aac - local_8) - (uint)(DAT_1008_6aaa < local_a);
            if ((-1 < iVar17) && ((0 < iVar17 || (64000 < uVar12)))) {
              iVar17 = 0;
              uVar12 = 64000;
            }
            uVar22 = 0x1000;
            iVar13 = FUN_1000_01d6(uVar14,DAT_1008_0a66,
                                   (byte *)CONCAT22((int)((ulong)_DAT_1008_6aae >> 0x10),
                                                    DAT_1008_6aae + local_a),uVar12);
            lVar28 = CONCAT22(DAT_1008_0aa2,DAT_1008_0aa0);
            pbVar9 = (byte *)CONCAT22(DAT_1008_0a9e,DAT_1008_0a9c);
            if (iVar13 == -1) goto LAB_1000_3dd7;
            bVar23 = CARRY2(local_a,uVar12);
            local_a = local_a + uVar12;
            local_8 = local_8 + iVar17 + (uint)bVar23;
            uVar14 = uVar22;
          } while ((local_8 < DAT_1008_6aac) ||
                  ((local_8 <= DAT_1008_6aac && (local_a < DAT_1008_6aaa))));
        }
        pbVar9 = _DAT_1008_6aae;
        DAT_1008_0aa2 = (undefined2)((ulong)lVar28 >> 0x10);
        DAT_1008_0aa0 = (undefined2)lVar28;
        uVar12 = FUN_1000_0642((char *)_DAT_1008_6aae,(char *)CONCAT22(DAT_1008_0022,DAT_1008_0020),
                               6);
        if (uVar12 == 0) {
          DAT_1008_001e = 0;
        }
        else {
          uVar12 = FUN_1000_0642((char *)_DAT_1008_6aae,
                                 (char *)CONCAT22(DAT_1008_0026,DAT_1008_0024),6);
          if (uVar12 != 0) {
            FUN_1000_0322(0x1000,DAT_1008_0a66);
            goto LAB_1000_4708;
          }
          DAT_1008_001e = 1;
        }
        uVar22 = 0x1000;
        pbVar4 = DAT_1008_6aae;
        pbVar1 = DAT_1008_6aae + 6;
        iVar17 = DAT_1008_6ab0 + (-(uint)((byte *)0xfff9 < DAT_1008_6aae) & 0x3c);
        _DAT_1008_6aae = (byte *)CONCAT22(iVar17,pbVar1);
        iVar17 = iVar17 + (-(uint)((byte *)0xfffe < pbVar1) & 0x3c);
        DAT_1008_0a6a = CONCAT11(pbVar4[7],*_DAT_1008_6aae);
        iVar17 = iVar17 + (-(uint)((byte *)0xfffe < pbVar4 + 7) & 0x3c);
        iVar13 = iVar17 + (-(uint)((byte *)0xfffe < pbVar4 + 8) & 0x3c);
        DAT_1008_0a6c = CONCAT11(pbVar4[9],pbVar4[8]);
        iVar13 = iVar13 + (-(uint)((byte *)0xfffe < pbVar4 + 9) & 0x3c);
        puVar27 = (undefined2 *)CONCAT22(iVar13,param_5);
        _DAT_1008_6aae = (byte *)CONCAT22(iVar13,pbVar4 + 10);
        piVar18[0x188] = DAT_1008_0a6a;
        piVar18[0x189] = DAT_1008_0a6c;
        pbVar25 = _DAT_1008_6aae;
        pbVar4 = DAT_1008_6aae;
        pbVar1 = DAT_1008_6aae + 1;
        if (DAT_1008_6aae == (byte *)0xffff) {
          DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
        }
        _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,pbVar1);
        pbVar10 = _DAT_1008_6aae;
        DAT_1008_0a9a = (uint)((*pbVar25 & 0x80) != 0);
        DAT_1008_0a72 = (*pbVar25 & 7) + 1;
        DAT_1008_0a5e = 1 << (sbyte)DAT_1008_0a72;
        DAT_1008_0a92 = DAT_1008_0a5e + -1;
        pbVar2 = pbVar4 + 2;
        if (pbVar1 == (byte *)0xffff) {
          DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
        }
        _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,pbVar2);
        pbVar25 = _DAT_1008_6aae;
        DAT_1008_0a78 = (uint)*pbVar10;
        if (pbVar2 == (byte *)0xffff) {
          DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
        }
        _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,pbVar4 + 3);
        if (*pbVar25 != 0) {
          DAT_1008_0a62 = (float)(*pbVar25 + 0xf) * DAT_1008_02e6;
        }
        DAT_1008_0a76 = DAT_1008_0a5e;
        if (DAT_1008_0a9a == 0) {
          uVar12 = 0;
          do {
            iVar17 = (uVar12 & 0xf) * 6;
            *(undefined1 *)((int)piVar18 + uVar12 + 10) = *(undefined1 *)(iVar17 + 0x28);
            iVar13 = CONCAT11((char)((uint)iVar13 >> 8),*(undefined1 *)(iVar17 + 0x2a));
            puVar27 = (undefined2 *)CONCAT22(iVar13,param_5);
            *(undefined1 *)((int)piVar18 + uVar12 + 0x10a) = *(undefined1 *)(iVar17 + 0x2a);
            uVar16 = uVar12 + 1;
            *(undefined1 *)((int)piVar18 + uVar12 + 0x20a) = *(undefined1 *)(iVar17 + 0x2c);
            uVar12 = uVar16;
          } while ((int)uVar16 < 0x100);
        }
        else {
          iVar17 = 0;
          if (0 < DAT_1008_0a5e) {
            do {
              *(byte *)((int)piVar18 + iVar17 + 10) = *_DAT_1008_6aae;
              _DAT_1008_6aae =
                   (byte *)CONCAT22(DAT_1008_6ab0 + (-(uint)((byte *)0xfffe < DAT_1008_6aae) & 0x3c)
                                    ,DAT_1008_6aae + 1);
              *(byte *)((int)piVar18 + iVar17 + 0x10a) = *_DAT_1008_6aae;
              _DAT_1008_6aae =
                   (byte *)CONCAT22(DAT_1008_6ab0 + (-(uint)((byte *)0xfffe < DAT_1008_6aae) & 0x3c)
                                    ,DAT_1008_6aae + 1);
              puVar27 = (undefined2 *)(ulong)CONCAT12(*_DAT_1008_6aae,param_5);
              *(byte *)((int)piVar18 + iVar17 + 0x20a) = *_DAT_1008_6aae;
              _DAT_1008_6aae =
                   (byte *)CONCAT22(DAT_1008_6ab0 + (-(uint)((byte *)0xfffe < DAT_1008_6aae) & 0x3c)
                                    ,DAT_1008_6aae + 1);
              iVar17 = iVar17 + 1;
            } while (iVar17 < DAT_1008_0a76);
          }
        }
        while( true ) {
          while( true ) {
            pbVar25 = _DAT_1008_6aae;
            iVar17 = (int)((ulong)puVar27 >> 0x10);
            local_10 = (undefined2 *)puVar27;
            pbVar4 = DAT_1008_6aae;
            pbVar1 = DAT_1008_6aae + 1;
            if (DAT_1008_6aae == (byte *)0xffff) {
              DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
            }
            _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,pbVar1);
            pbVar10 = _DAT_1008_6aae;
            bVar7 = *pbVar25;
            if (bVar7 != 0x21) break;
            pbVar2 = pbVar4 + 2;
            iVar13 = DAT_1008_6ab0;
            if (pbVar1 == (byte *)0xffff) {
              iVar13 = DAT_1008_6ab0 + 0x3c;
            }
            _DAT_1008_6aae = (byte *)CONCAT22(iVar13,pbVar2);
            pbVar25 = _DAT_1008_6aae;
            bVar7 = *pbVar10;
            if (bVar7 == 0x52) {
              if (pbVar2 == (byte *)0xffff) {
                iVar13 = iVar13 + 0x3c;
              }
              _DAT_1008_6aae = (byte *)CONCAT22(iVar13,pbVar4 + 3);
              pbVar10 = _DAT_1008_6aae;
              uVar12 = (uint)*pbVar25;
              if (uVar12 == 2) {
                if (pbVar4 + 3 == (byte *)0xffff) {
                  iVar13 = iVar13 + 0x3c;
                }
                _DAT_1008_6aae = (byte *)CONCAT22(iVar13,pbVar4 + 4);
                pbVar25 = _DAT_1008_6aae;
                if (pbVar4 + 4 == (byte *)0xffff) {
                  iVar13 = iVar13 + 0x3c;
                }
                _DAT_1008_6aae = (byte *)CONCAT22(iVar13,pbVar4 + 5);
                if ((*pbVar25 == 0) || (*pbVar10 == 0)) {
                  DAT_1008_0a62 = (float)CONCAT22(DAT_1008_02ec,DAT_1008_02ea);
                  iVar17 = DAT_1008_02ec;
                }
                else {
                  DAT_1008_0a62 = (float)*pbVar10 / (float)*pbVar25;
                }
              }
              else if (uVar12 != 0) goto LAB_1000_416e;
              while( true ) {
                pbVar25 = _DAT_1008_6aae;
                puVar27 = (undefined2 *)CONCAT22(iVar17,local_10);
                if (DAT_1008_6aae == (byte *)0xffff) {
                  DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
                }
                _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,DAT_1008_6aae + 1);
                bVar7 = *pbVar25;
                uVar12 = (uint)bVar7;
                if (bVar7 == 0) break;
                if (bVar7 != 0) {
LAB_1000_416e:
                  _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,DAT_1008_6aae + uVar12);
                  iVar17 = 0;
                }
              }
            }
            else if (bVar7 == 0xfe) {
              local_6 = (byte *)CONCAT22(iVar13,pbVar2);
              iVar17 = 0;
              do {
                pbVar1 = DAT_1008_6aae + 1;
                iVar3 = DAT_1008_6ab0;
                if (DAT_1008_6aae == (byte *)0xffff) {
                  iVar3 = DAT_1008_6ab0 + 0x3c;
                }
                uVar12 = (uint)*_DAT_1008_6aae;
                iVar17 = iVar17 + uVar12;
                if (*_DAT_1008_6aae != 0) {
                  pbVar1 = pbVar1 + uVar12;
                  iVar13 = 0;
                }
                puVar27 = (undefined2 *)CONCAT22(iVar13,local_10);
                _DAT_1008_6aae = (byte *)CONCAT22(iVar3,pbVar1);
              } while (uVar12 != 0);
              if (0 < iVar17) {
                do {
                  pbVar1 = (byte *)local_6 + 1;
                  iVar17 = local_6._2_2_;
                  if ((byte *)local_6 == (byte *)0xffff) {
                    iVar17 = local_6._2_2_ + 0x3c;
                  }
                  bVar7 = *local_6;
                  if (bVar7 != 0) {
                    pbVar1 = pbVar1 + bVar7;
                    iVar13 = 0;
                  }
                  puVar27 = (undefined2 *)CONCAT22(iVar13,local_10);
                  local_6 = (byte *)CONCAT22(iVar17,pbVar1);
                } while (bVar7 != 0);
              }
            }
            else if (bVar7 == 1) {
              DAT_1008_6ab0 = iVar13;
              if (pbVar2 == (byte *)0xffff) {
                DAT_1008_6ab0 = iVar13 + 0x3c;
              }
              bVar7 = *pbVar25;
              if (pbVar4 == (byte *)0xfffc) {
                DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
              }
              iVar13 = DAT_1008_6ab0 + (-(uint)((byte *)0xfffe < pbVar4 + 4) & 0x3c) +
                       (-(uint)((byte *)0xfffe < pbVar4 + 5) & 0x3c) +
                       (-(uint)((byte *)0xfffe < pbVar4 + 6) & 0x3c) +
                       (-(uint)((byte *)0xfffe < pbVar4 + 7) & 0x3c) +
                       (-(uint)((byte *)0xfffe < pbVar4 + 8) & 0x3c) +
                       (-(uint)((byte *)0xfffe < pbVar4 + 9) & 0x3c);
              iVar17 = iVar13 + (-(uint)((byte *)0xfffa < pbVar4 + 10) & 0x3c);
              _DAT_1008_6aae = (byte *)CONCAT22(iVar17,pbVar4 + 0xf);
              if (0xc < bVar7) {
                iVar13 = 0;
                _DAT_1008_6aae = (byte *)CONCAT22(iVar17,pbVar4 + 0xf + (bVar7 - 0xc));
              }
              do {
                pbVar1 = DAT_1008_6aae + 1;
                iVar17 = DAT_1008_6ab0;
                if (DAT_1008_6aae == (byte *)0xffff) {
                  iVar17 = DAT_1008_6ab0 + 0x3c;
                }
                bVar7 = *_DAT_1008_6aae;
                if (bVar7 != 0) {
                  pbVar1 = pbVar1 + bVar7;
                  iVar13 = 0;
                }
                puVar27 = (undefined2 *)CONCAT22(iVar13,local_10);
                _DAT_1008_6aae = (byte *)CONCAT22(iVar17,pbVar1);
              } while (bVar7 != 0);
            }
            else if (bVar7 == 0xf9) {
              do {
                pbVar25 = _DAT_1008_6aae;
                pbVar4 = DAT_1008_6aae;
                pbVar1 = DAT_1008_6aae + 1;
                if (DAT_1008_6aae == (byte *)0xffff) {
                  DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
                }
                _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,pbVar1);
                pbVar10 = _DAT_1008_6aae;
                bVar7 = *pbVar25;
                if (bVar7 == 4) {
                  if (pbVar1 == (byte *)0xffff) {
                    DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
                  }
                  _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,pbVar4 + 2);
                  bVar8 = *pbVar10;
                  if ((bVar8 & 2) == 1) {
                    local_10[8] = 1;
                  }
                  else {
                    local_10[8] = 0;
                  }
                  local_10[7] = (uint)*_DAT_1008_6aae;
                  _DAT_1008_6aae =
                       (byte *)CONCAT22(DAT_1008_6ab0 +
                                        (-(uint)((byte *)0xfffd < DAT_1008_6aae) & 0x3c),
                                        DAT_1008_6aae + 2);
                  if ((bVar8 & 1) != 0) {
                    *param_4 = (uint)*_DAT_1008_6aae;
                  }
                  _DAT_1008_6aae =
                       (byte *)CONCAT22(DAT_1008_6ab0 +
                                        (-(uint)((byte *)0xfffe < DAT_1008_6aae) & 0x3c),
                                        DAT_1008_6aae + 1);
                }
              } while (bVar7 != 0);
            }
            else if (bVar7 == 0xff) {
              pbVar4 = pbVar4 + 3;
              if (pbVar2 == (byte *)0xffff) {
                iVar13 = iVar13 + 0x3c;
              }
              if (*_DAT_1008_6aae != 0) {
                pbVar4 = pbVar4 + *_DAT_1008_6aae;
                iVar17 = 0;
              }
              _DAT_1008_6aae = (byte *)CONCAT22(iVar13,pbVar4);
              pbVar25 = _DAT_1008_6aae;
              if (pbVar4 == (byte *)0xffff) {
                iVar13 = iVar13 + 0x3c;
              }
              _DAT_1008_6aae = (byte *)CONCAT22(iVar13,pbVar4 + 1);
              if (*pbVar25 == 3) {
                iVar13 = iVar13 + (-(uint)((byte *)0xfffe < pbVar4 + 1) & 0x3c);
                _DAT_1008_6aae = (byte *)CONCAT22(iVar13,pbVar4 + 2);
                bVar7 = *_DAT_1008_6aae;
                iVar13 = iVar13 + (-(uint)((byte *)0xfffe < pbVar4 + 2) & 0x3c);
                bVar8 = pbVar4[3];
                iVar17 = iVar13 + (-(uint)((byte *)0xfffe < pbVar4 + 3) & 0x3c);
                _DAT_1008_6aae = (byte *)CONCAT22(iVar17,pbVar4 + 4);
                *param_7 = (int)(char)bVar7;
                ((int *)param_7)[1] = (int)(char)bVar8;
              }
              do {
                pbVar1 = DAT_1008_6aae + 1;
                iVar13 = DAT_1008_6ab0;
                if (DAT_1008_6aae == (byte *)0xffff) {
                  iVar13 = DAT_1008_6ab0 + 0x3c;
                }
                bVar7 = *_DAT_1008_6aae;
                if (bVar7 != 0) {
                  pbVar1 = pbVar1 + bVar7;
                  iVar17 = 0;
                }
                puVar27 = (undefined2 *)CONCAT22(iVar17,local_10);
                _DAT_1008_6aae = (byte *)CONCAT22(iVar13,pbVar1);
              } while (bVar7 != 0);
            }
            else {
              do {
                pbVar1 = DAT_1008_6aae + 1;
                iVar13 = DAT_1008_6ab0;
                if (DAT_1008_6aae == (byte *)0xffff) {
                  iVar13 = DAT_1008_6ab0 + 0x3c;
                }
                bVar7 = *_DAT_1008_6aae;
                if (bVar7 != 0) {
                  pbVar1 = pbVar1 + bVar7;
                  iVar17 = 0;
                }
                puVar27 = (undefined2 *)CONCAT22(iVar17,local_10);
                _DAT_1008_6aae = (byte *)CONCAT22(iVar13,pbVar1);
              } while (bVar7 != 0);
            }
          }
          if (bVar7 != 0x2c) break;
          DAT_1008_0a68 = 0xffff;
          DAT_1008_0018 = 0;
          DAT_1008_001a = 0;
          DAT_1008_001c = 0;
          DAT_1008_0012 = 0;
          DAT_1008_0010 = 0;
          DAT_1008_0016 = 0;
          DAT_1008_0014 = 0;
          DAT_1008_0a92 = DAT_1008_0a76 + -1;
          uVar22 = 0x1000;
          iVar13 = FUN_1000_4716(piVar18,uVar21,(int)local_10,iStack_e);
          puVar27 = (undefined2 *)CONCAT22(iVar17,local_10);
          if (iVar13 != 0) {
            local_10[9] = piVar18[0x188];
            local_10[10] = piVar18[0x189];
            local_10[0xb] = *param_4;
            piVar18[0x187] = piVar18[0x187] + 1;
            puVar11 = FUN_1000_0afe((uint *)*param_3,piVar18[1],(piVar18[0x187] + 1) * 4);
            *param_3 = (int)puVar11;
            piVar18[1] = iVar17;
            uVar22 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
            iVar13 = (int)*(undefined4 *)param_3;
            iVar17 = piVar18[0x187];
            *(undefined2 *)(iVar17 * 4 + iVar13 + 2) = 0;
            *(undefined2 *)(iVar17 * 4 + iVar13) = 0;
            uVar29 = 2;
            uVar14 = GLOBALALLOC();
            uVar22 = 0x1010;
            puVar27 = (undefined2 *)GLOBALLOCK(0x1010,uVar14,uVar29);
            iVar17 = (int)((ulong)puVar27 >> 0x10);
            puVar15 = (undefined2 *)puVar27;
            puVar15[0xf] = 0;
            puVar15[0xe] = 0;
            puVar15[2] = piVar18[0x187];
            puVar15[1] = 0;
            *puVar27 = 0;
            puVar15[3] = 0;
            puVar15[4] = 0;
            puVar15[5] = 0;
            puVar15[6] = 0;
            puVar15[7] = 0;
            puVar15[8] = 0;
            puVar15[9] = piVar18[0x188];
            puVar15[10] = piVar18[0x189];
            local_10[0xe] = puVar15;
            local_10[0xf] = iVar17;
            iStack_e = iVar17;
          }
        }
        if (bVar7 != 0x3b) {
          uVar22 = 0x1000;
          lVar28 = FUN_1000_067e((uint)pbVar1,DAT_1008_6ab0,(uint)(byte *)pbVar9);
          if ((lVar28 < CONCAT22(DAT_1008_6aac,DAT_1008_6aaa)) && (piVar18[0x187] < 1)) {
            pcVar19 = (char *)0x5208;
            pcVar20 = &stack0xff74;
            uVar12 = 0xffff;
            do {
              if (uVar12 == 0) break;
              uVar12 = uVar12 - 1;
              pcVar5 = pcVar19;
              pcVar19 = pcVar19 + 1;
            } while (*pcVar5 != '\0');
            uVar12 = ~uVar12;
            pcVar19 = pcVar19 + -uVar12;
            for (uVar16 = uVar12 >> 1; uVar16 != 0; uVar16 = uVar16 - 1) {
              pcVar6 = pcVar20;
              pcVar20 = pcVar20 + 2;
              pcVar5 = pcVar19;
              pcVar19 = pcVar19 + 2;
              *(undefined2 *)pcVar6 = *(undefined2 *)pcVar5;
            }
            for (uVar12 = (uint)((uVar12 & 1) != 0); uVar12 != 0; uVar12 = uVar12 - 1) {
              pcVar6 = pcVar20;
              pcVar20 = pcVar20 + 1;
              pcVar5 = pcVar19;
              pcVar19 = pcVar19 + 1;
              *pcVar6 = *pcVar5;
            }
            if (piVar18[0x187] != 0) goto LAB_1000_4708;
          }
        }
        FUN_1000_0322(uVar22,DAT_1008_0a66);
        if (piVar18[0x187] != 0) {
          return 1;
        }
        goto LAB_1000_4708;
      }
    }
LAB_1000_3dd7:
    DAT_1008_0aa2 = (undefined2)((ulong)lVar28 >> 0x10);
    DAT_1008_0aa0 = (undefined2)lVar28;
    DAT_1008_0a9e = (undefined2)((ulong)pbVar9 >> 0x10);
    DAT_1008_0a9c = (byte *)pbVar9;
    FUN_1000_0322(uVar22,DAT_1008_0a66);
  }
LAB_1000_4708:
  FUN_1000_50fc(piVar18,uVar21);
  return 0;
}


