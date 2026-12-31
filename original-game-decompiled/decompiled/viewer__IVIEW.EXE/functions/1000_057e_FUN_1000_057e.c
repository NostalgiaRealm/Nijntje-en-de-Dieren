
/* ==== FUN_1000_057e @ 1000:057e ==== 
 * signature: undefined __stdcall16far FUN_1000_057e(undefined4 * param_1)
 * body: 1000:057e-1000:0c7a;1000:0c8d-1000:0d39
 */

void __stdcall16far FUN_1000_057e(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  undefined2 uVar7;
  uint extraout_DX;
  uint uVar8;
  uint uVar9;
  int extraout_DX_00;
  undefined4 *puVar10;
  undefined2 uVar11;
  uint unaff_SS;
  undefined4 uVar12;
  undefined2 *puVar13;
  undefined4 *puVar14;
  uint *puVar15;
  int iVar16;
  char local_3b2;
  char local_3b1;
  char local_3b0;
  char local_3af;
  char local_3ae;
  char local_3ad;
  char local_3ac;
  char local_3ab;
  char local_3aa;
  char local_3a9;
  char local_3a8;
  char local_3a7;
  char local_3a6;
  char local_3a5;
  char local_3a4;
  char local_3a3;
  char local_3a1;
  char local_39f;
  char local_39c;
  char local_39b;
  char local_39a;
  char local_399;
  char local_398;
  char local_397;
  char local_396;
  char local_395;
  uint local_394 [4];
  uint local_38c [126];
  undefined2 *local_290;
  int *local_284;
  uint local_282;
  int local_25c [4];
  int local_254 [4];
  int local_24c [4];
  uint local_244;
  long local_23c;
  int local_238;
  long local_236;
  char local_232 [256];
  int local_132;
  int local_130;
  undefined4 local_12a;
  undefined4 local_122;
  undefined4 local_11e;
  int local_11a [4];
  int local_112 [4];
  int local_10a [4];
  char local_102 [256];
  
  CTL3DREGISTER();
  CTL3DAUTOSUBCLASS();
  uVar12 = GETMODULEFILENAME();
  uVar7 = (undefined2)((ulong)uVar12 >> 0x10);
  puVar10 = (undefined4 *)param_1;
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  if ((int)uVar12 != 0) {
    uVar1 = FUN_1040_472c((char *)CONCAT22(unaff_SS,local_102));
    *(undefined2 *)(puVar10 + 0xd) = uVar1;
    *(undefined2 *)((int)puVar10 + 0x36) = uVar7;
    local_244 = FUN_1040_2cb8((char *)CONCAT22(uVar7,*(char **)(puVar10 + 0xd)));
    FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)((int)puVar10 + 0x36),
                                   (char *)(*(int *)(puVar10 + 0xd) + local_244 + -3)),
                  (char *)0x1058031a);
  }
  FUN_1028_c4b8(puVar10,uVar11,0,0,0xc0c0,0xc0);
  FUN_1030_d0b6((int)puVar10,uVar11);
  FUN_1000_18f6(param_1);
  FUN_1028_86b0(local_10a,unaff_SS);
  FUN_1028_86b0(local_112,unaff_SS);
  FUN_1028_86b0(local_11a,unaff_SS);
  uVar12 = FUN_1000_157e((int)puVar10,uVar11,local_11a,unaff_SS,local_112,unaff_SS,local_10a,
                         unaff_SS);
  uVar9 = (uint)((ulong)uVar12 >> 0x10);
  *(int *)(puVar10 + 0x36) = (int)uVar12;
  if ((int)uVar12 == 0) {
    local_290 = (undefined2 *)&stack0xfc28;
    FUN_1028_86ce((undefined4 *)&stack0xfc28,unaff_SS,local_10a,unaff_SS);
    FUN_1028_86ce((undefined4 *)&stack0xfc20,unaff_SS,local_112,unaff_SS);
    FUN_1028_86ce((undefined4 *)&stack0xfc18,unaff_SS,local_11a,unaff_SS);
    FUN_1000_02e0((int **)CONCAT22(unaff_SS,&local_284));
    FUN_1028_afb0((int **)CONCAT22(unaff_SS,&local_284));
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_24c));
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_254));
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_25c));
    FUN_1028_add4(&local_284,unaff_SS);
    uVar9 = extraout_DX;
  }
  if (*(int *)(puVar10 + 0x36) == 3) {
    uVar12 = GETMODULEFILENAME();
    uVar8 = (uint)((ulong)uVar12 >> 0x10);
    if ((int)uVar12 != 0) {
      local_284 = (int *)FUN_1040_0856(local_394,unaff_SS,(byte *)0x31e,
                                       (char *)s_Sound_Files____wav__1058_1053 + 5);
      uVar9 = uVar8 | (uint)local_284;
      local_282 = uVar8;
      if (uVar9 != 0) {
        FUN_1040_3094(local_284,uVar8,0xffe2,0xffff,2);
        FUN_1040_08ba((uint)&local_3b2,unaff_SS,0x1e,1);
        if (((((local_3b2 == '\0') && (local_3b1 == '\0')) && (local_3b0 == '\0')) &&
            (((local_3af == '\x0f' && (local_3ae == '\n')) &&
             ((local_3ad == '\x11' && ((local_3ac == '\v' && (local_3ab == '\f')))))))) &&
           ((local_3aa == '\0' &&
            ((((((local_3a9 == 'R' && (local_39c == '\f')) && (local_39b == '\v')) &&
               ((local_39a == '\x11' && (local_399 == '\n')))) &&
              ((local_398 == '\x0f' && ((local_397 == '\0' && (local_396 == '\0')))))) &&
             (local_395 == '\0')))))) {
          *(int *)((int)puVar10 + 0xde) = (int)local_3a8;
          *(int *)(puVar10 + 0x37) = (int)local_3a7;
          *(int *)(puVar10 + 0x38) = (int)local_3a6;
          *(int *)((int)puVar10 + 0xda) = (int)local_3a5;
          *(int *)((int)puVar10 + 0xe2) = (int)local_3a4;
          *(int *)(puVar10 + 0x39) = (int)local_3a3;
          *(int *)((int)puVar10 + 0xe6) = (int)local_3a1;
          *(int *)(puVar10 + 0x3a) = (int)local_39f;
          *(undefined2 *)(puVar10 + 0x36) = 4;
        }
        FUN_1040_071a(local_284);
        goto LAB_1000_0886;
      }
    }
LAB_1000_091e:
    FUN_1030_ce32();
  }
  else {
LAB_1000_0886:
    if ((((*(int *)(puVar10 + 0x36) == 4) && (0 < *(int *)(puVar10 + 0x39))) &&
        (0 < *(int *)((int)puVar10 + 0xe6))) && (0 < *(int *)(puVar10 + 0x3a))) {
      FUN_1030_1686((undefined2 *)&local_3b2,unaff_SS);
      iVar4 = *(int *)(puVar10 + 0x3a) + 0x76c;
      uVar8 = *(uint *)(puVar10 + 0x39);
      FUN_1030_1630(local_394,unaff_SS,0x3b,0x3b,0x17,*(undefined2 *)((int)puVar10 + 0xe6),uVar8,
                    iVar4);
      local_290 = (undefined2 *)&stack0xfc2a;
      puVar13 = FUN_1040_99f4((undefined2 *)CONCAT22(unaff_SS,&stack0xfc2a),
                              (uint *)CONCAT22(unaff_SS,local_394));
      uVar9 = (uint)((ulong)puVar13 >> 0x10);
      iVar4 = FUN_1040_9a14((uint *)CONCAT22(unaff_SS,&local_3b2),uVar8,iVar4);
      if (iVar4 != 0) goto LAB_1000_091e;
    }
    if (*(int *)((int)puVar10 + 0xb2) != 0) {
      puVar2 = (undefined4 *)FUN_1040_2bb2(0x4e);
      if (uVar9 == 0 && puVar2 == (undefined4 *)0x0) {
        puVar14 = (undefined4 *)0x0;
      }
      else {
        puVar14 = FUN_1028_6554((undefined4 *)CONCAT22(uVar9,puVar2),0,0);
      }
      uVar9 = (uint)((ulong)puVar14 >> 0x10);
      *(undefined2 *)((int)puVar10 + 0xae) = (undefined4 *)puVar14;
      *(uint *)(puVar10 + 0x2c) = uVar9;
    }
    puVar3 = (undefined2 *)FUN_1040_2bb2(0x62);
    if (uVar9 == 0 && puVar3 == (undefined2 *)0x0) {
      local_11e = (undefined2 *)0x0;
    }
    else {
      local_11e = FUN_1000_5148((undefined2 *)CONCAT22(uVar9,puVar3),0x18ea,
                                (char *)s_Sound_Files____wav__1058_1053 + 5,0x5f6a,
                                (char *)s_Sound_Files____wav__1058_1053 + 5,0x15f4,
                                (char *)s_Sound_Files____wav__1058_1053 + 5,0x81);
    }
    FUN_1030_caee((int)puVar10,uVar11,(undefined2 *)local_11e,(int)((ulong)local_11e >> 0x10));
    iVar4 = extraout_DX_00;
    local_290 = (undefined2 *)FUN_1040_2bb2(0x168);
    if (iVar4 == 0 && local_290 == (undefined2 *)0x0) {
      local_122 = (undefined4 *)0x0;
    }
    else {
      local_122 = (undefined4 *)FUN_1000_3aba((undefined2 *)CONCAT22(iVar4,local_290));
    }
    puVar13 = (undefined2 *)((int)*local_122 + 0x6c);
    iVar4 = (*(code *)*puVar13)();
    if (iVar4 != 0) {
      *(undefined2 *)((int)puVar10 + 0x1e) = (undefined4 *)local_122;
      *(int *)(puVar10 + 8) = local_122._2_2_;
      if (*(char *)puVar10[6] != '\0') {
        iVar4 = local_122._2_2_;
        FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_394),s_file_____1058_0384);
        FUN_1040_4ed2(local_38c,unaff_SS,0xf8);
        FUN_1040_2bfe((char *)CONCAT22(unaff_SS,local_394),(char *)0x1058038d);
        puVar5 = FUN_1010_12d2((char *)CONCAT22(*(undefined2 *)((int)puVar10 + 0x1a),
                                                *(char **)(puVar10 + 6)),
                               (char *)CONCAT22(unaff_SS,local_394));
        if (iVar4 != 0 || puVar5 != (uint *)0x0) {
          uVar7 = uVar11;
          puVar15 = puVar5;
          iVar16 = iVar4;
          piVar6 = FUN_1030_3fc2((int)(puVar10 + 0x2d),uVar11,(char *)s_Home_Page_1058_038f,0x1058);
          FUN_1028_88c4(piVar6,uVar7,(char *)puVar15,iVar16);
          FUN_1040_2858((uint *)CONCAT22(iVar4,puVar5));
        }
      }
      FUN_1028_86b0((undefined2 *)&local_12a,unaff_SS);
      FUN_1030_3f80(puVar10 + 0x2d,uVar11,(int *)&local_12a,unaff_SS,
                    (char *)s_Initial_Window_Coordinates_1058_0399,
                    (char *)s_Sound_Files____wav__1058_1053 + 5);
      iVar4 = FUN_1040_2ed0((int)(char)*local_12a);
      if (iVar4 == 100) {
        GETDESKTOPWINDOW();
        GETWINDOWRECT();
        INFLATERECT();
      }
      else {
        FUN_1040_332c((char *)(byte *)local_12a,local_12a._2_2_,(byte *)s__d___d___d___d_1058_03b4,
                      (char *)s_Sound_Files____wav__1058_1053 + 5);
        if (local_132 < 1) {
          local_132 = 1;
        }
        if (local_130 < 1) {
          local_130 = 1;
        }
      }
      MOVEWINDOW();
      SHOWWINDOW();
      FUN_1030_3f80(puVar10 + 0x2d,uVar11,(int *)&local_12a,unaff_SS,(char *)s_Home_Page_1058_03c3,
                    (char *)s_Sound_Files____wav__1058_1053 + 5);
      FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_232),(char *)local_12a);
      puVar13 = (undefined2 *)((int)*param_1 + 0x30);
      local_236 = (*(code *)*puVar13)();
      if (local_236 == 0) {
        FUN_1030_d436((int)puVar10,uVar11);
      }
      FUN_1030_3f80(puVar10 + 0x2d,uVar11,(int *)&local_12a,unaff_SS,
                    (char *)s_Initial_Window_Style_1058_03cd,
                    (char *)s_Sound_Files____wav__1058_1053 + 5);
      local_238 = thunk_FUN_1040_2d9e(local_12a);
      switch(local_238) {
      case 0:
      case 2:
      case 6:
      case 7:
      case 8:
        DAT_1058_786c = 1;
        break;
      default:
        DAT_1058_786c = 0;
        break;
      case 3:
        DAT_1058_786c = 2;
      }
      local_23c = FUN_1030_6c1c((undefined4 *)local_122,local_122._2_2_,(undefined2 *)0x0);
      if (local_23c != 0) {
        SHOWWINDOW();
      }
      UPDATEWINDOW();
      if ((*(int *)((int)puVar10 + 0xb2) != 0) &&
         (*(int *)(puVar10 + 0x2c) != 0 || *(int *)((int)puVar10 + 0xae) != 0)) {
        puVar13 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar10 + 0xae) + 0x34);
        (*(code *)*puVar13)();
        *(undefined2 *)(puVar10 + 0x2c) = 0;
        *(undefined2 *)((int)puVar10 + 0xae) = 0;
      }
      FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_12a));
      FUN_1028_876c((int *)CONCAT22(unaff_SS,local_11a));
      FUN_1028_876c((int *)CONCAT22(unaff_SS,local_112));
      FUN_1028_876c((int *)CONCAT22(unaff_SS,local_10a));
      return;
    }
  }
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_11a));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_112));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_10a));
  return;
}


