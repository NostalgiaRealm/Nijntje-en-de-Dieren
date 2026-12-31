
/* ==== FUN_1028_53b8 @ 1028:53b8 ==== 
 * signature: undefined __stdcall16far FUN_1028_53b8(undefined4 param_1)
 * body: 1028:53b8-1028:579d
 */

void __stdcall16far FUN_1028_53b8(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  uint in_DX;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int unaff_SS;
  undefined4 uVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  undefined4 local_118;
  uint local_114;
  undefined4 local_112;
  char *local_10e;
  int local_10c;
  int local_10a;
  int local_108;
  int local_106;
  uint local_104;
  char local_102 [8];
  char local_fa [248];
  
  puVar3 = FUN_1040_2879(0x28);
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  *(undefined2 *)(iVar5 + 0x4c) = puVar3;
  *(uint *)(iVar5 + 0x4e) = in_DX;
  puVar1 = (undefined2 *)*(undefined4 *)(iVar5 + 0x4c);
  ((undefined2 *)puVar1)[1] = 0;
  *puVar1 = 0;
  uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x4c) >> 0x10);
  iVar6 = (int)*(undefined4 *)(iVar5 + 0x4c);
  *(undefined2 *)(iVar6 + 0x1a) = 0;
  *(undefined2 *)(iVar6 + 0x18) = 0;
  *(undefined2 *)((int)*(undefined4 *)(iVar5 + 0x4c) + 0x26) = 1;
  if (*(int *)(iVar5 + 0x3e) != 0 || *(int *)(iVar5 + 0x3c) != 0) {
    uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x3c) >> 0x10);
    iVar6 = (int)*(undefined4 *)(iVar5 + 0x3c);
    if (*(int *)(iVar6 + 0x10) != 0 || *(int *)(iVar6 + 0xe) != 0) {
      FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_102),
                    (char *)CONCAT22(*(undefined2 *)(iVar6 + 0x10),
                                     (char *)*(undefined2 *)(iVar6 + 0xe)));
      uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 4) >> 0x10);
      iVar6 = (int)*(undefined4 *)(iVar5 + 4);
      if ((*(int *)(iVar6 + 0x5e) == 0 && *(int *)(iVar6 + 0x5c) == 0) ||
         (uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar6 + 0x5c) >> 0x10),
         iVar6 = (int)*(undefined4 *)(iVar6 + 0x5c),
         *(int *)(iVar6 + 0x56) == 0 && *(int *)(iVar6 + 0x54) == 0)) {
        uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 4) >> 0x10);
        iVar6 = (int)*(undefined4 *)(iVar5 + 4);
        uVar8 = *(undefined2 *)(iVar6 + 0x4a);
        pcVar11 = (char *)*(undefined2 *)(iVar6 + 0x48);
      }
      else {
        uVar10 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 4) + 0x5c);
        uVar9 = (undefined2)((ulong)uVar10 >> 0x10);
        iVar6 = (int)uVar10;
        uVar8 = *(undefined2 *)(iVar6 + 0x56);
        pcVar11 = (char *)*(undefined2 *)(iVar6 + 0x54);
      }
      puVar3 = FUN_1010_12d2((char *)CONCAT22(unaff_SS,local_102),(char *)CONCAT22(uVar8,pcVar11));
      uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x3c) >> 0x10);
      iVar6 = (int)*(undefined4 *)(iVar5 + 0x3c);
      *(undefined2 *)(iVar6 + 0xe) = puVar3;
      *(uint *)(iVar6 + 0x10) = in_DX;
      uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x3c) >> 0x10);
      iVar6 = (int)*(undefined4 *)(iVar5 + 0x3c);
      FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_102),
                    (char *)CONCAT22(*(undefined2 *)(iVar6 + 0x10),
                                     (char *)*(undefined2 *)(iVar6 + 0xe)));
      uVar13 = 4;
      pcVar12 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar11 = (char *)0x5c45;
      local_104 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_102));
      iVar6 = (int)&local_106 + local_104;
      iVar4 = FUN_1028_04a0(iVar6,unaff_SS,(char *)CONCAT22(pcVar12,pcVar11),uVar13);
      if (((iVar4 != 0) || (iVar4 = FUN_1028_04a0(iVar6,unaff_SS,(char *)0x10585c4a,4), iVar4 != 0))
         || (iVar6 = FUN_1028_04a0(iVar6,unaff_SS,(char *)0x10585c4f,4), iVar6 != 0)) {
        iVar6 = FUN_1028_04a0((int)local_102,unaff_SS,s_file_____1058_5c54,8);
        if (iVar6 == 0) {
          uVar13 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_102));
          puVar3 = FUN_1040_2879(uVar13 + 1);
          uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x3c) >> 0x10);
          iVar6 = (int)*(undefined4 *)(iVar5 + 0x3c);
          *(undefined2 *)(iVar6 + 0x12) = puVar3;
          *(uint *)(iVar6 + 0x14) = in_DX;
          pcVar11 = local_102;
        }
        else {
          uVar13 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_102));
          puVar3 = FUN_1040_2879(uVar13 - 7);
          uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x3c) >> 0x10);
          iVar6 = (int)*(undefined4 *)(iVar5 + 0x3c);
          *(undefined2 *)(iVar6 + 0x12) = puVar3;
          *(uint *)(iVar6 + 0x14) = in_DX;
          pcVar11 = local_fa;
        }
        uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x3c) >> 0x10);
        iVar6 = (int)*(undefined4 *)(iVar5 + 0x3c);
        FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)(iVar6 + 0x14),
                                       (char *)*(undefined2 *)(iVar6 + 0x12)),
                      (char *)CONCAT22(unaff_SS,pcVar11));
        uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x3c) >> 0x10);
        iVar6 = (int)*(undefined4 *)(iVar5 + 0x3c);
        pcVar11 = FUN_1040_4988((char *)CONCAT22(*(undefined2 *)(iVar6 + 0x14),
                                                 (char *)*(undefined2 *)(iVar6 + 0x12)),
                                (char *)0x10585c5d);
        in_DX = in_DX | (uint)pcVar11;
        if (in_DX == 0) {
          uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x3c) >> 0x10);
          iVar6 = (int)*(undefined4 *)(iVar5 + 0x3c);
          pcVar11 = FUN_1040_4988((char *)CONCAT22(*(undefined2 *)(iVar6 + 0x14),
                                                   (char *)*(undefined2 *)(iVar6 + 0x12)),
                                  (char *)0x10585c5f);
          in_DX = in_DX | (uint)pcVar11;
          if (in_DX == 0) {
            uVar10 = *(undefined4 *)(iVar5 + 0x3c);
            uVar8 = (undefined2)((ulong)uVar10 >> 0x10);
            iVar6 = (int)uVar10;
            local_114 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar6 + 0x14),
                                                       (char *)*(undefined2 *)(iVar6 + 0x12)));
            uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 4) >> 0x10);
            iVar4 = (int)*(undefined4 *)(iVar5 + 4);
            uVar13 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar4 + 0x52),
                                                    (char *)*(undefined2 *)(iVar4 + 0x50)));
            local_118 = uVar10;
            puVar3 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar6 + 0x12),*(int *)(iVar6 + 0x14),
                                   uVar13 + local_114);
            uVar8 = (undefined2)((ulong)local_118 >> 0x10);
            *(undefined2 *)((int)local_118 + 0x12) = puVar3;
            *(uint *)((int)local_118 + 0x14) = in_DX;
            uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 4) >> 0x10);
            iVar6 = (int)*(undefined4 *)(iVar5 + 4);
            local_10e = (char *)*(undefined2 *)(iVar6 + 0x50);
            iVar6 = *(int *)(iVar6 + 0x52);
            while( true ) {
              local_10c = iVar6;
              pcVar11 = FUN_1040_4988((char *)CONCAT22(iVar6,local_10e),(char *)0x10585c61);
              local_112 = (uint *)CONCAT22(iVar6,pcVar11);
              if (iVar6 == 0 && pcVar11 == (char *)0x0) break;
              local_10e = pcVar11 + 1;
            }
            uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x3c) >> 0x10);
            iVar6 = (int)*(undefined4 *)(iVar5 + 0x3c);
            uVar13 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar6 + 0x14),
                                                    (char *)*(undefined2 *)(iVar6 + 0x12)));
            FUN_1040_4a3a((undefined2 *)
                          CONCAT22(*(undefined2 *)(iVar6 + 0x14),
                                   local_10e +
                                   (*(int *)(iVar6 + 0x12) -
                                   *(int *)((int)*(undefined4 *)(iVar5 + 4) + 0x50))),
                          (undefined2 *)
                          CONCAT22(*(undefined2 *)(iVar6 + 0x14),
                                   (undefined2 *)*(undefined2 *)(iVar6 + 0x12)),uVar13 + 1);
            uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 4) >> 0x10);
            iVar6 = (int)*(undefined4 *)(iVar5 + 4);
            uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x3c) >> 0x10);
            iVar4 = (int)*(undefined4 *)(iVar5 + 0x3c);
            FUN_1040_4b04((undefined2 *)
                          CONCAT22(*(undefined2 *)(iVar4 + 0x14),
                                   (undefined2 *)*(undefined2 *)(iVar4 + 0x12)),
                          (undefined2 *)
                          CONCAT22(*(undefined2 *)(iVar6 + 0x52),
                                   (undefined2 *)*(undefined2 *)(iVar6 + 0x50)),
                          (int)local_10e - *(int *)(iVar6 + 0x50));
          }
        }
        local_106 = 0;
        puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + 4) + 0x38);
        uVar10 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                                    *(undefined2 *)(iVar5 + 4),*(undefined2 *)(iVar5 + 6));
        local_108 = (int)((ulong)uVar10 >> 0x10);
        do {
          local_10a = (int)uVar10;
          if (local_108 == 0 && local_10a == 0) goto LAB_1028_574a;
          puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + 4) + 0x3c);
          local_118 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                                         *(undefined2 *)(iVar5 + 4),*(undefined2 *)(iVar5 + 6),
                                         &local_10a);
          uVar8 = (undefined2)((ulong)local_118 >> 0x10);
          uVar10 = CONCAT22(uVar8,local_10a);
          uVar2 = *(undefined4 *)((int)local_118 + 0x32c);
        } while (*(int *)((int)uVar2 + 0x226) == 0);
        local_106 = 1;
LAB_1028_574a:
        iVar6 = (int)((ulong)uVar10 >> 0x10);
        local_10a = (int)uVar10;
        if (local_106 != 0) {
          uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x3c) >> 0x10);
          iVar4 = (int)*(undefined4 *)(iVar5 + 0x3c);
          puVar3 = FUN_1010_01b8((char *)*(undefined2 *)(iVar4 + 0x12),*(uint *)(iVar4 + 0x14),
                                 (int *)0x0,(undefined2 *)CONCAT22(unaff_SS,&local_118));
          local_112 = (uint *)CONCAT22(iVar6,puVar3);
          if (iVar6 != 0 || puVar3 != (uint *)0x0) {
            uVar13 = puVar3[1];
            uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x3c) >> 0x10);
            iVar5 = (int)*(undefined4 *)(iVar5 + 0x3c);
            *(uint *)(iVar5 + 0x16) = *local_112;
            *(uint *)(iVar5 + 0x18) = uVar13;
          }
        }
      }
    }
  }
  return;
}


