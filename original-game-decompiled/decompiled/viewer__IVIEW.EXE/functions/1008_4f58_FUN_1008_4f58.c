
/* ==== FUN_1008_4f58 @ 1008:4f58 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_4f58(undefined4 * param_1, undefined2 param_2, undefined2 param_3, uint param_4, int param_5, int param_6, undefined2 param_7, uint param_8, int param_9)
 * body: 1008:4f58-1008:52f4
 */

undefined4 __stdcall16far
FUN_1008_4f58(undefined4 *param_1,undefined2 param_2,undefined2 param_3,uint param_4,int param_5,
             int param_6,int param_7,uint param_8,int param_9)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int extraout_DX;
  undefined2 uVar8;
  undefined2 unaff_SS;
  bool bVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined2 *puVar12;
  char *pcVar13;
  uint local_216;
  int local_214;
  undefined2 local_212;
  undefined2 local_210;
  undefined4 *local_20e;
  undefined2 uStack_20c;
  int local_20a;
  int local_208;
  uint local_206;
  int local_204;
  char local_202 [512];
  
  lVar10 = FUN_1040_5224(param_8,param_9,0xc,0);
  puVar1 = (uint *)((int)lVar10 + param_6);
  local_206 = *puVar1 + 1;
  local_204 = puVar1[1] + (uint)(0xfffe < *puVar1);
  uVar2 = FUN_1040_2cb8((char *)0x105822a2);
  bVar9 = CARRY2(local_206,uVar2);
  local_206 = local_206 + uVar2;
  local_204 = local_204 + (uint)bVar9;
  uVar2 = puVar1[2] + *puVar1;
  local_20a = uVar2 - local_206;
  iVar7 = ((puVar1[3] + puVar1[1] + (uint)CARRY2(puVar1[2],*puVar1)) - local_204) -
          (uint)(uVar2 < local_206);
  local_208 = iVar7;
  puVar3 = (undefined2 *)FUN_1040_2bb2(0x66);
  if (iVar7 == 0 && puVar3 == (undefined2 *)0x0) {
    puVar11 = (undefined4 *)0x0;
  }
  else {
    puVar11 = (undefined4 *)FUN_1018_8316((undefined2 *)CONCAT22(iVar7,puVar3));
  }
  uStack_20c = (undefined2)((ulong)puVar11 >> 0x10);
  local_20e = (undefined4 *)puVar11;
  *(uint *)(local_20e + 2) = local_206;
  *(int *)((int)local_20e + 10) = local_204;
  *(undefined4 **)(local_20e + 1) = (undefined4 *)param_1;
  *(undefined2 *)((int)local_20e + 6) = param_1._2_2_;
  FUN_1010_4bbe(CONCAT22(param_3,param_2),puVar11);
  local_212 = DAT_1058_22a6;
  local_210 = DAT_1058_22a8;
  iVar7 = FUN_1028_04a0((local_206 + *(int *)((undefined4 *)param_1 + 0x20)) - 3,
                        *(int *)((int)(undefined4 *)param_1 + 0x82) -
                        (~-(uint)(2 < local_206 + *(int *)((undefined4 *)param_1 + 0x20)) & 0x78),
                        (char *)0x105822aa,3);
  if (iVar7 == 0) {
    *(undefined2 *)(local_20e + 0x19) = 0;
    local_210 = CONCAT11(local_210._1_1_,0x62);
  }
  else {
    *(undefined2 *)(local_20e + 0x19) = 1;
  }
  FUN_1028_509e((undefined4 *)CONCAT22(uStack_20c,local_20e),local_20a,local_208,
                *(int *)((undefined4 *)param_1 + 0x20),*(int *)((int)(undefined4 *)param_1 + 0x82),
                local_206,local_204,(char *)&local_212,unaff_SS,param_1);
  iVar7 = extraout_DX;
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
  uVar2 = param_8 + 1;
  iVar7 = param_9 + (uint)(0xfffe < param_8);
  if ((iVar7 < param_5) || ((iVar7 <= param_5 && (uVar2 < param_4)))) {
    if (*(int *)(local_20e + 0x19) == 0) {
      pcVar13 = (char *)0x22b5;
    }
    else {
      pcVar13 = (char *)0x22ae;
    }
    FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_202),
                  (char *)CONCAT22((char *)s_Sound_Files____wav__1058_1053 + 5,pcVar13));
    local_214 = iVar7;
    for (local_216 = uVar2;
        (local_214 <= param_5 && ((local_214 < param_5 || (local_216 < param_4))));
        local_216 = local_216 + 1) {
      lVar10 = FUN_1040_5224(local_216,local_214,0xc,0);
      piVar4 = (int *)((int)lVar10 + param_6);
      if (*(char *)(*piVar4 + *(int *)((undefined4 *)param_1 + 0x20)) == '\0') break;
      uVar5 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
      iVar6 = FUN_1028_04a0(*piVar4 + *(int *)((undefined4 *)param_1 + 0x20),
                            *(int *)((int)(undefined4 *)param_1 + 0x82),
                            (char *)CONCAT22(unaff_SS,local_202),uVar5);
      if (iVar6 != 0) break;
      local_214 = local_214 + (uint)(0xfffe < local_216);
    }
    lVar10 = FUN_1040_5224(uVar2,iVar7,0xc,0);
    FUN_1010_1cd4((undefined4 *)param_1,param_1._2_2_,*(undefined2 *)(local_20e + 0x15),
                  *(undefined2 *)((int)local_20e + 0x56),local_216 - uVar2,
                  (local_214 - iVar7) - (uint)(local_216 < uVar2),(int)lVar10 + param_6,param_7);
    if ((local_214 <= param_5) && ((local_214 < param_5 || (local_216 < param_4)))) {
      uVar2 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
      pcVar13 = local_202;
      lVar10 = FUN_1040_5224(local_216,local_214,0xc,0);
      iVar7 = FUN_1028_04a0(*(int *)((int)lVar10 + param_6) + *(int *)((undefined4 *)param_1 + 0x20)
                            ,*(int *)((int)(undefined4 *)param_1 + 0x82),
                            (char *)CONCAT22(unaff_SS,pcVar13),uVar2);
      if (iVar7 != 0) {
        bVar9 = 0xfffe < local_216;
        local_216 = local_216 + 1;
        local_214 = local_214 + (uint)bVar9;
      }
    }
  }
  else {
    local_216 = 0xffff;
    local_214 = -1;
  }
  return CONCAT22(local_214,local_216);
}


