
/* ==== FUN_1000_4716 @ 1000:4716 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_4716(int * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1000:4716-1000:4970;1000:4972-1000:4a16;1000:4a18-1000:4c8a;1000:4c8c-1000:4e2a;1000:4e2c-1000:4ebe;1000:4ec0-1000:50fa
 */

/* WARNING: Removing unreachable block (ram,0x100049c0) */
/* WARNING: Removing unreachable block (ram,0x10004dbc) */
/* WARNING: Removing unreachable block (ram,0x10005050) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far
FUN_1000_4716(int *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined1 uVar1;
  byte bVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  undefined2 uVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined2 unaff_SS;
  bool bVar14;
  long lVar15;
  long lVar16;
  undefined2 uVar17;
  int local_12;
  undefined4 local_e;
  undefined4 local_8;
  undefined2 local_4;
  
  puVar5 = _DAT_1008_6aae;
  DAT_1008_0012 = 0;
  DAT_1008_0010 = 0;
  lVar3 = 0;
  if (DAT_1008_6aae == (undefined1 *)0xffff) {
    DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
  }
  _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,DAT_1008_6aae + 1);
  *(undefined2 *)(param_3 + 10) = CONCAT11(*_DAT_1008_6aae,*puVar5);
  puVar4 = DAT_1008_6aae;
  puVar12 = DAT_1008_6aae + 1;
  iVar10 = DAT_1008_6ab0 + (-(uint)((undefined1 *)0xfffe < DAT_1008_6aae) & 0x3c);
  _DAT_1008_6aae = (byte *)CONCAT22(iVar10,puVar12);
  uVar1 = *_DAT_1008_6aae;
  DAT_1008_6aae = puVar4 + 2;
  DAT_1008_6ab0 = iVar10 + (-(uint)((undefined1 *)0xfffe < puVar12) & 0x3c);
  *(undefined2 *)(param_3 + 0xc) = CONCAT11(*DAT_1008_6aae,uVar1);
  puVar4 = DAT_1008_6aae;
  puVar12 = DAT_1008_6aae + 1;
  iVar10 = DAT_1008_6ab0 + (-(uint)((undefined1 *)0xfffe < DAT_1008_6aae) & 0x3c);
  _DAT_1008_6aae = (byte *)CONCAT22(iVar10,puVar12);
  puVar8 = puVar4 + 2;
  iVar10 = iVar10 + (-(uint)((undefined1 *)0xfffe < puVar12) & 0x3c);
  DAT_1008_0a6e = CONCAT11(*puVar8,*_DAT_1008_6aae);
  _DAT_1008_6aae =
       (byte *)CONCAT22(iVar10 + (-(uint)((undefined1 *)0xfffe < puVar8) & 0x3c),puVar4 + 3);
  *(int *)(param_3 + 6) = DAT_1008_0a6e;
  puVar5 = _DAT_1008_6aae;
  puVar4 = DAT_1008_6aae;
  puVar12 = DAT_1008_6aae + 1;
  if (DAT_1008_6aae == (undefined1 *)0xffff) {
    DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
  }
  _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,puVar12);
  puVar6 = _DAT_1008_6aae;
  if (puVar12 == (undefined1 *)0xffff) {
    DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
  }
  _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,puVar4 + 2);
  DAT_1008_0a70 = CONCAT11(*puVar6,*puVar5);
  *(int *)(param_3 + 8) = DAT_1008_0a70;
  pbVar7 = _DAT_1008_6aae;
  if (DAT_1008_6aae == (byte *)0xffff) {
    DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
  }
  _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,DAT_1008_6aae + 1);
  bVar2 = *pbVar7;
  DAT_1008_0a96 = (uint)bVar2;
  DAT_1008_0a98 = (uint)((bVar2 & 0x40) != 0);
  if ((bVar2 & 0x80) != 0) {
    iVar10 = 0;
    if (0 < 1 << (bVar2 & 7) + 1) {
      do {
        *(byte *)((int)param_1 + iVar10 + 10) = *_DAT_1008_6aae;
        _DAT_1008_6aae =
             (byte *)CONCAT22(DAT_1008_6ab0 + (-(uint)((byte *)0xfffe < DAT_1008_6aae) & 0x3c),
                              DAT_1008_6aae + 1);
        *(byte *)((int)param_1 + iVar10 + 0x10a) = *_DAT_1008_6aae;
        _DAT_1008_6aae =
             (byte *)CONCAT22(DAT_1008_6ab0 + (-(uint)((byte *)0xfffe < DAT_1008_6aae) & 0x3c),
                              DAT_1008_6aae + 1);
        *(byte *)((int)param_1 + iVar10 + 0x20a) = *_DAT_1008_6aae;
        _DAT_1008_6aae =
             (byte *)CONCAT22(DAT_1008_6ab0 + (-(uint)((byte *)0xfffe < DAT_1008_6aae) & 0x3c),
                              DAT_1008_6aae + 1);
        iVar10 = iVar10 + 1;
      } while (iVar10 < 1 << ((byte)DAT_1008_0a96 & 7) + 1);
    }
    DAT_1008_0a92 = (1 << ((byte)DAT_1008_0a96 & 7) + 1) - 1;
  }
  pbVar7 = _DAT_1008_6aae;
  if (DAT_1008_6aae == (byte *)0xffff) {
    DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
  }
  _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,DAT_1008_6aae + 1);
  DAT_1008_0a82 = 1 << (*pbVar7 & 0x1f);
  DAT_1008_0a84 = DAT_1008_0a82 + 1;
  DAT_1008_0a8c = DAT_1008_0a82 + 2;
  DAT_1008_0a7a = *pbVar7 + 1;
  DAT_1008_0a80 = 1 << ((byte)DAT_1008_0a7a & 0x1f);
  DAT_1008_0a94 = DAT_1008_0a80 - 1;
  local_8 = (byte *)CONCAT22(DAT_1008_0aa2,DAT_1008_0aa0);
  DAT_1008_0a7c = DAT_1008_0a7a;
  DAT_1008_0a8e = DAT_1008_0a8c;
  do {
    pbVar7 = _DAT_1008_6aae;
    if (DAT_1008_6aae == (byte *)0xffff) {
      DAT_1008_6ab0 = DAT_1008_6ab0 + 0x3c;
    }
    _DAT_1008_6aae = (byte *)CONCAT22(DAT_1008_6ab0,DAT_1008_6aae + 1);
    local_4._0_1_ = *pbVar7;
    local_4._1_1_ = (byte)local_4;
    while (local_4._1_1_ != 0) {
      *local_8 = *_DAT_1008_6aae;
      _DAT_1008_6aae =
           (byte *)CONCAT22(DAT_1008_6ab0 + (-(uint)((byte *)0xfffe < DAT_1008_6aae) & 0x3c),
                            DAT_1008_6aae + 1);
      local_8 = (byte *)CONCAT22(local_8._2_2_ + (-(uint)((byte *)0xfffe < (byte *)local_8) & 0x3c),
                                 (byte *)local_8 + 1);
      local_4._1_1_ = local_4._1_1_ - 1;
    }
    local_4._1_1_ = local_4._1_1_ - 1;
    lVar15 = FUN_1000_067e((uint)DAT_1008_6aae,DAT_1008_6ab0,DAT_1008_0a9c);
  } while ((lVar15 <= CONCAT22(DAT_1008_6aac,DAT_1008_6aaa)) && ((byte)local_4 != 0));
  uVar17 = 2;
  lVar15 = (long)DAT_1008_0a70 * (long)DAT_1008_0a6e;
  uVar9 = GLOBALALLOC(0x1000,lVar15);
  local_e = (undefined1 *)GLOBALLOCK(0x1010,uVar9,uVar17);
  DAT_1008_0aa6 = (undefined2)((ulong)local_e >> 0x10);
  DAT_1008_0aa4 = (undefined1 *)local_e;
  if (local_e == (undefined1 *)0x0) {
    FUN_1000_0322(0x1010,DAT_1008_0a66);
    FUN_1000_50fc(param_1,param_2);
    return 0;
  }
  lVar16 = FUN_1000_06be(DAT_1008_0010,DAT_1008_0012,8,0);
  local_8._0_2_ = (byte *)((ulong)lVar16 >> 0x10);
  local_8._2_2_ = (uint)DAT_1008_0aa0[(int)(lVar16 + 1)] * 0x100 + (uint)DAT_1008_0aa0[(int)lVar16];
  local_4 = (uint)CARRY2((uint)DAT_1008_0aa0[(int)(lVar16 + 1)] * 0x100,
                         (uint)DAT_1008_0aa0[(int)lVar16]);
  if (7 < (int)DAT_1008_0a7a) {
    local_4 = local_4 + DAT_1008_0aa0[(int)lVar16 + 2];
  }
  FUN_1000_0758(DAT_1008_0010,DAT_1008_0012,8,0);
  FUN_1000_069e((undefined2 *)CONCAT22(unaff_SS,(undefined2 *)((int)&local_8 + 2)));
  bVar14 = CARRY2(DAT_1008_0010,DAT_1008_0a7a);
  DAT_1008_0010 = DAT_1008_0010 + DAT_1008_0a7a;
  DAT_1008_0012 = DAT_1008_0012 + ((int)DAT_1008_0a7a >> 0xf) + (uint)bVar14;
  DAT_1008_0a7e = local_8._2_2_ & DAT_1008_0a94;
  while (puVar5 = local_e, DAT_1008_0a84 != DAT_1008_0a7e) {
    if (DAT_1008_0a82 == DAT_1008_0a7e) {
      DAT_1008_0a7a = DAT_1008_0a7c;
      DAT_1008_0a80 = 1 << ((byte)DAT_1008_0a7c & 0x1f);
      DAT_1008_0a94 = DAT_1008_0a80 - 1;
      DAT_1008_0a8e = DAT_1008_0a8c;
      lVar16 = FUN_1000_06be(DAT_1008_0010,DAT_1008_0012,8,0);
      local_4 = (uint)CARRY2((uint)DAT_1008_0aa0[(int)(lVar16 + 1)] * 0x100,
                             (uint)DAT_1008_0aa0[(int)lVar16]);
      if (7 < (int)DAT_1008_0a7c) {
        local_4 = local_4 + DAT_1008_0aa0[(int)lVar16 + 2];
      }
      local_8 = (byte *)CONCAT22((uint)DAT_1008_0aa0[(int)(lVar16 + 1)] * 0x100 +
                                 (uint)DAT_1008_0aa0[(int)lVar16],(int)((ulong)lVar16 >> 0x10));
      FUN_1000_0758(DAT_1008_0010,DAT_1008_0012,8,0);
      FUN_1000_069e((undefined2 *)CONCAT22(unaff_SS,(undefined2 *)((int)&local_8 + 2)));
      bVar14 = CARRY2(DAT_1008_0010,DAT_1008_0a7a);
      DAT_1008_0010 = DAT_1008_0010 + DAT_1008_0a7a;
      DAT_1008_0012 = DAT_1008_0012 + ((int)DAT_1008_0a7a >> 0xf) + (uint)bVar14;
      DAT_1008_0a7e = local_8._2_2_ & DAT_1008_0a94;
      _DAT_1008_0a90 = DAT_1008_0a7e & DAT_1008_0a92;
      DAT_1008_0a86 = DAT_1008_0a7e;
      DAT_1008_0a88 = DAT_1008_0a7e;
      if (DAT_1008_0a98 == 0) {
        if ((undefined1 *)local_e == (undefined1 *)0xffff) {
          local_e._2_2_ = local_e._2_2_ + 0x3c;
        }
        local_e = (undefined1 *)CONCAT22(local_e._2_2_,(undefined1 *)local_e + 1);
        *puVar5 = DAT_1008_0a90;
      }
      else {
        local_4 = CONCAT11(DAT_1008_0a90,(byte)local_4);
        if (DAT_1008_001a != DAT_1008_0a68) {
          _DAT_1008_0088 =
               (undefined1 *)CONCAT22(DAT_1008_0aa6,DAT_1008_0aa4 + DAT_1008_0a6e * DAT_1008_001a);
          DAT_1008_0a68 = DAT_1008_001a;
        }
        if (DAT_1008_001a < DAT_1008_0a70) {
          *_DAT_1008_0088 = DAT_1008_0a90;
          _DAT_1008_0088 =
               (undefined1 *)
               CONCAT22(DAT_1008_008a + (-(uint)((undefined1 *)0xfffe < DAT_1008_0088) & 0x3c),
                        DAT_1008_0088 + 1);
        }
        DAT_1008_0018 = DAT_1008_0018 + 1;
        if (DAT_1008_0018 == DAT_1008_0a6e) {
          DAT_1008_0018 = 0;
          if (DAT_1008_001c == 0) {
            DAT_1008_001a = DAT_1008_001a + 8;
            if (DAT_1008_0a70 <= DAT_1008_001a) {
              DAT_1008_001c = 1;
              DAT_1008_001a = 4;
            }
          }
          else if (DAT_1008_001c == 1) {
            DAT_1008_001a = DAT_1008_001a + 8;
            if (DAT_1008_0a70 <= DAT_1008_001a) {
              DAT_1008_001c = 2;
              DAT_1008_001a = 2;
            }
          }
          else if (DAT_1008_001c == 2) {
            DAT_1008_001a = DAT_1008_001a + 4;
            if (DAT_1008_0a70 <= DAT_1008_001a) {
              DAT_1008_001c = 3;
              DAT_1008_001a = 1;
            }
          }
          else if (DAT_1008_001c == 3) {
            DAT_1008_001a = DAT_1008_001a + 2;
          }
        }
      }
      lVar3 = lVar3 + 1;
    }
    else {
      if (0xfff < DAT_1008_0a8e) break;
      DAT_1008_0a8a = DAT_1008_0a7e;
      DAT_1008_0a86 = DAT_1008_0a7e;
      if (DAT_1008_0a8e <= (int)DAT_1008_0a7e) {
        DAT_1008_0a86 = DAT_1008_0a88;
        if ((0 < DAT_1008_0016) || ((-1 < DAT_1008_0016 && (0x1000 < DAT_1008_0014)))) break;
        *(uint *)(DAT_1008_0014 * 2 + 0x4aa8) = _DAT_1008_0a90;
        bVar14 = 0xfffe < DAT_1008_0014;
        DAT_1008_0014 = DAT_1008_0014 + 1;
        DAT_1008_0016 = DAT_1008_0016 + (uint)bVar14;
      }
      if ((int)DAT_1008_0a92 < (int)DAT_1008_0a86) {
        puVar11 = (undefined2 *)(DAT_1008_0014 * 2 + 0x4aa8);
        do {
          if ((undefined2 *)0x6aa8 < puVar11) break;
          *puVar11 = *(undefined2 *)(DAT_1008_0a86 * 2 + 0x2aa8);
          puVar11 = puVar11 + 1;
          bVar14 = 0xfffe < DAT_1008_0014;
          DAT_1008_0014 = DAT_1008_0014 + 1;
          DAT_1008_0016 = DAT_1008_0016 + (uint)bVar14;
          DAT_1008_0a86 = *(uint *)(DAT_1008_0a86 * 2 + 0xaa8);
        } while ((int)DAT_1008_0a92 < (int)DAT_1008_0a86);
      }
      if ((0 < DAT_1008_0016) || ((-1 < DAT_1008_0016 && (0x1000 < DAT_1008_0014)))) break;
      _DAT_1008_0a90 = DAT_1008_0a92 & DAT_1008_0a86;
      *(uint *)(DAT_1008_0014 * 2 + 0x4aa8) = _DAT_1008_0a90;
      iVar10 = DAT_1008_0016 + (uint)(0xfffe < DAT_1008_0014);
      lVar16 = CONCAT22(iVar10,DAT_1008_0014 + 1);
      if (lVar15 < lVar3 + CONCAT22(iVar10,DAT_1008_0014 + 1)) {
        lVar16 = lVar15 - lVar3;
      }
      DAT_1008_0016 = (int)((ulong)lVar16 >> 0x10);
      DAT_1008_0014 = (uint)lVar16;
      lVar3 = lVar16 + lVar3;
      if (DAT_1008_0a98 == 0) {
        local_4 = DAT_1008_0016 - (uint)(DAT_1008_0014 == 0);
        local_8 = (byte *)CONCAT22(DAT_1008_0014 + -1,(byte *)local_8);
        if (-1 < (int)local_4) {
          puVar12 = (undefined1 *)((DAT_1008_0014 + -1) * 2 + 0x4aa8);
          do {
            puVar5 = local_e;
            if ((undefined1 *)local_e == (undefined1 *)0xffff) {
              local_e._2_2_ = local_e._2_2_ + 0x3c;
            }
            local_e = (undefined1 *)CONCAT22(local_e._2_2_,(undefined1 *)local_e + 1);
            *puVar5 = *puVar12;
            bVar14 = local_8._2_2_ == 0;
            local_8 = (byte *)CONCAT22(local_8._2_2_ + -1,(byte *)local_8);
            local_4 = local_4 - bVar14;
            puVar12 = puVar12 + -2;
          } while (-1 < (int)local_4);
        }
      }
      else {
        local_4 = DAT_1008_0016 - (uint)(DAT_1008_0014 == 0);
        local_8 = (byte *)CONCAT22(DAT_1008_0014 + -1,(byte *)local_8);
        if (-1 < (int)local_4) {
          puVar12 = (undefined1 *)((DAT_1008_0014 + -1) * 2 + 0x4aa8);
          do {
            local_8._0_2_ = (byte *)CONCAT11(*puVar12,(undefined1)local_8);
            if (DAT_1008_001a != DAT_1008_0a68) {
              _DAT_1008_0088 =
                   (undefined1 *)
                   CONCAT22(DAT_1008_0aa6,DAT_1008_0aa4 + DAT_1008_0a6e * DAT_1008_001a);
              DAT_1008_0a68 = DAT_1008_001a;
            }
            if (DAT_1008_001a < DAT_1008_0a70) {
              *_DAT_1008_0088 = *puVar12;
              _DAT_1008_0088 =
                   (undefined1 *)
                   CONCAT22(DAT_1008_008a + (-(uint)((undefined1 *)0xfffe < DAT_1008_0088) & 0x3c),
                            DAT_1008_0088 + 1);
            }
            DAT_1008_0018 = DAT_1008_0018 + 1;
            if (DAT_1008_0018 == DAT_1008_0a6e) {
              DAT_1008_0018 = 0;
              if (DAT_1008_001c == 0) {
                DAT_1008_001a = DAT_1008_001a + 8;
                if (DAT_1008_0a70 <= DAT_1008_001a) {
                  DAT_1008_001c = 1;
                  DAT_1008_001a = 4;
                }
              }
              else if (DAT_1008_001c == 1) {
                DAT_1008_001a = DAT_1008_001a + 8;
                if (DAT_1008_0a70 <= DAT_1008_001a) {
                  DAT_1008_001c = 2;
                  DAT_1008_001a = 2;
                }
              }
              else if (DAT_1008_001c == 2) {
                DAT_1008_001a = DAT_1008_001a + 4;
                if (DAT_1008_0a70 <= DAT_1008_001a) {
                  DAT_1008_001c = 3;
                  DAT_1008_001a = 1;
                }
              }
              else if (DAT_1008_001c == 3) {
                DAT_1008_001a = DAT_1008_001a + 2;
              }
            }
            puVar12 = puVar12 + -2;
            bVar14 = local_8._2_2_ == 0;
            local_8 = (byte *)CONCAT22(local_8._2_2_ + -1,(byte *)local_8);
            local_4 = local_4 - bVar14;
          } while (-1 < (int)local_4);
        }
      }
      DAT_1008_0016 = 0;
      DAT_1008_0014 = 0;
      iVar10 = DAT_1008_0a8e * 2;
      *(uint *)(iVar10 + 0xaa8) = DAT_1008_0a88;
      *(uint *)(iVar10 + 0x2aa8) = _DAT_1008_0a90;
      DAT_1008_0a88 = DAT_1008_0a8a;
      DAT_1008_0a8e = DAT_1008_0a8e + 1;
      if ((DAT_1008_0a80 <= DAT_1008_0a8e) && ((int)DAT_1008_0a7a < 0xc)) {
        DAT_1008_0a80 = DAT_1008_0a80 << 1;
        DAT_1008_0a7a = DAT_1008_0a7a + 1;
        DAT_1008_0a94 = (1 << ((byte)DAT_1008_0a7a & 0x1f)) - 1;
      }
    }
    lVar16 = FUN_1000_06be(DAT_1008_0010,DAT_1008_0012,8,0);
    local_8._0_2_ = (byte *)((ulong)lVar16 >> 0x10);
    local_8._2_2_ =
         (uint)DAT_1008_0aa0[(int)(lVar16 + 1)] * 0x100 + (uint)DAT_1008_0aa0[(int)lVar16];
    local_4 = (uint)CARRY2((uint)DAT_1008_0aa0[(int)(lVar16 + 1)] * 0x100,
                           (uint)DAT_1008_0aa0[(int)lVar16]);
    if (7 < (int)DAT_1008_0a7a) {
      local_4 = local_4 + DAT_1008_0aa0[(int)lVar16 + 2];
    }
    FUN_1000_0758(DAT_1008_0010,DAT_1008_0012,8,0);
    FUN_1000_069e((undefined2 *)CONCAT22(unaff_SS,(undefined2 *)((int)&local_8 + 2)));
    bVar14 = CARRY2(DAT_1008_0010,DAT_1008_0a7a);
    DAT_1008_0010 = DAT_1008_0010 + DAT_1008_0a7a;
    DAT_1008_0012 = DAT_1008_0012 + ((int)DAT_1008_0a7a >> 0xf) + (uint)bVar14;
    DAT_1008_0a7e = local_8._2_2_ & DAT_1008_0a94;
    if (lVar15 <= lVar3) break;
  }
  local_12 = (int)lVar3;
  if ((lVar15 != lVar3) && (DAT_1008_0a98 == 0)) {
    FUN_1000_3c76((undefined1 *)CONCAT22(DAT_1008_0aa6,DAT_1008_0aa4 + local_12),
                  (int)(lVar15 - lVar3),(int)((ulong)(lVar15 - lVar3) >> 0x10));
  }
  FUN_1000_0322(0x1000,DAT_1008_0a66);
  uVar9 = DAT_1008_0aa6;
  uVar17 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar13 = (int)*(undefined4 *)param_1;
  iVar10 = param_1[0x187];
  *(undefined2 *)(iVar10 * 4 + iVar13) = DAT_1008_0aa4;
  *(undefined2 *)(iVar10 * 4 + iVar13 + 2) = uVar9;
  param_1[2] = DAT_1008_0a6e;
  param_1[3] = DAT_1008_0a70;
  param_1[4] = 0;
  param_1[0x18a] = 0;
  param_1[0x18b] = 0;
  return 1;
}


