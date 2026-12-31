
/* ==== FUN_1028_2468 @ 1028:2468 ==== 
 * signature: undefined __cdecl16far FUN_1028_2468(int param_1, undefined2 param_2, int param_3, uint param_4, int param_5, char * param_6, undefined2 param_7)
 * body: 1028:2468-1028:2c15
 */

void __cdecl16far
FUN_1028_2468(int param_1,undefined2 param_2,int param_3,uint param_4,int param_5,char *param_6,
             undefined2 param_7)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 in_DX;
  undefined2 uVar5;
  uint uVar6;
  int unaff_SS;
  undefined2 *puVar7;
  int local_2d0;
  int local_2cc;
  int local_2ac;
  char local_2aa [64];
  byte local_26a [512];
  undefined4 local_6a;
  undefined4 local_66;
  undefined4 local_62;
  undefined4 local_5e;
  undefined4 local_5a;
  undefined4 local_56;
  undefined4 local_52;
  undefined2 *local_4e;
  uint local_4c;
  uint local_4a;
  int local_48;
  undefined2 local_46;
  undefined2 local_44;
  byte local_42 [64];
  
  local_44 = 0;
  local_46 = 0;
  local_48 = 0;
  local_4a = FUN_1040_2cb8((char *)CONCAT22(param_7,param_6));
  pcVar1 = FUN_1040_47a6((char *)CONCAT22(param_7,param_6));
LAB_1028_2c09:
  do {
    while( true ) {
      if ((int)local_4a <= local_48) {
        return;
      }
      local_48 = FUN_1028_2c5a((char *)CONCAT22(in_DX,pcVar1),local_48,local_4a,
                               (byte *)CONCAT22(unaff_SS,local_42),
                               (byte *)CONCAT22(unaff_SS,local_26a));
      iVar2 = FUN_1028_04a0((int)local_42,unaff_SS,(char *)0x105854df,4);
      if (iVar2 == 0) break;
LAB_1028_24ef:
      for (local_2ac = 0; local_2ac < param_5; local_2ac = local_2ac + 1) {
        uVar3 = param_4;
        FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_2aa),
                      (char *)CONCAT22(param_4,(char *)(local_2ac * 0x40 + param_3)));
        local_4e = (undefined2 *)
                   FUN_1028_2c18(param_1,param_2,local_2aa,unaff_SS,(char *)s__font_1058_54e9,
                                 (char *)s_Sound_Files____wav__1058_1053 + 5);
        uVar6 = uVar3 | (uint)local_4e;
        local_4c = uVar3;
        if (uVar6 == 0) {
          puVar4 = (undefined2 *)FUN_1040_2bb2(0x28);
          if (uVar6 == 0 && puVar4 == (undefined2 *)0x0) {
            puVar7 = (undefined2 *)0x0;
          }
          else {
            puVar7 = FUN_1028_12e0((undefined2 *)CONCAT22(uVar6,puVar4));
          }
        }
        else {
          puVar7 = (undefined2 *)CONCAT22(uVar3,local_4e);
        }
        uVar5 = (undefined2)((ulong)puVar7 >> 0x10);
        local_52 = puVar7;
        uVar3 = FUN_1028_2dd4((int)(undefined2 *)puVar7,uVar5,local_42,unaff_SS,local_26a,unaff_SS);
        if (uVar3 != 0) {
          puVar4 = FUN_1030_38ba(param_1,param_2,local_2aa,unaff_SS);
          *puVar4 = (undefined2 *)local_52;
          puVar4[1] = local_52._2_2_;
        }
      }
    }
    iVar2 = FUN_1028_04a0((int)local_42,unaff_SS,(char *)0x105854e4,4);
    if (iVar2 != 0) goto LAB_1028_24ef;
    iVar2 = FUN_1028_04a0((int)local_42,unaff_SS,s_color_1058_54ef,5);
    if (iVar2 == 0) {
      iVar2 = FUN_1028_04a0((int)local_42,unaff_SS,s_background_1058_54fc,10);
      if (iVar2 == 0) {
        iVar2 = FUN_1028_04a0((int)local_42,unaff_SS,(char *)0x10585513,4);
        if (iVar2 == 0) {
          iVar2 = FUN_1028_04a0((int)local_42,unaff_SS,s_word_spacing_1058_5518,0xc);
          if (iVar2 == 0) {
            iVar2 = FUN_1028_04a0((int)local_42,unaff_SS,s_letter_spacing_1058_5525,0xe);
            if (iVar2 == 0) {
              iVar2 = FUN_1028_04a0((int)local_42,unaff_SS,s_vertical_align_1058_5534,0xe);
              if (iVar2 == 0) {
                iVar2 = FUN_1028_04a0((int)local_42,unaff_SS,s_display_1058_5549,7);
                if (iVar2 == 0) {
                  iVar2 = FUN_1028_04a0((int)local_42,unaff_SS,s_list_style_1058_5551,10);
                  if (iVar2 == 0) {
                    iVar2 = FUN_1028_04a0((int)local_42,unaff_SS,s_white_spacing_1058_555c,0xc);
                    if (iVar2 == 0) {
                      iVar2 = FUN_1028_04a0((int)local_42,unaff_SS,s_margin_1058_557a,6);
                      if (iVar2 == 0) {
                        iVar2 = FUN_1028_04a0((int)local_42,unaff_SS,s_padding_1058_5581,7);
                        if (iVar2 == 0) {
                          iVar2 = FUN_1028_04a0((int)local_42,unaff_SS,s_width_1058_5589,5);
                          if (iVar2 == 0) {
                            iVar2 = FUN_1028_04a0((int)local_42,unaff_SS,s_height_1058_558f,6);
                            if (iVar2 == 0) {
                              iVar2 = FUN_1028_04a0((int)local_42,unaff_SS,s_float_1058_5596,5);
                              if (iVar2 == 0) {
                                iVar2 = FUN_1028_04a0((int)local_42,unaff_SS,s_clear_1058_559c,7);
                                if (iVar2 == 0) {
                                  iVar2 = FUN_1028_04a0((int)local_42,unaff_SS,s_border_1058_55a7,6)
                                  ;
                                  if (iVar2 != 0) {
                                    for (local_2d0 = 0; local_2d0 < param_5;
                                        local_2d0 = local_2d0 + 1) {
                                      uVar3 = param_4;
                                      FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_2aa),
                                                    (char *)CONCAT22(param_4,(char *)(local_2d0 *
                                                                                      0x40 + param_3
                                                                                     )));
                                      local_4e = (undefined2 *)
                                                 FUN_1028_2c18(param_1,param_2,local_2aa,unaff_SS,
                                                               (char *)s__border_1058_55ae,
                                                               (char *)
                                                  s_Sound_Files____wav__1058_1053 + 5);
                                      uVar6 = uVar3 | (uint)local_4e;
                                      local_4c = uVar3;
                                      if (uVar6 == 0) {
                                        puVar4 = (undefined2 *)FUN_1040_2bb2(0x14);
                                        if (uVar6 == 0 && puVar4 == (undefined2 *)0x0) {
                                          puVar7 = (undefined2 *)0x0;
                                        }
                                        else {
                                          puVar7 = FUN_1028_1cc4((undefined2 *)
                                                                 CONCAT22(uVar6,puVar4));
                                        }
                                      }
                                      else {
                                        puVar7 = (undefined2 *)CONCAT22(uVar3,local_4e);
                                      }
                                      uVar5 = (undefined2)((ulong)puVar7 >> 0x10);
                                      local_62 = puVar7;
                                      iVar2 = FUN_1028_45b6(puVar7,local_42,unaff_SS,local_26a,
                                                            unaff_SS);
                                      if (iVar2 != 0) {
                                        puVar4 = FUN_1030_38ba(param_1,param_2,local_2aa,unaff_SS);
                                        *puVar4 = (undefined2 *)local_62;
                                        puVar4[1] = local_62._2_2_;
                                      }
                                    }
                                  }
                                  goto LAB_1028_2c09;
                                }
                              }
                            }
                          }
                        }
                      }
                      for (local_2d0 = 0; local_2d0 < param_5; local_2d0 = local_2d0 + 1) {
                        uVar3 = param_4;
                        FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_2aa),
                                      (char *)CONCAT22(param_4,(char *)(local_2d0 * 0x40 + param_3))
                                     );
                        local_4e = (undefined2 *)
                                   FUN_1028_2c18(param_1,param_2,local_2aa,unaff_SS,(char *)0x55a2,
                                                 (char *)s_Sound_Files____wav__1058_1053 + 5);
                        uVar6 = uVar3 | (uint)local_4e;
                        local_4c = uVar3;
                        if (uVar6 == 0) {
                          puVar4 = (undefined2 *)FUN_1040_2bb2(0x44);
                          if (uVar6 == 0 && puVar4 == (undefined2 *)0x0) {
                            puVar7 = (undefined2 *)0x0;
                          }
                          else {
                            puVar7 = FUN_1028_1a06((undefined2 *)CONCAT22(uVar6,puVar4));
                          }
                        }
                        else {
                          puVar7 = (undefined2 *)CONCAT22(uVar3,local_4e);
                        }
                        uVar5 = (undefined2)((ulong)puVar7 >> 0x10);
                        local_5e = puVar7;
                        iVar2 = FUN_1028_4396(puVar7,local_42,unaff_SS,
                                              (byte *)CONCAT22(unaff_SS,local_26a));
                        if (iVar2 != 0) {
                          puVar4 = FUN_1030_38ba(param_1,param_2,local_2aa,unaff_SS);
                          *puVar4 = (undefined2 *)local_5e;
                          puVar4[1] = local_5e._2_2_;
                        }
                      }
                      goto LAB_1028_2c09;
                    }
                  }
                }
                for (local_2d0 = 0; local_2d0 < param_5; local_2d0 = local_2d0 + 1) {
                  uVar3 = param_4;
                  FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_2aa),
                                (char *)CONCAT22(param_4,(char *)(local_2d0 * 0x40 + param_3)));
                  local_4e = (undefined2 *)
                             FUN_1028_2c18(param_1,param_2,local_2aa,unaff_SS,
                                           (char *)s__classification_1058_556a,
                                           (char *)s_Sound_Files____wav__1058_1053 + 5);
                  uVar6 = uVar3 | (uint)local_4e;
                  local_4c = uVar3;
                  if (uVar6 == 0) {
                    puVar4 = (undefined2 *)FUN_1040_2bb2(0x16);
                    if (uVar6 == 0 && puVar4 == (undefined2 *)0x0) {
                      puVar7 = (undefined2 *)0x0;
                    }
                    else {
                      puVar7 = FUN_1028_1f5a((undefined2 *)CONCAT22(uVar6,puVar4));
                    }
                  }
                  else {
                    puVar7 = (undefined2 *)CONCAT22(uVar3,local_4e);
                  }
                  uVar5 = (undefined2)((ulong)puVar7 >> 0x10);
                  local_66 = puVar7;
                  iVar2 = FUN_1028_40fe(puVar7,(int)local_42,unaff_SS,local_26a,unaff_SS);
                  if (iVar2 != 0) {
                    puVar4 = FUN_1030_38ba(param_1,param_2,local_2aa,unaff_SS);
                    *puVar4 = (undefined2 *)local_66;
                    puVar4[1] = local_66._2_2_;
                  }
                }
                goto LAB_1028_2c09;
              }
            }
          }
        }
        for (local_2d0 = 0; local_2d0 < param_5; local_2d0 = local_2d0 + 1) {
          uVar3 = param_4;
          FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_2aa),
                        (char *)CONCAT22(param_4,(char *)(local_2d0 * 0x40 + param_3)));
          local_4e = (undefined2 *)
                     FUN_1028_2c18(param_1,param_2,local_2aa,unaff_SS,(char *)0x5543,
                                   (char *)s_Sound_Files____wav__1058_1053 + 5);
          uVar6 = uVar3 | (uint)local_4e;
          local_4c = uVar3;
          if (uVar6 == 0) {
            puVar4 = (undefined2 *)FUN_1040_2bb2(0x22);
            if (uVar6 == 0 && puVar4 == (undefined2 *)0x0) {
              puVar7 = (undefined2 *)0x0;
            }
            else {
              puVar7 = FUN_1028_183c((undefined2 *)CONCAT22(uVar6,puVar4));
            }
          }
          else {
            puVar7 = (undefined2 *)CONCAT22(uVar3,local_4e);
          }
          uVar5 = (undefined2)((ulong)puVar7 >> 0x10);
          local_56 = puVar7;
          iVar2 = FUN_1028_3c56(puVar7,(int)local_42,unaff_SS,(byte *)CONCAT22(unaff_SS,local_26a));
          if (iVar2 != 0) {
            puVar4 = FUN_1030_38ba(param_1,param_2,local_2aa,unaff_SS);
            *puVar4 = (undefined2 *)local_56;
            puVar4[1] = local_56._2_2_;
          }
        }
        goto LAB_1028_2c09;
      }
      for (local_2d0 = 0; local_2d0 < param_5; local_2d0 = local_2d0 + 1) {
        uVar3 = param_4;
        FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_2aa),
                      (char *)CONCAT22(param_4,(char *)(local_2d0 * 0x40 + param_3)));
        local_4e = (undefined2 *)
                   FUN_1028_2c18(param_1,param_2,local_2aa,unaff_SS,(char *)s__background_1058_5507,
                                 (char *)s_Sound_Files____wav__1058_1053 + 5);
        uVar6 = uVar3 | (uint)local_4e;
        local_4c = uVar3;
        if (uVar6 == 0) {
          puVar4 = (undefined2 *)FUN_1040_2bb2(0x26);
          if (uVar6 == 0 && puVar4 == (undefined2 *)0x0) {
            puVar7 = (undefined2 *)0x0;
          }
          else {
            puVar7 = FUN_1028_16ac((undefined2 *)CONCAT22(uVar6,puVar4));
          }
        }
        else {
          puVar7 = (undefined2 *)CONCAT22(uVar3,local_4e);
        }
        uVar5 = (undefined2)((ulong)puVar7 >> 0x10);
        local_6a = puVar7;
        iVar2 = FUN_1028_36be(puVar7,local_42,unaff_SS,local_26a,unaff_SS);
        if (iVar2 != 0) {
          puVar4 = FUN_1030_38ba(param_1,param_2,local_2aa,unaff_SS);
          *puVar4 = (undefined2 *)local_6a;
          puVar4[1] = local_6a._2_2_;
        }
      }
      goto LAB_1028_2c09;
    }
    for (local_2cc = 0; local_2cc < param_5; local_2cc = local_2cc + 1) {
      uVar3 = param_4;
      FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_2aa),
                    (char *)CONCAT22(param_4,(char *)(local_2cc * 0x40 + param_3)));
      local_4e = (undefined2 *)
                 FUN_1028_2c18(param_1,param_2,local_2aa,unaff_SS,(char *)s__color_1058_54f5,
                               (char *)s_Sound_Files____wav__1058_1053 + 5);
      uVar6 = uVar3 | (uint)local_4e;
      local_4c = uVar3;
      if (uVar6 == 0) {
        puVar4 = (undefined2 *)FUN_1040_2bb2(8);
        if (uVar6 == 0 && puVar4 == (undefined2 *)0x0) {
          puVar7 = (undefined2 *)0x0;
        }
        else {
          puVar7 = FUN_1028_161c((undefined2 *)CONCAT22(uVar6,puVar4));
        }
      }
      else {
        puVar7 = (undefined2 *)CONCAT22(uVar3,local_4e);
      }
      uVar5 = (undefined2)((ulong)puVar7 >> 0x10);
      local_5a = puVar7;
      iVar2 = FUN_1028_35e8((uint *)CONCAT22(uVar5,(undefined2 *)puVar7 + 2),local_26a,unaff_SS);
      if (iVar2 != 0) {
        puVar4 = FUN_1030_38ba(param_1,param_2,local_2aa,unaff_SS);
        *puVar4 = (undefined2 *)local_5a;
        puVar4[1] = local_5a._2_2_;
      }
    }
  } while( true );
}


