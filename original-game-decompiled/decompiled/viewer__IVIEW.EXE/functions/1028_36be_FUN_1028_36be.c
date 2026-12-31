
/* ==== FUN_1028_36be @ 1028:36be ==== 
 * signature: int __cdecl16far FUN_1028_36be(undefined4 param_1, undefined2 param_2, undefined2 param_3, byte * param_4, undefined2 param_5)
 * body: 1028:36be-1028:3c55
 */

int __cdecl16far
FUN_1028_36be(undefined4 param_1,undefined2 param_2,undefined2 param_3,byte *param_4,
             undefined2 param_5)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint *puVar4;
  uint in_DX;
  uint uVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  local_4 = 0;
  iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_5,param_4),s_transparent_1058_5714);
  iVar7 = (int)param_1;
  uVar8 = (uint)((ulong)param_1 >> 0x10);
  if (iVar1 == 0) {
    *(undefined2 *)(iVar7 + 4) = 0xff9c;
    *(undefined2 *)(iVar7 + 6) = 0xffff;
    return 1;
  }
  uVar11 = 3;
  pcVar10 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  pcVar9 = (char *)0x5722;
  pbVar2 = FUN_1040_48e0((byte *)CONCAT22(param_5,param_4),(byte *)0x10585720);
  local_8 = (byte *)CONCAT22(in_DX,pbVar2);
  uVar5 = in_DX;
  iVar1 = FUN_1028_04a0((int)pbVar2,in_DX,(char *)CONCAT22(pcVar10,pcVar9),uVar11);
  if (iVar1 != 0) {
    pcVar9 = FUN_1040_4988((char *)CONCAT22(in_DX,pbVar2),(char *)0x10585726);
    local_c = (char *)CONCAT22(uVar5,pcVar9);
    uVar11 = uVar5 | (uint)pcVar9;
    uVar5 = 0;
    if (uVar11 != 0) {
      *local_c = '\0';
      pcVar9 = FUN_1040_4988((char *)CONCAT22(in_DX,pbVar2),(char *)0x10585728);
      uVar5 = 0;
      if (uVar11 != 0 || pcVar9 != (char *)0x0) {
        pcVar9 = pcVar9 + 1;
        uVar5 = uVar11 | (uint)pcVar9;
        if (uVar5 != 0) {
          uVar3 = FUN_1040_2cb8((char *)CONCAT22(uVar11,pcVar9));
          puVar4 = FUN_1040_2879(uVar3 + 1);
          *(undefined2 *)(iVar7 + 0xe) = puVar4;
          *(uint *)(iVar7 + 0x10) = uVar5;
          FUN_1040_2c52((char *)CONCAT22(uVar5,(char *)*(undefined2 *)(iVar7 + 0xe)),
                        (char *)CONCAT22(uVar11,pcVar9));
          local_4 = 1;
        }
      }
    }
    pbVar2 = FUN_1040_48e0((byte *)0x0,(byte *)0x1058572a);
    local_8 = (byte *)CONCAT22(uVar5,pbVar2);
  }
  if (local_8._2_2_ != 0 || (byte *)local_8 != (byte *)0x0) {
    pcVar9 = FUN_1040_4988((char *)local_8,(char *)0x1058572c);
    local_c = (char *)CONCAT22(uVar5,pcVar9);
    if (uVar5 != 0 || pcVar9 != (char *)0x0) {
      *local_c = '\0';
      FUN_1010_05d2((uint *)CONCAT22(uVar8,(uint *)(iVar7 + 8)),(char *)local_8);
    }
    uVar11 = uVar8;
    local_4 = FUN_1010_05d2((uint *)CONCAT22(uVar8,(uint *)(iVar7 + 4)),(char *)local_8);
    uVar5 = uVar11;
    if (local_4 != 0) {
      pbVar2 = FUN_1040_48e0((byte *)0x0,(byte *)0x1058572e);
      local_8 = (byte *)CONCAT22(uVar11,pbVar2);
      uVar5 = uVar11 | (uint)pbVar2;
      if (uVar5 != 0) {
        iVar1 = FUN_1040_2c8e((byte *)CONCAT22(uVar11,pbVar2),(char *)0x10585730);
        if (iVar1 == 0) {
          *(undefined2 *)(iVar7 + 0xc) = 1;
          pbVar2 = (byte *)0x5733;
        }
        else {
          iVar1 = FUN_1040_2c8e((byte *)CONCAT22(uVar11,pbVar2),(char *)0x10585735);
          if (iVar1 == 0) {
            *(undefined2 *)(iVar7 + 0xc) = 4;
            pbVar2 = (byte *)0x5737;
          }
          else {
            iVar1 = FUN_1040_2c8e((byte *)CONCAT22(uVar11,pbVar2),(char *)0x10585739);
            if (iVar1 == 0) {
              *(undefined2 *)(iVar7 + 0xc) = 2;
              pbVar2 = (byte *)0x573b;
            }
            else {
              iVar1 = FUN_1040_2c8e((byte *)CONCAT22(uVar11,pbVar2),(char *)0x1058573d);
              if (iVar1 == 0) {
                *(undefined2 *)(iVar7 + 0xc) = 3;
                pbVar2 = (byte *)0x5740;
              }
              else {
                iVar1 = FUN_1040_2c8e((byte *)CONCAT22(uVar11,pbVar2),(char *)0x10585742);
                if (iVar1 == 0) {
                  *(undefined2 *)(iVar7 + 0xc) = 7;
                  pbVar2 = (byte *)0x5745;
                }
                else {
                  iVar1 = FUN_1040_2c8e((byte *)CONCAT22(uVar11,pbVar2),(char *)0x10585747);
                  if (iVar1 == 0) {
                    *(undefined2 *)(iVar7 + 0xc) = 6;
                    pbVar2 = (byte *)0x5749;
                  }
                  else {
                    iVar1 = FUN_1040_2c8e((byte *)CONCAT22(uVar11,pbVar2),(char *)0x1058574b);
                    if (iVar1 == 0) {
                      *(undefined2 *)(iVar7 + 0xc) = 5;
                      pbVar2 = (byte *)0x574e;
                    }
                    else {
                      iVar1 = FUN_1040_2c8e((byte *)CONCAT22(uVar11,pbVar2),(char *)0x10585750);
                      if (iVar1 != 0) goto LAB_1028_397f;
                      *(undefined2 *)(iVar7 + 0xc) = 0;
                      pbVar2 = (byte *)0x5752;
                    }
                  }
                }
              }
            }
          }
        }
        pbVar2 = FUN_1040_48e0((byte *)0x0,
                               (byte *)CONCAT22((char *)s_Sound_Files____wav__1058_1053 + 5,pbVar2))
        ;
        local_8 = (byte *)CONCAT22(uVar5,pbVar2);
      }
    }
  }
LAB_1028_397f:
  if (local_8._2_2_ != 0 || (byte *)local_8 != (byte *)0x0) {
    iVar1 = FUN_1040_2c8e(local_8,s_fixed_1058_5754);
    if (iVar1 == 0) {
      *(undefined2 *)(iVar7 + 0x1a) = 0;
      pbVar2 = (byte *)0x575a;
    }
    else {
      iVar1 = FUN_1040_2c8e(local_8,s_scroll_1058_575c);
      if (iVar1 != 0) goto LAB_1028_39dd;
      *(undefined2 *)(iVar7 + 0x1a) = 1;
      pbVar2 = (byte *)0x5763;
    }
    pbVar2 = FUN_1040_48e0((byte *)0x0,
                           (byte *)CONCAT22((char *)s_Sound_Files____wav__1058_1053 + 5,pbVar2));
    local_8 = (byte *)CONCAT22(uVar5,pbVar2);
  }
LAB_1028_39dd:
  if (local_8._2_2_ != 0 || (byte *)local_8 != (byte *)0x0) {
    iVar1 = FUN_1040_2c8e(local_8,s_repeat_1058_5765);
    if (iVar1 == 0) {
      *(undefined2 *)(iVar7 + 0x1c) = 3;
      pbVar2 = (byte *)0x576c;
LAB_1028_3a30:
      pbVar2 = FUN_1040_48e0((byte *)0x0,
                             (byte *)CONCAT22((char *)s_Sound_Files____wav__1058_1053 + 5,pbVar2));
      local_8 = (byte *)CONCAT22(uVar5,pbVar2);
    }
    else {
      iVar1 = FUN_1040_2c8e(local_8,s_repeat_x_1058_576e);
      if (iVar1 == 0) {
        *(undefined2 *)(iVar7 + 0x1c) = 1;
        pbVar2 = (byte *)0x5777;
        goto LAB_1028_3a30;
      }
    }
    iVar1 = FUN_1040_2c8e(local_8,s_repeat_y_1058_5779);
    if (iVar1 == 0) {
      *(undefined2 *)(iVar7 + 0x1c) = 2;
      pbVar2 = FUN_1040_48e0((byte *)0x0,(byte *)0x10585782);
      local_8 = (byte *)CONCAT22(uVar5,pbVar2);
    }
  }
  if (local_8._2_2_ != 0 || (byte *)local_8 != (byte *)0x0) {
    iVar1 = FUN_1040_2c8e(local_8,(char *)0x10585784);
    uVar6 = DAT_1058_6ff6;
    if (iVar1 == 0) {
      *(undefined2 *)(iVar7 + 0x1e) = DAT_1058_6ff4;
      *(undefined2 *)(iVar7 + 0x20) = uVar6;
      pbVar2 = (byte *)0x5789;
    }
    else {
      iVar1 = FUN_1040_2c8e(local_8,s_center_1058_578b);
      uVar6 = DAT_1058_6ffa;
      if (iVar1 == 0) {
        *(undefined2 *)(iVar7 + 0x1e) = DAT_1058_6ff8;
        *(undefined2 *)(iVar7 + 0x20) = uVar6;
        pbVar2 = (byte *)0x5792;
      }
      else {
        iVar1 = FUN_1040_2c8e(local_8,s_right_1058_5794);
        uVar6 = DAT_1058_6fee;
        if (iVar1 != 0) {
          if ((*(byte *)((char)*local_8 + 0x6975) & 4) != 0) {
            iVar1 = thunk_FUN_1040_2d9e(local_8);
            *(float *)(iVar7 + 0x1e) = (float)iVar1 * (float)DAT_1058_6ffc;
            pbVar2 = FUN_1040_48e0((byte *)0x0,(byte *)0x1058579c);
            local_8 = (byte *)CONCAT22(uVar5,pbVar2);
            if (uVar5 == 0 && pbVar2 == (byte *)0x0) {
              uVar6 = *(undefined2 *)(iVar7 + 0x20);
              *(undefined2 *)(iVar7 + 0x22) = *(undefined2 *)(iVar7 + 0x1e);
              *(undefined2 *)(iVar7 + 0x24) = uVar6;
            }
          }
          goto LAB_1028_3b78;
        }
        *(undefined2 *)(iVar7 + 0x1e) = DAT_1058_6fec;
        *(undefined2 *)(iVar7 + 0x20) = uVar6;
        pbVar2 = (byte *)0x579a;
      }
    }
    pbVar2 = FUN_1040_48e0((byte *)0x0,
                           (byte *)CONCAT22((char *)s_Sound_Files____wav__1058_1053 + 5,pbVar2));
    local_8 = (byte *)CONCAT22(uVar6,pbVar2);
  }
LAB_1028_3b78:
  if (local_8._2_2_ != 0 || (byte *)local_8 != (byte *)0x0) {
    iVar1 = FUN_1040_2c8e(local_8,(char *)0x1058579e);
    uVar6 = DAT_1058_6ff6;
    if (iVar1 == 0) {
      *(undefined2 *)(iVar7 + 0x22) = DAT_1058_6ff4;
      *(undefined2 *)(iVar7 + 0x24) = uVar6;
      pbVar2 = (byte *)0x57a2;
    }
    else {
      iVar1 = FUN_1040_2c8e(local_8,s_middle_1058_57a4);
      uVar6 = DAT_1058_6ffa;
      if (iVar1 == 0) {
        *(undefined2 *)(iVar7 + 0x1e) = DAT_1058_6ff8;
        *(undefined2 *)(iVar7 + 0x20) = uVar6;
        pbVar2 = (byte *)0x57ab;
      }
      else {
        iVar1 = FUN_1040_2c8e(local_8,s_bottom_1058_57ad);
        uVar6 = DAT_1058_6fee;
        if (iVar1 != 0) {
          if ((*(byte *)((char)*local_8 + 0x6975) & 4) == 0) {
            return local_4;
          }
          iVar1 = thunk_FUN_1040_2d9e(local_8);
          *(float *)(iVar7 + 0x1e) = (float)iVar1 * (float)DAT_1058_6ffc;
          return local_4;
        }
        *(undefined2 *)(iVar7 + 0x1e) = DAT_1058_6fec;
        *(undefined2 *)(iVar7 + 0x20) = uVar6;
        pbVar2 = (byte *)0x57b4;
      }
    }
    FUN_1040_48e0((byte *)0x0,(byte *)CONCAT22((char *)s_Sound_Files____wav__1058_1053 + 5,pbVar2));
  }
  return local_4;
}


