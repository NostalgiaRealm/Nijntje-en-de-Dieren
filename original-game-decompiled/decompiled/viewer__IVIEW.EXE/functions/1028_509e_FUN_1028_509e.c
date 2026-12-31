
/* ==== FUN_1028_509e @ 1028:509e ==== 
 * signature: undefined __stdcall16far FUN_1028_509e(undefined4 * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined2 param_7, char * param_8, undefined2 param_9, undefined4 * param_10)
 * body: 1028:509e-1028:53b6
 */

void __stdcall16far
FUN_1028_509e(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
             undefined2 param_7,char *param_8,undefined2 param_9,undefined4 *param_10)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  char *pcVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  char local_884 [1536];
  undefined2 local_284;
  undefined2 local_282 [42];
  undefined1 local_22e [22];
  int local_218;
  int local_216;
  int local_214;
  int local_212;
  char local_210 [512];
  undefined4 local_10;
  long local_c;
  undefined4 *local_8;
  int local_4;
  
  local_4 = 0;
  local_8 = param_10;
  while( true ) {
    uVar9 = (undefined2)((ulong)local_8 >> 0x10);
    puVar2 = (undefined4 *)local_8;
    if ((local_8 == (undefined4 *)0x0) ||
       (*(int *)(puVar2 + 0x6a) == 0 && *(int *)((int)puVar2 + 0x1a6) == 0)) break;
    uVar8 = (undefined2)((ulong)*(undefined4 *)((int)puVar2 + 0x1a6) >> 0x10);
    iVar7 = (int)*(undefined4 *)((int)puVar2 + 0x1a6);
    local_8 = (undefined4 *)
              CONCAT22(*(undefined2 *)(iVar7 + 6),(undefined4 *)*(undefined2 *)(iVar7 + 4));
  }
  puVar1 = (undefined2 *)((int)*local_8 + 0x38);
  local_c = (*(code *)*puVar1)();
  uVar10 = CONCAT22(local_10._2_2_,(undefined2)local_10);
  while (local_10 = uVar10, local_c != 0) {
    puVar1 = (undefined2 *)((int)*local_8 + 0x3c);
    uVar10 = (*(code *)*puVar1)();
    if (*(int *)((int)uVar10 + 0x22e) != 0) {
      local_4 = 1;
    }
  }
  if (local_4 != 0) {
    local_212 = 0;
    local_214 = 0;
    local_216 = 0;
    local_218 = 0;
    uVar9 = (undefined2)((ulong)param_10 >> 0x10);
    if (*(int *)((int)(undefined4 *)param_10 + 0x62) != 0 ||
        *(int *)((undefined4 *)param_10 + 0x18) != 0) {
      local_218 = FUN_1028_57a0(param_1,param_8,param_9,
                                *(int *)((undefined4 *)param_10 + 0x18) + 0x54,
                                *(undefined2 *)((int)(undefined4 *)param_10 + 0x62));
      iVar7 = param_5;
      iVar3 = FUN_1010_19d6(*(undefined2 *)((undefined4 *)param_1 + 1),
                            *(undefined2 *)((int)(undefined4 *)param_1 + 6),
                            (char *)CONCAT22(unaff_SS,local_210),param_2,param_3,(char *)0x5c34,
                            (char *)s_Sound_Files____wav__1058_1053 + 5,param_6 + param_4,param_5);
      if (iVar3 == 1) {
        uVar4 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_210));
        puVar5 = FUN_1040_2879(uVar4 + 1);
        *(uint **)((undefined4 *)param_1 + 10) = puVar5;
        *(int *)((int)(undefined4 *)param_1 + 0x2a) = iVar7;
        pcVar6 = FUN_1040_47a6((char *)CONCAT22(unaff_SS,local_210));
        FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x2a),
                                       *(char **)((undefined4 *)param_1 + 10)),
                      (char *)CONCAT22(iVar7,pcVar6));
        local_212 = FUN_1028_57a0(param_1,local_210,unaff_SS,
                                  *(int *)((undefined4 *)param_10 + 0x18) + 0x54,
                                  *(undefined2 *)((int)(undefined4 *)param_10 + 0x62));
      }
      iVar7 = param_5;
      iVar3 = FUN_1010_19d6(*(undefined2 *)((undefined4 *)param_1 + 1),
                            *(undefined2 *)((int)(undefined4 *)param_1 + 6),
                            (char *)CONCAT22(unaff_SS,local_210),param_2,param_3,
                            (char *)s_class_1058_5c37,(char *)s_Sound_Files____wav__1058_1053 + 5,
                            param_6 + param_4,param_5);
      uVar10 = local_10;
      if (iVar3 == 1) {
        uVar4 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_210));
        puVar5 = FUN_1040_2879(uVar4 + 1);
        *(uint **)((undefined4 *)param_1 + 0xb) = puVar5;
        *(int *)((int)(undefined4 *)param_1 + 0x2e) = iVar7;
        pcVar6 = FUN_1040_47a6((char *)CONCAT22(unaff_SS,local_210));
        FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x2e),
                                       *(char **)((undefined4 *)param_1 + 0xb)),
                      (char *)CONCAT22(iVar7,pcVar6));
        FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_210),(char *)CONCAT22(param_9,param_8));
        FUN_1040_2bfe((char *)CONCAT22(unaff_SS,local_210),(char *)0x10585c3d);
        FUN_1040_2bfe((char *)CONCAT22(unaff_SS,local_210),
                      (char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x2e),
                                       *(char **)((undefined4 *)param_1 + 0xb)));
        local_214 = FUN_1028_57a0(param_1,local_210,unaff_SS,
                                  *(int *)((undefined4 *)param_10 + 0x18) + 0x54,
                                  *(undefined2 *)((int)(undefined4 *)param_10 + 0x62));
        uVar10 = local_10;
      }
    }
    local_10 = uVar10;
    iVar7 = FUN_1010_19d6(*(undefined2 *)((undefined4 *)param_1 + 1),
                          *(undefined2 *)((int)(undefined4 *)param_1 + 6),
                          (char *)CONCAT22(unaff_SS,local_210),param_2,param_3,
                          (char *)s_style_1058_5c3f,(char *)s_Sound_Files____wav__1058_1053 + 5,
                          param_6 + param_4,param_5);
    if (iVar7 == 1) {
      FUN_1010_a3da((undefined2 *)CONCAT22(unaff_SS,local_282));
      FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_884),(char *)CONCAT22(param_9,param_8));
      local_284 = 1;
      FUN_1028_2468((int)local_22e,unaff_SS,(int)local_884,unaff_SS,1,local_210,unaff_SS);
      local_216 = FUN_1028_57a0(param_1,param_8,param_9,local_22e,unaff_SS);
      FUN_1010_a410((undefined2 *)CONCAT22(unaff_SS,local_282));
    }
    if ((((local_212 != 0) || (local_214 != 0)) || (local_216 != 0)) || (local_218 != 0)) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x48);
      (*(code *)*puVar1)();
    }
  }
  return;
}


