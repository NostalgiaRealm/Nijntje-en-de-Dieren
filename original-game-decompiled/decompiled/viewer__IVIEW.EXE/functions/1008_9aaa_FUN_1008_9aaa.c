
/* ==== FUN_1008_9aaa @ 1008:9aaa ==== 
 * signature: undefined4 __stdcall16far FUN_1008_9aaa(undefined4 param_1)
 * body: 1008:9aaa-1008:9e97
 */

undefined4 __stdcall16far FUN_1008_9aaa(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  int unaff_SS;
  bool bVar13;
  long lVar14;
  undefined2 *puVar15;
  int in_stack_00000010;
  undefined2 in_stack_00000012;
  uint in_stack_00000014;
  int in_stack_00000016;
  char *pcVar16;
  uint uVar17;
  uint local_206;
  int local_204;
  byte local_202 [8];
  byte local_1fa [504];
  
  lVar14 = FUN_1040_5224(in_stack_00000014,in_stack_00000016,0xc,0);
  puVar1 = (uint *)((int)lVar14 + in_stack_00000010);
  local_206 = *puVar1 + 1;
  local_204 = puVar1[1] + (uint)(0xfffe < *puVar1);
  uVar2 = FUN_1040_2cb8(s_bgsound_1058_2783);
  bVar13 = CARRY2(local_206,uVar2);
  local_206 = local_206 + uVar2;
  local_204 = local_204 + (uint)bVar13;
  uVar2 = puVar1[2] + *puVar1;
  iVar3 = uVar2 - local_206;
  iVar8 = ((puVar1[3] + puVar1[1] + (uint)CARRY2(puVar1[2],*puVar1)) - local_204) -
          (uint)(uVar2 < local_206);
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  iVar9 = (int)param_1;
  if (*(int *)(iVar9 + 0x66) == 0 && *(int *)(iVar9 + 100) == 0) {
    iVar10 = iVar8;
    puVar4 = (undefined2 *)FUN_1040_2bb2(0x5c);
    if (iVar10 == 0 && puVar4 == (undefined2 *)0x0) {
      puVar15 = (undefined2 *)0x0;
    }
    else {
      puVar15 = FUN_1010_bd6c((undefined2 *)CONCAT22(iVar10,puVar4));
    }
    *(undefined2 *)(iVar9 + 100) = (undefined2 *)puVar15;
    *(undefined2 *)(iVar9 + 0x66) = (int)((ulong)puVar15 >> 0x10);
  }
  uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar9 + 100) >> 0x10);
  iVar10 = (int)*(undefined4 *)(iVar9 + 100);
  *(uint *)(iVar10 + 8) = in_stack_00000014;
  *(int *)(iVar10 + 10) = in_stack_00000016;
  uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar9 + 100) >> 0x10);
  iVar10 = (int)*(undefined4 *)(iVar9 + 100);
  *(int *)(iVar10 + 4) = iVar9;
  *(undefined2 *)(iVar10 + 6) = uVar11;
  iVar10 = FUN_1010_19d6(iVar9,uVar11,(byte *)CONCAT22(unaff_SS,local_202),iVar3,iVar8,
                         (char *)0x278b,(char *)s_Sound_Files____wav__1058_1053 + 5,
                         local_206 + *(int *)(iVar9 + 0x80),*(int *)(iVar9 + 0x82));
  if (iVar10 == 1) {
    iVar10 = FUN_1028_04a0((int)local_202,unaff_SS,s_infinite_1058_2790,8);
    if (iVar10 == 1) {
      *(undefined2 *)((int)*(undefined4 *)(iVar9 + 100) + 0x58) = 0xffff;
    }
    else {
      iVar10 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
      *(int *)((int)*(undefined4 *)(iVar9 + 100) + 0x58) = iVar10;
    }
  }
  iVar10 = FUN_1010_19d6(iVar9,uVar11,(byte *)CONCAT22(unaff_SS,local_202),iVar3,iVar8,
                         (char *)s_delay_1058_2799,(char *)s_Sound_Files____wav__1058_1053 + 5,
                         local_206 + *(int *)(iVar9 + 0x80),*(int *)(iVar9 + 0x82));
  if (iVar10 == 1) {
    iVar10 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    *(int *)((int)*(undefined4 *)(iVar9 + 100) + 0x5a) = iVar10;
  }
  uVar2 = *(uint *)(iVar9 + 0x82);
  iVar3 = FUN_1010_19d6(iVar9,uVar11,(byte *)CONCAT22(unaff_SS,local_202),iVar3,iVar8,(char *)0x279f
                        ,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)(iVar9 + 0x80),uVar2);
  if (iVar3 == 1) {
    uVar17 = 4;
    pcVar7 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    pcVar16 = (char *)0x27a3;
    uVar5 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    iVar3 = FUN_1028_04a0((int)&local_206 + uVar5,unaff_SS,(char *)CONCAT22(pcVar7,pcVar16),uVar17);
    if (iVar3 != 0) {
      iVar3 = FUN_1028_04a0((int)local_202,unaff_SS,s_file_____1058_27a8,8);
      if (iVar3 == 0) {
        uVar5 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
        puVar1 = FUN_1040_2879(uVar5 + 1);
        uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar9 + 100) >> 0x10);
        iVar3 = (int)*(undefined4 *)(iVar9 + 100);
        *(undefined2 *)(iVar3 + 0x54) = puVar1;
        *(uint *)(iVar3 + 0x56) = uVar2;
        pbVar6 = local_202;
      }
      else {
        uVar5 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
        puVar1 = FUN_1040_2879(uVar5 - 7);
        uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar9 + 100) >> 0x10);
        iVar3 = (int)*(undefined4 *)(iVar9 + 100);
        *(undefined2 *)(iVar3 + 0x54) = puVar1;
        *(uint *)(iVar3 + 0x56) = uVar2;
        pbVar6 = local_1fa;
      }
      uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar9 + 100) >> 0x10);
      iVar3 = (int)*(undefined4 *)(iVar9 + 100);
      FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)(iVar3 + 0x56),
                                     (char *)*(undefined2 *)(iVar3 + 0x54)),
                    (char *)CONCAT22(unaff_SS,pbVar6));
      uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar9 + 100) >> 0x10);
      iVar3 = (int)*(undefined4 *)(iVar9 + 100);
      pcVar16 = FUN_1040_4988((char *)CONCAT22(*(undefined2 *)(iVar3 + 0x56),
                                               (char *)*(undefined2 *)(iVar3 + 0x54)),
                              (char *)0x105827b1);
      uVar2 = uVar2 | (uint)pcVar16;
      if (uVar2 == 0) {
        uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar9 + 100) >> 0x10);
        iVar3 = (int)*(undefined4 *)(iVar9 + 100);
        pcVar16 = FUN_1040_4988((char *)CONCAT22(*(undefined2 *)(iVar3 + 0x56),
                                                 (char *)*(undefined2 *)(iVar3 + 0x54)),
                                (char *)0x105827b3);
        uVar2 = uVar2 | (uint)pcVar16;
        if (uVar2 == 0) {
          uVar5 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar9 + 0x52),
                                                 (char *)*(undefined2 *)(iVar9 + 0x50)));
          uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar9 + 100) >> 0x10);
          iVar3 = (int)*(undefined4 *)(iVar9 + 100);
          uVar17 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar3 + 0x56),
                                                  (char *)*(undefined2 *)(iVar3 + 0x54)));
          puVar1 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar3 + 0x54),*(int *)(iVar3 + 0x56),
                                 uVar5 + uVar17);
          *(undefined2 *)(iVar3 + 0x54) = puVar1;
          *(uint *)(iVar3 + 0x56) = uVar2;
          pcVar16 = (char *)*(undefined2 *)(iVar9 + 0x50);
          iVar3 = *(int *)(iVar9 + 0x52);
          while (pcVar7 = FUN_1040_4988((char *)CONCAT22(iVar3,pcVar16),(char *)0x105827b5),
                iVar3 != 0 || pcVar7 != (char *)0x0) {
            pcVar16 = pcVar7 + 1;
          }
          uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar9 + 100) >> 0x10);
          iVar3 = (int)*(undefined4 *)(iVar9 + 100);
          uVar2 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar3 + 0x56),
                                                 (char *)*(undefined2 *)(iVar3 + 0x54)));
          FUN_1040_4a3a((undefined2 *)
                        CONCAT22(*(undefined2 *)(iVar3 + 0x56),
                                 pcVar16 + (*(int *)(iVar3 + 0x54) - *(int *)(iVar9 + 0x50))),
                        (undefined2 *)
                        CONCAT22(*(undefined2 *)(iVar3 + 0x56),
                                 (undefined2 *)*(undefined2 *)(iVar3 + 0x54)),uVar2 + 1);
          uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar9 + 100) >> 0x10);
          iVar3 = (int)*(undefined4 *)(iVar9 + 100);
          FUN_1040_4b04((undefined2 *)
                        CONCAT22(*(undefined2 *)(iVar3 + 0x56),
                                 (undefined2 *)*(undefined2 *)(iVar3 + 0x54)),
                        (undefined2 *)
                        CONCAT22(*(undefined2 *)(iVar9 + 0x52),
                                 (undefined2 *)*(undefined2 *)(iVar9 + 0x50)),
                        (int)pcVar16 - *(int *)(iVar9 + 0x50));
        }
      }
    }
  }
  return CONCAT22(in_stack_00000016 + (uint)(0xfffe < in_stack_00000014),in_stack_00000014 + 1);
}


