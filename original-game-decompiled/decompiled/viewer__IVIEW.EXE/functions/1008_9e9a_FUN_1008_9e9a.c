
/* ==== FUN_1008_9e9a @ 1008:9e9a ==== 
 * signature: undefined4 __stdcall16far FUN_1008_9e9a(undefined4 param_1, undefined4 param_2, undefined2 param_3, undefined2 param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:9e9a-1008:a267
 */

undefined4 __stdcall16far
FUN_1008_9e9a(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,undefined2 param_6,uint param_7,int param_8)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  int iVar10;
  undefined2 uVar11;
  int unaff_SS;
  bool bVar12;
  long lVar13;
  undefined2 *puVar14;
  char *pcVar15;
  uint uVar16;
  uint local_206;
  int local_204;
  byte local_202 [8];
  byte local_1fa [504];
  
  lVar13 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar2 = (uint *)((int)lVar13 + param_5);
  local_206 = *puVar2 + 1;
  local_204 = puVar2[1] + (uint)(0xfffe < *puVar2);
  uVar3 = FUN_1040_2cb8(s_sound_1058_27b7);
  bVar12 = CARRY2(local_206,uVar3);
  local_206 = local_206 + uVar3;
  local_204 = local_204 + (uint)bVar12;
  uVar3 = puVar2[2] + *puVar2;
  iVar4 = uVar3 - local_206;
  iVar10 = ((puVar2[3] + puVar2[1] + (uint)CARRY2(puVar2[2],*puVar2)) - local_204) -
           (uint)(uVar3 < local_206);
  iVar6 = iVar10;
  puVar5 = (undefined2 *)FUN_1040_2bb2(0x5c);
  if (iVar6 == 0 && puVar5 == (undefined2 *)0x0) {
    puVar14 = (undefined2 *)0x0;
  }
  else {
    puVar14 = FUN_1010_bd6c((undefined2 *)CONCAT22(iVar6,puVar5));
  }
  uVar11 = (undefined2)((ulong)puVar14 >> 0x10);
  puVar5 = (undefined2 *)puVar14;
  puVar5[4] = local_206;
  puVar5[5] = local_204;
  puVar5[2] = (int)param_1;
  puVar5[3] = param_1._2_2_;
  FUN_1010_4bbe(param_2,puVar14);
  iVar6 = *(int *)((int)param_2 + 4);
  iVar1 = *(int *)((int)param_2 + 6);
  puVar5[0x12] = iVar6 + -1;
  puVar5[0x13] = iVar1 - (uint)(iVar6 == 0);
  iVar6 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar4,iVar10
                        ,(char *)0x27bd,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)((int)param_1 + 0x80),*(int *)((int)param_1 + 0x82));
  if (iVar6 == 1) {
    iVar6 = FUN_1028_04a0((int)local_202,unaff_SS,s_infinite_1058_27c2,8);
    if (iVar6 == 1) {
      puVar5[0x2c] = 0xffff;
    }
    else {
      iVar6 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
      puVar5[0x2c] = iVar6;
    }
  }
  iVar6 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar4,iVar10
                        ,(char *)s_delay_1058_27cb,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)((int)param_1 + 0x80),*(int *)((int)param_1 + 0x82));
  if (iVar6 == 1) {
    iVar6 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    puVar5[0x2d] = iVar6;
  }
  uVar3 = *(uint *)((int)param_1 + 0x82);
  iVar6 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar4,iVar10
                        ,(char *)0x27d1,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)((int)param_1 + 0x80),uVar3);
  if (iVar6 == 1) {
    uVar16 = 4;
    pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    pcVar15 = (char *)0x27d5;
    uVar7 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    iVar6 = FUN_1028_04a0((int)&local_206 + uVar7,unaff_SS,(char *)CONCAT22(pcVar9,pcVar15),uVar16);
    if (iVar6 != 0) {
      iVar6 = FUN_1028_04a0((int)local_202,unaff_SS,s_file_____1058_27da,8);
      if (iVar6 == 0) {
        uVar7 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
        puVar2 = FUN_1040_2879(uVar7 + 1);
        puVar5[0x2a] = puVar2;
        puVar5[0x2b] = uVar3;
        pbVar8 = local_202;
      }
      else {
        uVar7 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
        puVar2 = FUN_1040_2879(uVar7 - 7);
        puVar5[0x2a] = puVar2;
        puVar5[0x2b] = uVar3;
        pbVar8 = local_1fa;
      }
      FUN_1040_2c52((char *)CONCAT22(uVar3,(char *)puVar5[0x2a]),(char *)CONCAT22(unaff_SS,pbVar8));
      pcVar15 = FUN_1040_4988((char *)CONCAT22(puVar5[0x2b],(char *)puVar5[0x2a]),(char *)0x105827e3
                             );
      uVar3 = uVar3 | (uint)pcVar15;
      if (uVar3 == 0) {
        pcVar15 = FUN_1040_4988((char *)CONCAT22(puVar5[0x2b],(char *)puVar5[0x2a]),
                                (char *)0x105827e5);
        uVar3 = uVar3 | (uint)pcVar15;
        if (uVar3 == 0) {
          uVar7 = FUN_1040_2cb8((char *)CONCAT22(puVar5[0x2b],(char *)puVar5[0x2a]));
          uVar16 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)((int)param_1 + 0x52),
                                                  (char *)*(undefined2 *)((int)param_1 + 0x50)));
          puVar2 = FUN_1040_95e8((uint *)puVar5[0x2a],puVar5[0x2b],uVar7 + uVar16);
          puVar5[0x2a] = puVar2;
          puVar5[0x2b] = uVar3;
          pcVar15 = (char *)*(undefined2 *)((int)param_1 + 0x50);
          iVar6 = *(int *)((int)param_1 + 0x52);
          while (pcVar9 = FUN_1040_4988((char *)CONCAT22(iVar6,pcVar15),(char *)0x105827e7),
                iVar6 != 0 || pcVar9 != (char *)0x0) {
            pcVar15 = pcVar9 + 1;
          }
          uVar3 = FUN_1040_2cb8((char *)CONCAT22(puVar5[0x2b],(char *)puVar5[0x2a]));
          FUN_1040_4a3a((undefined2 *)
                        CONCAT22(puVar5[0x2b],
                                 pcVar15 + (puVar5[0x2a] - *(int *)((int)param_1 + 0x50))),
                        (undefined2 *)CONCAT22(puVar5[0x2b],(undefined2 *)puVar5[0x2a]),uVar3 + 1);
          FUN_1040_4b04((undefined2 *)CONCAT22(puVar5[0x2b],(undefined2 *)puVar5[0x2a]),
                        (undefined2 *)
                        CONCAT22(*(undefined2 *)((int)param_1 + 0x52),
                                 (undefined2 *)*(undefined2 *)((int)param_1 + 0x50)),
                        (int)pcVar15 - *(int *)((int)param_1 + 0x50));
        }
      }
    }
  }
  return CONCAT22(param_8 + (uint)(0xfffe < param_7),param_7 + 1);
}


