
/* ==== FUN_1010_21f2 @ 1010:21f2 ==== 
 * signature: undefined __stdcall16far FUN_1010_21f2(undefined2 param_1, undefined4 * param_2, undefined2 param_3, undefined2 param_4, uint param_5, int param_6, int param_7, int param_8, uint param_9, uint param_10)
 * body: 1010:21f2-1010:3b0a
 */

void __stdcall16far
FUN_1010_21f2(undefined2 param_1,undefined4 *param_2,undefined2 param_3,undefined2 param_4,
             uint param_5,int param_6,int param_7,int param_8,uint param_9,uint param_10)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  
  uVar2 = FUN_1040_2cb8(s_title_1058_2ce9);
  pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  pcVar8 = (char *)s_title_1058_2cef;
  lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  puVar5 = (undefined4 *)param_2;
  iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                        *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),uVar2);
  if (iVar3 != 0) {
    FUN_1008_130c(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
    return;
  }
  uVar2 = FUN_1040_2cb8(s_center_1058_2cf5);
  pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  pcVar8 = (char *)s_center_1058_2cfc;
  lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
  iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                        *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),uVar2);
  if (iVar3 != 0) {
    *(undefined2 *)(puVar5 + 0x69) = 0;
    FUN_1008_1c7a(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,param_8,param_9,param_10
                 );
    return;
  }
  uVar2 = FUN_1040_2cb8(s_address_1058_2d03);
  pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  pcVar8 = (char *)s_address_1058_2d0b;
  lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
  iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                        *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),uVar2);
  if (iVar3 != 0) {
    *(undefined2 *)(puVar5 + 0x69) = 0;
    FUN_1008_344a(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,param_8,param_9,param_10
                 );
    return;
  }
  uVar2 = FUN_1040_2cb8(s_applet_1058_2d13);
  pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  pcVar8 = (char *)s_applet_1058_2d1a;
  lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
  iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                        *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),uVar2);
  if (iVar3 != 0) {
    *(undefined2 *)(puVar5 + 0x69) = 0;
    FUN_1008_8ef0(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,param_8,param_9,param_10
                 );
    return;
  }
  uVar2 = FUN_1040_2cb8((char *)0x10582d21);
  pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  pcVar8 = (char *)0x2d23;
  lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
  iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                        *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),uVar2);
  if (iVar3 != 0) {
    *(undefined2 *)(puVar5 + 0x69) = 0;
    FUN_1008_1736(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,param_8,param_9,param_10
                 );
    return;
  }
  uVar2 = FUN_1040_2cb8((char *)0x10582d25);
  pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  pcVar8 = (char *)0x2d29;
  lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
  iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                        *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),uVar2);
  if (iVar3 != 0) {
    *(undefined2 *)(puVar5 + 0x69) = 0;
    FUN_1008_0624(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,param_8,param_9,param_10
                 );
    return;
  }
  uVar2 = FUN_1040_2cb8((char *)0x10582d2d);
  pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  pcVar8 = (char *)0x2d2f;
  lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
  iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                        *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),uVar2);
  if (iVar3 != 0) {
    FUN_1008_0176(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,param_8,param_9,param_10
                 );
    return;
  }
  uVar2 = FUN_1040_2cb8((char *)0x10582d31);
  pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  pcVar8 = (char *)0x2d34;
  lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
  iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                        *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),uVar2);
  if (iVar3 != 0) {
    *(undefined2 *)(puVar5 + 0x69) = 0;
    FUN_1008_03ec(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,param_8,param_9,param_10
                 );
    return;
  }
  uVar2 = FUN_1040_2cb8((char *)0x10582d37);
  pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  pcVar8 = (char *)0x2d3b;
  lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
  iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                        *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),uVar2);
  if (iVar3 != 0) {
    *(undefined2 *)(puVar5 + 0x69) = 0;
    FUN_1008_2424(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,param_8,param_9,param_10
                 );
    return;
  }
  uVar2 = FUN_1040_2cb8(s_plaintext_1058_2d3f);
  pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  pcVar8 = (char *)s_plaintext_1058_2d49;
  lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
  piVar4 = (int *)((int)lVar7 + param_7);
  iVar3 = FUN_1028_04a0(*piVar4 + 1 + *(int *)(puVar5 + 0x20),*(int *)((int)puVar5 + 0x82),
                        (char *)CONCAT22(pcVar9,pcVar8),uVar2);
  if (iVar3 == 0) {
    uVar2 = FUN_1040_2cb8((char *)0x10582d53);
    iVar3 = FUN_1028_04a0(*piVar4 + 1 + *(int *)(puVar5 + 0x20),*(int *)((int)puVar5 + 0x82),
                          (char *)0x10582d57,uVar2);
    if (iVar3 == 0) {
      uVar2 = FUN_1040_2cb8((char *)0x10582d5b);
      pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar8 = (char *)0x2d5d;
      lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
      iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                            *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),uVar2);
      if (iVar3 != 0) {
        *(undefined2 *)(puVar5 + 0x69) = 0;
        FUN_1008_1e8e(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,param_8,param_9,
                      param_10);
        return;
      }
      uVar2 = FUN_1040_2cb8((char *)0x10582d5f);
      pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar8 = (char *)0x2d64;
      lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
      iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                            *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),uVar2);
      if (iVar3 != 0) {
        *(undefined2 *)(puVar5 + 0x69) = 0;
        FUN_1008_3e88(param_2);
        return;
      }
      uVar2 = FUN_1040_2cb8((char *)0x10582d69);
      pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar8 = (char *)0x2d6e;
      lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
      iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                            *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),uVar2);
      if (iVar3 != 0) {
        *(undefined2 *)(puVar5 + 0x69) = 0;
        FUN_1008_4818(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,param_8,param_9,
                      param_10);
        return;
      }
      uVar2 = FUN_1040_2cb8((char *)0x10582d73);
      pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar8 = (char *)0x2d78;
      lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
      iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                            *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),uVar2);
      if (iVar3 != 0) {
        *(undefined2 *)(puVar5 + 0x69) = 0;
        FUN_1008_4c86(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,param_8,param_9,
                      param_10);
        return;
      }
      uVar2 = FUN_1040_2cb8(s_basefont_1058_2d7d);
      pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar8 = (char *)s_basefont_1058_2d86;
      lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
      iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                            *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),uVar2);
      if (iVar3 != 0) {
        *(undefined2 *)(puVar5 + 0x69) = 0;
        FUN_1008_46c4(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,param_8,param_9,
                      param_10);
        return;
      }
      uVar2 = FUN_1040_2cb8((char *)0x10582d8f);
      pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar8 = (char *)0x2d94;
      lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
      iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                            *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),uVar2);
      if (iVar3 != 0) {
        FUN_1008_8222(param_2);
        return;
      }
      uVar2 = FUN_1040_2cb8((char *)0x10582d99);
      pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar8 = (char *)0x2d9c;
      lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
      iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                            *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),uVar2);
      if (iVar3 == 0) {
        uVar2 = FUN_1040_2cb8((char *)0x10582d9f);
        pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
        pcVar8 = (char *)0x2da2;
        lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
        iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                              *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),uVar2);
        if (iVar3 == 0) {
          uVar2 = FUN_1040_2cb8((char *)0x10582da5);
          pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
          pcVar8 = (char *)0x2da8;
          lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
          iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                                *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),uVar2);
          if (iVar3 == 0) {
            uVar2 = FUN_1040_2cb8((char *)0x10582dab);
            pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
            pcVar8 = (char *)0x2daf;
            lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
            iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                                  *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),uVar2
                                 );
            if (iVar3 == 0) {
              uVar2 = FUN_1040_2cb8((char *)0x10582db3);
              pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
              pcVar8 = (char *)0x2db8;
              lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
              iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                                    *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),
                                    uVar2);
              if (iVar3 == 0) {
                uVar2 = FUN_1040_2cb8((char *)0x10582dbd);
                pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
                pcVar8 = (char *)0x2dc0;
                lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20),
                                      *(int *)((int)puVar5 + 0x82),(char *)CONCAT22(pcVar9,pcVar8),
                                      uVar2);
                if (iVar3 == 0) {
                  uVar2 = FUN_1040_2cb8((char *)0x10582dc3);
                  pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
                  pcVar8 = (char *)0x2dc6;
                  lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                  iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 + *(int *)(puVar5 + 0x20)
                                        ,*(int *)((int)puVar5 + 0x82),
                                        (char *)CONCAT22(pcVar9,pcVar8),uVar2);
                  if (iVar3 == 0) {
                    uVar2 = FUN_1040_2cb8((char *)0x10582dc9);
                    pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
                    pcVar8 = (char *)0x2dcc;
                    lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                    iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 +
                                          *(int *)(puVar5 + 0x20),*(int *)((int)puVar5 + 0x82),
                                          (char *)CONCAT22(pcVar9,pcVar8),uVar2);
                    if (iVar3 == 0) {
                      uVar2 = FUN_1040_2cb8((char *)0x10582dcf);
                      pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
                      pcVar8 = (char *)0x2dd3;
                      lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                      iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 +
                                            *(int *)(puVar5 + 0x20),*(int *)((int)puVar5 + 0x82),
                                            (char *)CONCAT22(pcVar9,pcVar8),uVar2);
                      if (iVar3 != 0) {
                        *(undefined2 *)(puVar5 + 0x69) = 0;
                        FUN_1008_86c8(param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                      param_9,param_10);
                        return;
                      }
                      uVar2 = FUN_1040_2cb8(s_isindex_1058_2dd7);
                      pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
                      pcVar8 = (char *)s_isindex_1058_2ddf;
                      lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                      iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 +
                                            *(int *)(puVar5 + 0x20),*(int *)((int)puVar5 + 0x82),
                                            (char *)CONCAT22(pcVar9,pcVar8),uVar2);
                      if (iVar3 != 0) {
                        FUN_1008_96ee(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,
                                      param_8,param_9,param_10);
                        return;
                      }
                      uVar2 = FUN_1040_2cb8((char *)0x10582de7);
                      pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
                      pcVar8 = (char *)0x2dec;
                      lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                      iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 +
                                            *(int *)(puVar5 + 0x20),*(int *)((int)puVar5 + 0x82),
                                            (char *)CONCAT22(pcVar9,pcVar8),uVar2);
                      if (iVar3 != 0) {
                        *(undefined2 *)(puVar5 + 0x69) = 0;
                        FUN_1008_842e(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,
                                      param_8,param_9,param_10);
                        return;
                      }
                      uVar2 = FUN_1040_2cb8((char *)0x10582df1);
                      pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
                      pcVar8 = (char *)0x2df5;
                      lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                      iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 +
                                            *(int *)(puVar5 + 0x20),*(int *)((int)puVar5 + 0x82),
                                            (char *)CONCAT22(pcVar9,pcVar8),uVar2);
                      if (iVar3 != 0) {
                        *(undefined2 *)(puVar5 + 0x69) = 0;
                        FUN_1008_8e26(puVar5,uVar6,CONCAT22(param_4,param_3),param_5,param_6,param_7
                                      ,param_8,param_9,param_10);
                        return;
                      }
                      uVar2 = FUN_1040_2cb8(s_style_1058_2df9);
                      pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
                      pcVar8 = (char *)s_style_1058_2dff;
                      lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                      iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 +
                                            *(int *)(puVar5 + 0x20),*(int *)((int)puVar5 + 0x82),
                                            (char *)CONCAT22(pcVar9,pcVar8),uVar2);
                      if (iVar3 != 0) {
                        *(undefined2 *)(puVar5 + 0x69) = 0;
                        FUN_1028_2056(param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                      param_9,param_10);
                        return;
                      }
                      lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                      iVar3 = FUN_1010_0948(*(int *)((int)lVar7 + param_7) + 1 +
                                            *(int *)(puVar5 + 0x20),*(int *)((int)puVar5 + 0x82));
                      if (iVar3 != 0) {
                        *(undefined2 *)(puVar5 + 0x69) = 0;
                        FUN_1008_4530(param_2,iVar3,CONCAT22(param_4,param_3),param_5,param_6,
                                      param_7,param_8,param_9,param_10);
                        return;
                      }
                      lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                      iVar3 = (int)*(char *)(*(int *)((int)lVar7 + param_7) + 1 +
                                            *(int *)(puVar5 + 0x20));
                      if ((*(byte *)(iVar3 + 0x6975) & 1) == 0) {
                        lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                        iVar3 = (int)*(char *)(*(int *)((int)lVar7 + param_7) + 1 +
                                              *(int *)(puVar5 + 0x20));
                      }
                      else {
                        iVar3 = iVar3 + 0x20;
                      }
                      if (iVar3 != 0x68) {
                        uVar2 = FUN_1040_2cb8((char *)0x10582e05);
                        pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
                        pcVar8 = (char *)0x2e09;
                        lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                        iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 +
                                              *(int *)(puVar5 + 0x20),*(int *)((int)puVar5 + 0x82),
                                              (char *)CONCAT22(pcVar9,pcVar8),uVar2);
                        if (iVar3 != 0) {
                          *(undefined2 *)(puVar5 + 0x69) = 0;
                          FUN_1008_2bd8(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,
                                        param_8,param_9,param_10);
                          return;
                        }
                        uVar2 = FUN_1040_2cb8(s_spacer_1058_2e0d);
                        pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
                        pcVar8 = (char *)s_spacer_1058_2e14;
                        lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                        iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 +
                                              *(int *)(puVar5 + 0x20),*(int *)((int)puVar5 + 0x82),
                                              (char *)CONCAT22(pcVar9,pcVar8),uVar2);
                        if (iVar3 != 0) {
                          *(undefined2 *)(puVar5 + 0x69) = 0;
                          FUN_1008_3b78(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,
                                        param_8,param_9,param_10);
                          return;
                        }
                        uVar2 = FUN_1040_2cb8(s_blockquote_1058_2e1b);
                        pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
                        pcVar8 = (char *)s_blockquote_1058_2e26;
                        lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                        iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 +
                                              *(int *)(puVar5 + 0x20),*(int *)((int)puVar5 + 0x82),
                                              (char *)CONCAT22(pcVar9,pcVar8),uVar2);
                        if (iVar3 != 0) {
                          *(undefined2 *)(puVar5 + 0x69) = 0;
                          FUN_1008_3062(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,
                                        param_8,param_9,param_10);
                          return;
                        }
                        uVar2 = FUN_1040_2cb8(s_table_1058_2e31);
                        pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
                        pcVar8 = (char *)s_table_1058_2e37;
                        lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                        iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 +
                                              *(int *)(puVar5 + 0x20),*(int *)((int)puVar5 + 0x82),
                                              (char *)CONCAT22(pcVar9,pcVar8),uVar2);
                        if (iVar3 != 0) {
                          *(undefined2 *)(puVar5 + 0x69) = 0;
                          FUN_1020_56ee((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                                        param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,
                                        param_8,param_9,param_10);
                          return;
                        }
                        uVar2 = FUN_1040_2cb8((char *)0x10582e3d);
                        pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
                        pcVar8 = (char *)0x2e42;
                        lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                        iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 +
                                              *(int *)(puVar5 + 0x20),*(int *)((int)puVar5 + 0x82),
                                              (char *)CONCAT22(pcVar9,pcVar8),uVar2);
                        if (iVar3 != 0) {
                          *(undefined2 *)(puVar5 + 0x69) = 0;
                          FUN_1008_5f46(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,
                                        param_8,param_9,param_10);
                          return;
                        }
                        uVar2 = FUN_1040_2cb8(s_input_1058_2e47);
                        pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
                        pcVar8 = (char *)s_input_1058_2e4d;
                        lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                        iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 +
                                              *(int *)(puVar5 + 0x20),*(int *)((int)puVar5 + 0x82),
                                              (char *)CONCAT22(pcVar9,pcVar8),uVar2);
                        if (iVar3 != 0) {
                          *(undefined2 *)(puVar5 + 0x69) = 0;
                          FUN_1008_63f6(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,
                                        param_8,param_9,param_10);
                          return;
                        }
                        uVar2 = FUN_1040_2cb8(s_textarea_1058_2e53);
                        pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
                        pcVar8 = (char *)s_textarea_1058_2e5c;
                        lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                        iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 +
                                              *(int *)(puVar5 + 0x20),*(int *)((int)puVar5 + 0x82),
                                              (char *)CONCAT22(pcVar9,pcVar8),uVar2);
                        if (iVar3 != 0) {
                          *(undefined2 *)(puVar5 + 0x69) = 0;
                          FUN_1008_6d9e(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,
                                        param_8,param_9,param_10);
                          return;
                        }
                        uVar2 = FUN_1040_2cb8(s_select_1058_2e65);
                        pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
                        pcVar8 = (char *)s_select_1058_2e6c;
                        lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                        iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 +
                                              *(int *)(puVar5 + 0x20),*(int *)((int)puVar5 + 0x82),
                                              (char *)CONCAT22(pcVar9,pcVar8),uVar2);
                        if (iVar3 != 0) {
                          *(undefined2 *)(puVar5 + 0x69) = 0;
                          FUN_1008_7486(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,
                                        param_8,param_9,param_10);
                          return;
                        }
                        uVar2 = FUN_1040_2cb8(s_sound_1058_2e73);
                        pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
                        pcVar8 = (char *)s_sound_1058_2e79;
                        lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                        iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 +
                                              *(int *)(puVar5 + 0x20),*(int *)((int)puVar5 + 0x82),
                                              (char *)CONCAT22(pcVar9,pcVar8),uVar2);
                        if (iVar3 != 0) {
                          *(undefined2 *)(puVar5 + 0x69) = 0;
                          FUN_1008_9e9a(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,
                                        param_8,param_9,param_10);
                          return;
                        }
                        uVar2 = FUN_1040_2cb8(s_bgsound_1058_2e7f);
                        pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
                        pcVar8 = (char *)s_bgsound_1058_2e87;
                        lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                        iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 +
                                              *(int *)(puVar5 + 0x20),*(int *)((int)puVar5 + 0x82),
                                              (char *)CONCAT22(pcVar9,pcVar8),uVar2);
                        if (iVar3 != 0) {
                          *(undefined2 *)(puVar5 + 0x69) = 0;
                          FUN_1008_9aaa(param_2);
                          return;
                        }
                        uVar2 = FUN_1040_2cb8((char *)0x10582e8f);
                        pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
                        pcVar8 = (char *)0x2e93;
                        lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                        piVar4 = (int *)((int)lVar7 + param_7);
                        iVar3 = FUN_1028_04a0(*piVar4 + 1 + *(int *)(puVar5 + 0x20),
                                              *(int *)((int)puVar5 + 0x82),
                                              (char *)CONCAT22(pcVar9,pcVar8),uVar2);
                        if (iVar3 == 0) {
                          uVar2 = FUN_1040_2cb8((char *)0x10582e97);
                          iVar3 = FUN_1028_04a0(*piVar4 + 1 + *(int *)(puVar5 + 0x20),
                                                *(int *)((int)puVar5 + 0x82),(char *)0x10582e9b,
                                                uVar2);
                          if (iVar3 == 0) {
                            if (*(int *)(puVar5 + 0x69) != 0) {
                              uVar2 = FUN_1040_2cb8(s_frameset_1058_2e9f);
                              pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
                              pcVar8 = (char *)s_frameset_1058_2ea8;
                              lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                              iVar3 = FUN_1028_04a0(*(int *)((int)lVar7 + param_7) + 1 +
                                                    *(int *)(puVar5 + 0x20),
                                                    *(int *)((int)puVar5 + 0x82),
                                                    (char *)CONCAT22(pcVar9,pcVar8),uVar2);
                              if (iVar3 != 0) {
                                FUN_1008_9920(param_2,CONCAT22(param_4,param_3),param_5,param_6,
                                              param_7,param_8,param_9,param_10);
                                return;
                              }
                            }
                            goto LAB_1010_3adc;
                          }
                        }
                        *(undefined2 *)(puVar5 + 0x69) = 0;
                        FUN_1008_4f58(param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                      param_9,param_10);
                        return;
                      }
                      lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                      cVar1 = *(char *)(*(int *)((int)lVar7 + param_7) + 2 + *(int *)(puVar5 + 0x20)
                                       );
                      if ((*(byte *)(cVar1 + 0x6975) & 1) == 0) {
                        lVar7 = FUN_1040_5224(param_9,param_10,0xc,0);
                        cVar1 = *(char *)(*(int *)((int)lVar7 + param_7) + 2 +
                                         *(int *)(puVar5 + 0x20));
                      }
                      else {
                        cVar1 = cVar1 + ' ';
                      }
                      iVar3 = (int)cVar1;
                      if ((0x30 < iVar3) && (!SBORROW2(iVar3,0x31))) {
                        if (iVar3 == 0x36 || iVar3 + -0x31 < 5) {
                          *(undefined2 *)(puVar5 + 0x69) = 0;
                          FUN_1008_2698(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,
                                        param_8,param_9,param_10);
                          return;
                        }
                        if (iVar3 == 0x72) {
                          *(undefined2 *)(puVar5 + 0x69) = 0;
                          FUN_1008_3832(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,
                                        param_8,param_9,param_10);
                          return;
                        }
                      }
LAB_1010_3adc:
                      FUN_1008_0000(puVar5,uVar6,CONCAT22(param_4,param_3),param_5,param_6,param_7,
                                    param_8,param_9,param_10);
                      return;
                    }
                    *(undefined2 *)(puVar5 + 0x69) = 0;
                    iVar3 = 0x18;
                  }
                  else {
                    *(undefined2 *)(puVar5 + 0x69) = 0;
                    iVar3 = 0x19;
                  }
                }
                else {
                  *(undefined2 *)(puVar5 + 0x69) = 0;
                  iVar3 = 0x17;
                }
                FUN_1008_5b2a(param_2,iVar3,CONCAT22(param_4,param_3),param_5,param_6,param_7,
                              param_8,param_9,param_10);
                return;
              }
              *(undefined2 *)(puVar5 + 0x69) = 0;
              iVar3 = 0x16;
            }
            else {
              *(undefined2 *)(puVar5 + 0x69) = 0;
              iVar3 = 0x15;
            }
          }
          else {
            *(undefined2 *)(puVar5 + 0x69) = 0;
            iVar3 = 0x14;
          }
        }
        else {
          *(undefined2 *)(puVar5 + 0x69) = 0;
          iVar3 = 0x13;
        }
      }
      else {
        *(undefined2 *)(puVar5 + 0x69) = 0;
        iVar3 = 0x12;
      }
      FUN_1008_52f6(param_2,iVar3,CONCAT22(param_4,param_3),param_5,param_6,param_7,param_8,param_9,
                    param_10);
      return;
    }
  }
  *(undefined2 *)(puVar5 + 0x69) = 0;
  FUN_1008_00b6(param_2,CONCAT22(param_4,param_3),param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}


