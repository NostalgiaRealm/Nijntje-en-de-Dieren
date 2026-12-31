
/* ==== FUN_1028_3c56 @ 1028:3c56 ==== 
 * signature: undefined2 __cdecl16far FUN_1028_3c56(undefined4 param_1, int param_2, int param_3, byte * param_4)
 * body: 1028:3c56-1028:40fb
 */

undefined2 __cdecl16far FUN_1028_3c56(undefined4 param_1,int param_2,int param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  double *pdVar4;
  undefined2 uVar5;
  uint in_DX;
  undefined2 uVar6;
  
  iVar2 = FUN_1028_04a0(param_2,param_3,s_word_spacing_1058_57b6,0xc);
  uVar5 = (undefined2)((ulong)param_4 >> 0x10);
  if ((iVar2 == 0) &&
     (iVar2 = FUN_1028_04a0(param_2,param_3,s_letter_spacing_1058_57c3,0xe), iVar2 == 0)) {
    iVar2 = FUN_1028_04a0(param_2,param_3,s_text_decoration_1058_57d2,0x10);
    if (iVar2 != 0) {
      iVar2 = FUN_1040_2c8e(param_4,(char *)0x105857e2);
      if (iVar2 == 0) {
        uVar5 = 0;
      }
      else {
        iVar2 = FUN_1040_2c8e(param_4,s_underline_1058_57e7);
        if (iVar2 != 0) {
          iVar2 = FUN_1040_2c8e(param_4,s_overline_1058_57f1);
          if (iVar2 == 0) {
            *(undefined2 *)((int)param_1 + 0x10) = 2;
            return 1;
          }
          iVar2 = FUN_1040_2c8e(param_4,s_line_through_1058_57fa);
          if (iVar2 == 0) {
            *(undefined2 *)((int)param_1 + 0x10) = 3;
            return 1;
          }
          iVar2 = FUN_1040_2c8e(param_4,s_blink_1058_5807);
          if (iVar2 != 0) {
            return 0;
          }
          *(undefined2 *)((int)param_1 + 0x10) = 4;
          return 1;
        }
        uVar5 = 1;
      }
      *(undefined2 *)((int)param_1 + 0x10) = uVar5;
      return 1;
    }
    iVar2 = FUN_1028_04a0(param_2,param_3,s_vertical_align_1058_580d,0xe);
    if (iVar2 != 0) {
      iVar2 = FUN_1040_2c8e(param_4,s_baseline_1058_581c);
      uVar5 = DAT_1058_6ff4;
      uVar6 = DAT_1058_6ff6;
      if ((((iVar2 != 0) &&
           (iVar2 = FUN_1040_2c8e(param_4,(char *)0x10585825), uVar5 = DAT_1058_6fec,
           uVar6 = DAT_1058_6fee, iVar2 != 0)) &&
          (iVar2 = FUN_1040_2c8e(param_4,s_super_1058_5829), uVar5 = DAT_1058_7004,
          uVar6 = DAT_1058_7006, iVar2 != 0)) &&
         (((iVar2 = FUN_1040_2c8e(param_4,(char *)0x1058582f), uVar5 = DAT_1058_7008,
           uVar6 = DAT_1058_700a, iVar2 != 0 &&
           (iVar2 = FUN_1040_2c8e(param_4,s_text_top_1058_5833), uVar5 = DAT_1058_700c,
           uVar6 = DAT_1058_700e, iVar2 != 0)) &&
          ((iVar2 = FUN_1040_2c8e(param_4,s_middle_1058_583c), uVar5 = DAT_1058_7010,
           uVar6 = DAT_1058_7012, iVar2 != 0 &&
           ((iVar2 = FUN_1040_2c8e(param_4,s_bottom_1058_5843), uVar5 = DAT_1058_7014,
            uVar6 = DAT_1058_7016, iVar2 != 0 &&
            (iVar2 = FUN_1040_2c8e(param_4,s_text_bottom_1058_584a),
            uVar5 = (undefined2)DAT_1058_6fe8, uVar6 = DAT_1058_6fe8._2_2_, iVar2 != 0)))))))) {
        bVar1 = *param_4;
        if ((((*(byte *)((char)bVar1 + 0x6975) & 4) == 0) && (bVar1 != 0x2b)) && (bVar1 != 0x2d)) {
          return 0;
        }
        pcVar3 = FUN_1040_4988((char *)param_4,(char *)0x10585856);
        in_DX = in_DX | (uint)pcVar3;
        if (in_DX == 0) {
          return 0;
        }
        pdVar4 = (double *)FUN_1040_2d40(param_4);
        *(float *)((int)param_1 + 0x12) = (float)*pdVar4;
        *(undefined2 *)((int)param_1 + 0x16) = 3;
        return 1;
      }
      *(undefined2 *)((int)param_1 + 0x12) = uVar5;
      *(undefined2 *)((int)param_1 + 0x14) = uVar6;
      *(undefined2 *)((int)param_1 + 0x16) = 0;
      return 1;
    }
    iVar2 = FUN_1028_04a0(param_2,param_3,s_text_transform_1058_5858,0xe);
    if (iVar2 != 0) {
      iVar2 = FUN_1040_2c8e(param_4,(char *)0x10585867);
      if (iVar2 == 0) {
        uVar5 = 0;
      }
      else {
        iVar2 = FUN_1040_2c8e(param_4,s_capitalize_1058_586c);
        if (iVar2 != 0) {
          iVar2 = FUN_1040_2c8e(param_4,s_uppercase_1058_5877);
          if (iVar2 == 0) {
            *(undefined2 *)((int)param_1 + 0x1a) = 2;
            return 1;
          }
          iVar2 = FUN_1040_2c8e(param_4,s_line_through_1058_5881);
          if (iVar2 != 0) {
            return 0;
          }
          *(undefined2 *)((int)param_1 + 0x1a) = 3;
          return 1;
        }
        uVar5 = 1;
      }
      *(undefined2 *)((int)param_1 + 0x1a) = uVar5;
      return 1;
    }
    iVar2 = FUN_1028_04a0(param_2,param_3,s_text_align_1058_588e,10);
    if (iVar2 != 0) {
      iVar2 = FUN_1040_2c8e(param_4,(char *)0x10585899);
      if (iVar2 == 0) {
        uVar5 = 1;
      }
      else {
        iVar2 = FUN_1040_2c8e(param_4,s_right_1058_589e);
        if (iVar2 == 0) {
          *(undefined2 *)((int)param_1 + 0x18) = 2;
          return 1;
        }
        iVar2 = FUN_1040_2c8e(param_4,s_center_1058_58a4);
        if (iVar2 != 0) {
          iVar2 = FUN_1040_2c8e(param_4,s_justify_1058_58ab);
          if (iVar2 != 0) {
            return 0;
          }
          *(undefined2 *)((int)param_1 + 0x18) = 10;
          return 1;
        }
        uVar5 = 0;
      }
      *(undefined2 *)((int)param_1 + 0x18) = uVar5;
      return 1;
    }
    iVar2 = FUN_1028_04a0(param_2,param_3,s_text_indent_1058_58b3,0xb);
    if (iVar2 == 0) {
      return 0;
    }
    bVar1 = *param_4;
    if ((((*(byte *)((char)bVar1 + 0x6975) & 4) == 0) && (bVar1 != 0x2b)) && (bVar1 != 0x2d)) {
      return 0;
    }
    FUN_1028_348c((float *)CONCAT22(param_1._2_2_,(float *)((int)param_1 + 0x1c)),(byte *)param_4,
                  uVar5);
  }
  else {
    bVar1 = *param_4;
    if (((*(byte *)((char)bVar1 + 0x6975) & 4) == 0) && ((bVar1 != 0x2b && (bVar1 != 0x2d)))) {
      return 0;
    }
    FUN_1028_348c((float *)CONCAT22(param_1._2_2_,(float *)((int)param_1 + 4)),(byte *)param_4,uVar5
                 );
  }
  return 1;
}


