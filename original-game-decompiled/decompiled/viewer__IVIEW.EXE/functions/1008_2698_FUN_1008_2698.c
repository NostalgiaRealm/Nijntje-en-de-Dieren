
/* ==== FUN_1008_2698 @ 1008:2698 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_2698(undefined4 * param_1, undefined4 param_2, uint param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:2698-1008:2bd6
 */

undefined4 __stdcall16far
FUN_1008_2698(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
             int param_6,uint param_7,int param_8)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined2 uVar8;
  int unaff_SS;
  bool bVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined2 *puVar12;
  char *local_21c;
  char *local_21a;
  uint local_218;
  int local_216;
  char local_214;
  char local_213;
  undefined1 uStack_212;
  char local_210;
  undefined4 *local_20e;
  undefined2 uStack_20c;
  int local_20a;
  int local_208;
  uint local_206;
  int local_204;
  char local_202 [512];
  
  lVar10 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar1 = (uint *)((int)lVar10 + param_5);
  uVar5 = *puVar1;
  local_206 = uVar5 + 3;
  local_204 = puVar1[1] + (uint)(0xfffc < uVar5);
  uVar2 = puVar1[2] - local_206;
  iVar7 = (puVar1[3] - local_204) - (uint)(puVar1[2] < local_206);
  local_20a = uVar5 + uVar2;
  local_208 = puVar1[1] + iVar7 + (uint)CARRY2(uVar5,uVar2);
  puVar3 = (undefined2 *)FUN_1040_2bb2(0x6a);
  if (iVar7 == 0 && puVar3 == (undefined2 *)0x0) {
    puVar11 = (undefined4 *)0x0;
  }
  else {
    puVar11 = (undefined4 *)FUN_1018_5f66((undefined2 *)CONCAT22(iVar7,puVar3));
  }
  uStack_20c = (undefined2)((ulong)puVar11 >> 0x10);
  local_20e = (undefined4 *)puVar11;
  *(uint *)(local_20e + 2) = local_206;
  *(int *)((int)local_20e + 10) = local_204;
  *(undefined4 **)(local_20e + 1) = (undefined4 *)param_1;
  *(undefined2 *)((int)local_20e + 6) = param_1._2_2_;
  FUN_1010_4bbe(param_2,puVar11);
  iVar7 = *(int *)((int)param_2 + 4);
  iVar4 = *(int *)((int)param_2 + 6);
  *(int *)(local_20e + 9) = iVar7 + -1;
  *(int *)((int)local_20e + 0x26) = iVar4 - (uint)(iVar7 == 0);
  local_210 = *(char *)(local_206 + *(int *)((undefined4 *)param_1 + 0x20) + -1);
  if ((*(byte *)(local_210 + 0x6975) & 1) == 0) {
    local_210 = *(char *)(local_206 + *(int *)((undefined4 *)param_1 + 0x20) + -1);
  }
  else {
    local_210 = local_210 + ' ';
  }
  iVar7 = (int)local_210;
  if (((0x30 < iVar7) && (!SBORROW2(iVar7,0x31))) && (iVar7 + -0x31 < 6)) {
    *(char *)((int)local_20e + 0x5e) = local_210;
  }
  uStack_212 = DAT_1058_205d;
  _local_214 = CONCAT11(local_210,(char)DAT_1058_205b);
  FUN_1028_509e((undefined4 *)CONCAT22(uStack_20c,local_20e),local_20a,local_208,
                *(int *)((undefined4 *)param_1 + 0x20),*(int *)((int)(undefined4 *)param_1 + 0x82),
                local_206,local_204,&local_214,unaff_SS,param_1);
  iVar7 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar4 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                        local_20a,local_208,(char *)s_clear_1058_205e,
                        (char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)((undefined4 *)param_1 + 0x20),iVar7);
  if (iVar4 == 1) {
    uVar5 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar1 = FUN_1040_95e8(*(uint **)(local_20e + 0x18),*(int *)((int)local_20e + 0x62),uVar5 + 1);
    *(uint **)(local_20e + 0x18) = puVar1;
    *(int *)((int)local_20e + 0x62) = iVar7;
    FUN_1040_2c52((char *)CONCAT22(iVar7,*(char **)(local_20e + 0x18)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  iVar7 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                        local_20a,local_208,(char *)s_align_1058_2064,
                        (char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)((undefined4 *)param_1 + 0x20),
                        *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar7 == 1) {
    iVar7 = FUN_1028_04a0((int)local_202,unaff_SS,s_center_1058_206a,6);
    if (iVar7 == 0) {
      iVar7 = FUN_1028_04a0((int)local_202,unaff_SS,s_right_1058_2071,5);
      if (iVar7 == 0) {
        iVar7 = FUN_1028_04a0((int)local_202,unaff_SS,s_justify_1058_2077,7);
        if (iVar7 == 0) {
          *(undefined2 *)(local_20e + 0x16) = 1;
        }
        else {
          *(undefined2 *)(local_20e + 0x16) = 10;
        }
      }
      else {
        *(undefined2 *)(local_20e + 0x16) = 2;
      }
    }
    else {
      *(undefined2 *)(local_20e + 0x16) = 0;
    }
  }
  iVar7 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar4 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                        local_20a,local_208,(char *)s_nowrap_1058_207f,
                        (char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)((undefined4 *)param_1 + 0x20),iVar7);
  if (iVar4 == 1) {
    *(undefined2 *)(local_20e + 0x1a) = 1;
  }
  puVar3 = (undefined2 *)FUN_1040_2bb2(0x18);
  if (iVar7 == 0 && puVar3 == (undefined2 *)0x0) {
    puVar12 = (undefined2 *)0x0;
  }
  else {
    puVar12 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar7,puVar3));
  }
  *(undefined2 **)(local_20e + 0x15) = (undefined2 *)puVar12;
  *(undefined2 *)((int)local_20e + 0x56) = (int)((ulong)puVar12 >> 0x10);
  uVar8 = (undefined2)((ulong)local_20e[0x15] >> 0x10);
  iVar7 = (int)local_20e[0x15];
  *(undefined2 *)(iVar7 + 0x10) = local_20e;
  *(undefined2 *)(iVar7 + 0x12) = uStack_20c;
  uVar5 = param_7 + 1;
  iVar7 = param_8 + (uint)(0xfffe < param_7);
  if ((iVar7 < param_4) || ((iVar7 <= param_4 && (uVar5 < param_3)))) {
    local_21c = (char *)0x2086;
    local_21a = (char *)s_Sound_Files____wav__1058_1053 + 5;
    DAT_1058_2089 = local_210;
    local_216 = iVar7;
    for (local_218 = uVar5;
        (local_216 <= param_4 && ((local_216 < param_4 || (local_218 < param_3))));
        local_218 = local_218 + 1) {
      lVar10 = FUN_1040_5224(local_218,local_216,0xc,0);
      piVar6 = (int *)((int)lVar10 + param_5);
      if ((*(char *)(*piVar6 + *(int *)((undefined4 *)param_1 + 0x20)) == '\0') ||
         (iVar4 = FUN_1028_04a0(*piVar6 + *(int *)((undefined4 *)param_1 + 0x20),
                                *(int *)((int)(undefined4 *)param_1 + 0x82),(char *)0x10582086,5),
         iVar4 != 0)) break;
      local_216 = local_216 + (uint)(0xfffe < local_218);
    }
    lVar10 = FUN_1040_5224(uVar5,iVar7,0xc,0);
    FUN_1010_1cd4((undefined4 *)param_1,param_1._2_2_,*(undefined2 *)(local_20e + 0x15),
                  *(undefined2 *)((int)local_20e + 0x56),local_218 - uVar5,
                  (local_216 - iVar7) - (uint)(local_218 < uVar5),(int)lVar10 + param_5,param_6);
    if ((local_216 <= param_4) && ((local_216 < param_4 || (local_218 < param_3)))) {
      uVar5 = FUN_1040_2cb8((char *)0x10582086);
      lVar10 = FUN_1040_5224(local_218,local_216,0xc,0);
      iVar7 = FUN_1028_04a0(*(int *)((int)lVar10 + param_5) + *(int *)((undefined4 *)param_1 + 0x20)
                            ,*(int *)((int)(undefined4 *)param_1 + 0x82),
                            (char *)CONCAT22(local_21a,local_21c),uVar5);
      if (iVar7 != 0) {
        bVar9 = 0xfffe < local_218;
        local_218 = local_218 + 1;
        local_216 = local_216 + (uint)bVar9;
      }
    }
  }
  else {
    local_218 = 0xffff;
    local_216 = -1;
  }
  return CONCAT22(local_216,local_218);
}


