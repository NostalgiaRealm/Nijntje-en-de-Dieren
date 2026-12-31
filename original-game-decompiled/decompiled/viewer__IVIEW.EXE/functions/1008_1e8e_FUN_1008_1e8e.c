
/* ==== FUN_1008_1e8e @ 1008:1e8e ==== 
 * signature: long __stdcall16far FUN_1008_1e8e(undefined4 * param_1, undefined4 param_2, uint param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:1e8e-1008:2421
 */

/* WARNING: Removing unreachable block (ram,0x100823a2) */

long __stdcall16far
FUN_1008_1e8e(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
             int param_6,uint param_7,int param_8)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int unaff_SS;
  bool bVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  long lVar11;
  char *pcVar12;
  char *pcVar13;
  undefined2 local_2ac;
  char *local_2aa;
  undefined2 local_2a8;
  char *local_2a6;
  undefined2 local_2a4;
  char *local_2a2;
  undefined2 local_2a0;
  char *local_29e;
  undefined2 local_29c;
  char *local_29a;
  undefined2 local_298;
  char *local_296;
  undefined2 local_294;
  char *local_292;
  undefined2 local_290;
  char *local_28e;
  undefined2 local_28c;
  char *local_28a;
  undefined2 local_288;
  char *local_286;
  undefined2 local_284;
  char *local_282;
  undefined2 local_280;
  char *local_27e;
  undefined2 local_27c;
  char *local_27a;
  undefined2 local_278;
  char *local_276;
  undefined2 local_274;
  char *local_272;
  undefined2 local_270;
  char *local_26e;
  undefined2 local_26c;
  char *local_26a;
  undefined2 local_268;
  char *local_266;
  undefined2 local_264;
  char *local_262;
  undefined2 local_260;
  char *local_25e;
  undefined2 local_25c;
  char *local_25a;
  undefined2 local_258;
  char *local_256;
  undefined2 local_254;
  char *local_252;
  undefined2 local_250;
  char *local_24e;
  undefined2 local_24c;
  char *local_24a;
  undefined2 local_248;
  char *local_246;
  undefined2 local_244;
  char *local_242;
  char *local_240;
  char *local_23e;
  undefined2 local_23c;
  char *local_23a;
  char *local_238;
  char *local_236;
  char *local_234;
  char *local_232;
  undefined2 local_230;
  char *local_22e;
  undefined2 local_22c;
  char *local_22a;
  undefined2 local_228;
  char *local_226;
  undefined2 local_224;
  char *local_222;
  undefined2 local_220;
  char *local_21e;
  undefined2 local_21c;
  char *local_21a;
  undefined4 local_218;
  long local_214;
  undefined2 local_210;
  undefined4 *local_20e;
  undefined2 uStack_20c;
  int local_20a;
  int local_208;
  uint local_206;
  int local_204;
  char local_202 [512];
  
  lVar8 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar1 = (uint *)((int)lVar8 + param_5);
  local_206 = *puVar1 + 1;
  local_204 = puVar1[1] + (uint)(0xfffe < *puVar1);
  uVar2 = FUN_1040_2cb8((char *)0x10581f3a);
  bVar7 = CARRY2(local_206,uVar2);
  local_206 = local_206 + uVar2;
  local_204 = local_204 + (uint)bVar7;
  uVar2 = puVar1[2] + *puVar1;
  local_20a = uVar2 - local_206;
  iVar5 = ((puVar1[3] + puVar1[1] + (uint)CARRY2(puVar1[2],*puVar1)) - local_204) -
          (uint)(uVar2 < local_206);
  local_208 = iVar5;
  puVar3 = (undefined2 *)FUN_1040_2bb2(100);
  if (iVar5 == 0 && puVar3 == (undefined2 *)0x0) {
    puVar9 = (undefined4 *)0x0;
  }
  else {
    puVar9 = (undefined4 *)FUN_1018_5b72((undefined2 *)CONCAT22(iVar5,puVar3));
  }
  uStack_20c = (undefined2)((ulong)puVar9 >> 0x10);
  local_20e = (undefined4 *)puVar9;
  *(uint *)(local_20e + 2) = local_206;
  *(int *)((int)local_20e + 10) = local_204;
  *(undefined4 **)(local_20e + 1) = (undefined4 *)param_1;
  *(undefined2 *)((int)local_20e + 6) = param_1._2_2_;
  FUN_1010_4bbe(param_2,puVar9);
  iVar5 = *(int *)((int)param_2 + 4);
  iVar4 = *(int *)((int)param_2 + 6);
  *(int *)(local_20e + 9) = iVar5 + -1;
  *(int *)((int)local_20e + 0x26) = iVar4 - (uint)(iVar5 == 0);
  FUN_1028_509e((undefined4 *)CONCAT22(uStack_20c,local_20e),local_20a,local_208,
                *(int *)((undefined4 *)param_1 + 0x20),*(int *)((int)(undefined4 *)param_1 + 0x82),
                local_206,local_204,(char *)0x1f3c,(char *)s_Sound_Files____wav__1058_1053 + 5,
                param_1);
  iVar5 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar4 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                        local_20a,local_208,(char *)s_clear_1058_1f3e,
                        (char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)((undefined4 *)param_1 + 0x20),iVar5);
  if (iVar4 == 1) {
    uVar2 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar1 = FUN_1040_95e8((uint *)*(undefined2 *)((int)local_20e + 0x5a),*(int *)(local_20e + 0x17)
                           ,uVar2 + 1);
    *(undefined2 *)((int)local_20e + 0x5a) = puVar1;
    *(int *)(local_20e + 0x17) = iVar5;
    FUN_1040_2c52((char *)CONCAT22(iVar5,(char *)*(undefined2 *)((int)local_20e + 0x5a)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  iVar5 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                        local_20a,local_208,(char *)s_align_1058_1f44,
                        (char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)((undefined4 *)param_1 + 0x20),
                        *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar5 == 1) {
    iVar5 = FUN_1028_04a0((int)local_202,unaff_SS,s_center_1058_1f4a,6);
    if (iVar5 == 0) {
      iVar5 = FUN_1028_04a0((int)local_202,unaff_SS,s_right_1058_1f51,5);
      if (iVar5 == 0) {
        iVar5 = FUN_1028_04a0((int)local_202,unaff_SS,s_justify_1058_1f57,7);
        if (iVar5 == 0) {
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
  iVar5 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar4 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                        local_20a,local_208,(char *)s_nowrap_1058_1f5f,
                        (char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)((undefined4 *)param_1 + 0x20),iVar5);
  if (iVar4 == 1) {
    *(undefined2 *)((int)local_20e + 0x62) = 1;
  }
  puVar3 = (undefined2 *)FUN_1040_2bb2(0x18);
  if (iVar5 == 0 && puVar3 == (undefined2 *)0x0) {
    puVar10 = (undefined2 *)0x0;
  }
  else {
    puVar10 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar5,puVar3));
  }
  *(undefined2 **)(local_20e + 0x15) = (undefined2 *)puVar10;
  *(undefined2 *)((int)local_20e + 0x56) = (int)((ulong)puVar10 >> 0x10);
  uVar6 = (undefined2)((ulong)local_20e[0x15] >> 0x10);
  iVar5 = (int)local_20e[0x15];
  *(undefined2 *)(iVar5 + 0x10) = local_20e;
  *(undefined2 *)(iVar5 + 0x12) = uStack_20c;
  uVar2 = param_7 + 1;
  iVar5 = param_8 + (uint)(0xfffe < param_7);
  if ((iVar5 < param_4) || ((iVar5 <= param_4 && (uVar2 < param_3)))) {
    local_2ac = 0x1f66;
    local_2aa = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_2a8 = 0x1f6b;
    local_2a6 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_2a4 = 0x1f6f;
    local_2a2 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_2a0 = 0x1f73;
    local_29e = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_29c = 0x1f77;
    local_29a = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_298 = 0x1f7d;
    local_296 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_294 = 0x1f81;
    local_292 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_290 = 0x1f87;
    local_28e = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_28c = 0x1f8b;
    local_28a = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_288 = 0x1f91;
    local_286 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_284 = 0x1f95;
    local_282 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_280 = 0x1f9b;
    local_27e = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_27c = 0x1f9f;
    local_27a = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_278 = 0x1fa5;
    local_276 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_274 = 0x1fa9;
    local_272 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_270 = 0x1faf;
    local_26e = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_26c = 0x1fb5;
    local_26a = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_268 = 0x1fbd;
    local_266 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_264 = 0x1fc2;
    local_262 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_260 = 0x1fc9;
    local_25e = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_25c = 0x1fcd;
    local_25a = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_258 = 0x1fd3;
    local_256 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_254 = 0x1fd7;
    local_252 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_250 = 0x1fdd;
    local_24e = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_24c = 0x1fe1;
    local_24a = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_248 = 0x1fe7;
    local_246 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_244 = 0x1fec;
    local_242 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_240 = (char *)s_<form_1058_1ff3;
    local_23e = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_23c = 0x1ff9;
    local_23a = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_238 = (char *)s_<table_1058_2001;
    local_236 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_234 = (char *)s_<_table>_1058_2008;
    local_232 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_230 = 0x2011;
    local_22e = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_22c = 0x2015;
    local_22a = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_228 = 0x201b;
    local_226 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_224 = 0x201f;
    local_222 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_220 = 0x2025;
    local_21e = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_21c = 0x2029;
    local_21a = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_218._0_2_ = param_3;
    local_218._2_2_ = param_4;
    local_210 = 0x25;
    local_214 = FUN_1010_0cf4(param_1,0x25,(undefined2 *)CONCAT22(unaff_SS,&local_2ac),param_3,
                              param_4,param_5,param_6,uVar2,iVar5);
    lVar8 = CONCAT22(local_218._2_2_,(uint)local_218);
    local_218 = CONCAT22(local_218._2_2_,(uint)local_218);
    if ((-1 < local_214) && (local_218 = local_214, local_214 == 0)) {
      local_218 = lVar8;
    }
    lVar11 = FUN_1040_5224(uVar2,iVar5,0xc,0);
    lVar8 = local_218 - CONCAT22(iVar5,uVar2);
    FUN_1010_1cd4((undefined4 *)param_1,param_1._2_2_,*(undefined2 *)(local_20e + 0x15),
                  *(undefined2 *)((int)local_20e + 0x56),(uint)lVar8,(int)((ulong)lVar8 >> 0x10),
                  (int)lVar11 + param_5,param_6);
    lVar8 = local_218;
    if (local_218 < CONCAT22(param_4,param_3)) {
      uVar2 = FUN_1040_2cb8((char *)0x1058202f);
      pcVar13 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar12 = (char *)0x2034;
      lVar11 = FUN_1040_5224((uint)local_218,local_218._2_2_,0xc,0);
      iVar5 = FUN_1028_04a0(*(int *)((int)lVar11 + param_5) + *(int *)((undefined4 *)param_1 + 0x20)
                            ,*(int *)((int)(undefined4 *)param_1 + 0x82),
                            (char *)CONCAT22(pcVar13,pcVar12),uVar2);
      if (iVar5 != 0) {
        lVar8 = local_218 + 1;
      }
    }
  }
  else {
    lVar8 = -1;
  }
  return lVar8;
}


