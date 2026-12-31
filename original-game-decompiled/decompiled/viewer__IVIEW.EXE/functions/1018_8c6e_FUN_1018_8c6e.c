
/* ==== FUN_1018_8c6e @ 1018:8c6e ==== 
 * signature: undefined __stdcall16far FUN_1018_8c6e(undefined4 * param_1, int * param_2, int param_3, int * param_4, undefined4 param_5, undefined4 param_6)
 * body: 1018:8c6e-1018:8fe0
 */

void __stdcall16far
FUN_1018_8c6e(undefined4 *param_1,int *param_2,int param_3,int *param_4,undefined4 param_5,
             undefined4 param_6)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  char *pcVar10;
  uint local_8;
  int local_6;
  int local_4;
  
  uVar8 = (undefined2)((ulong)param_6 >> 0x10);
  iVar5 = (int)param_6;
  puVar6 = (undefined4 *)param_1;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)(iVar5 + 0x276) == 0) {
    if (param_3 != 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x30);
      (*(code *)*puVar1)();
      unaff_CS = 0x1000;
      FUN_1000_a35c();
    }
    iVar2 = *(int *)(iVar5 + 0x26a);
    if (iVar2 < *param_2) {
      iVar2 = *param_2;
    }
    *param_2 = iVar2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar1)(unaff_CS,param_1,param_2,param_4,param_5,iVar5);
  }
  local_6 = 0;
  local_8 = 0;
  iVar2 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)(puVar6 + 0x17),
                                         (byte *)*(undefined2 *)((int)puVar6 + 0x5a)),
                        (char *)0x10583a47);
  if ((iVar2 == 0) ||
     (iVar2 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)(puVar6 + 0x17),
                                             (byte *)*(undefined2 *)((int)puVar6 + 0x5a)),
                            (char *)0x10583a4c), iVar2 == 0)) {
    local_6 = 0;
    local_8 = 0;
    for (local_4 = 0; local_4 < *(int *)(iVar5 + 0x2d0); local_4 = local_4 + 1) {
      iVar7 = local_4 * 8 + iVar5;
      uVar4 = *(uint *)(iVar7 + 0x286);
      uVar3 = uVar4 + *(uint *)(iVar7 + 0x282);
      iVar2 = ((int)uVar4 >> 0xf) + *(int *)(iVar7 + 0x284) +
              (uint)CARRY2(uVar4,*(uint *)(iVar7 + 0x282));
      if ((iVar2 <= local_6) && ((iVar2 < local_6 || (uVar3 < local_8)))) {
        uVar3 = local_8;
        iVar2 = local_6;
      }
      *(int *)(iVar5 + 0x268) = *(int *)(iVar5 + 0x268) - *(int *)(iVar7 + 0x280);
      local_8 = uVar3;
      local_6 = iVar2;
    }
    *(undefined2 *)(iVar5 + 0x2d0) = 0;
  }
  iVar2 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)(puVar6 + 0x17),
                                         (byte *)*(undefined2 *)((int)puVar6 + 0x5a)),
                        s_right_1058_3a50);
  if ((iVar2 == 0) ||
     (iVar2 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)(puVar6 + 0x17),
                                             (byte *)*(undefined2 *)((int)puVar6 + 0x5a)),
                            (char *)0x10583a56), iVar2 == 0)) {
    local_6 = 0;
    local_8 = 0;
    for (local_4 = 0; local_4 < *(int *)(iVar5 + 0x322); local_4 = local_4 + 1) {
      iVar7 = local_4 * 8 + iVar5;
      uVar4 = *(uint *)(iVar7 + 0x2d8);
      uVar3 = uVar4 + *(uint *)(iVar7 + 0x2d4);
      iVar2 = ((int)uVar4 >> 0xf) + *(int *)(iVar7 + 0x2d6) +
              (uint)CARRY2(uVar4,*(uint *)(iVar7 + 0x2d4));
      if ((iVar2 <= local_6) && ((iVar2 < local_6 || (uVar3 < local_8)))) {
        uVar3 = local_8;
        iVar2 = local_6;
      }
      *param_4 = *param_4 + *(int *)(iVar7 + 0x2d2);
      local_8 = uVar3;
      local_6 = iVar2;
    }
    *(undefined2 *)(iVar5 + 0x322) = 0;
  }
  uVar4 = *(uint *)(iVar5 + 0x26c);
  iVar2 = *(int *)(iVar5 + 0x26e);
  if ((iVar2 <= local_6) && ((iVar2 < local_6 || (uVar4 < local_8)))) {
    uVar4 = local_8;
    iVar2 = local_6;
  }
  *(uint *)(iVar5 + 0x26c) = uVar4;
  *(int *)(iVar5 + 0x26e) = iVar2;
  if (*(int *)(puVar6 + 0x16) < 0xb) {
    if (*(int *)(puVar6 + 0x16) < 2) {
      if (*(int *)(puVar6 + 0x16) == 1) {
        if (DAT_1058_75ae != 0) {
          *(int *)(iVar5 + 0x26a) = *(int *)(iVar5 + 0x26a) + -0x19;
          *(undefined2 *)(iVar5 + 0x268) = *(undefined2 *)(iVar5 + 0x26a);
          DAT_1058_75ae = 0;
        }
      }
      else if ((*(int *)(puVar6 + 0x16) == 0) && (DAT_1058_75ae == 0)) {
        *(int *)(iVar5 + 0x26a) = *(int *)(iVar5 + 0x26a) + 0x19;
        *(undefined2 *)(iVar5 + 0x268) = *(undefined2 *)(iVar5 + 0x26a);
        DAT_1058_75ae = 1;
      }
    }
    else {
      *(int *)(iVar5 + 0x26a) = *(int *)(iVar5 + 0x26a) + -0xf;
    }
  }
  else if (*(int *)((int)puVar6 + 0x56) != 0 || *(int *)(puVar6 + 0x15) != 0) {
    uVar4 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)((int)puVar6 + 0x56),
                                           *(char **)(puVar6 + 0x15)));
    iVar2 = GETTEXTEXTENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,uVar4,
                          *(undefined2 *)(puVar6 + 0x15),*(undefined2 *)((int)puVar6 + 0x56));
    *(int *)(iVar5 + 0x26a) = *(int *)(iVar5 + 0x26a) - (iVar2 + 5);
  }
  pcVar10 = (char *)s_Text_Files____txt__1058_1008 + 8;
  FUN_1010_5254(param_1);
  if (*(int *)(puVar6 + 0x16) < 0xb) {
    if (1 < *(int *)(puVar6 + 0x16)) {
      *(int *)(iVar5 + 0x26a) = *(int *)(iVar5 + 0x26a) + 0xf;
    }
  }
  else if (*(int *)((int)puVar6 + 0x56) != 0 || *(int *)(puVar6 + 0x15) != 0) {
    uVar4 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)((int)puVar6 + 0x56),
                                           *(char **)(puVar6 + 0x15)));
    pcVar10 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    iVar2 = GETTEXTEXTENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,uVar4,
                          *(undefined2 *)(puVar6 + 0x15),*(undefined2 *)((int)puVar6 + 0x56));
    *(int *)(iVar5 + 0x26a) = *(int *)(iVar5 + 0x26a) + iVar2 + 5;
  }
  iVar2 = *(int *)(iVar5 + 0x26a);
  if (iVar2 < *param_2) {
    iVar2 = *param_2;
  }
  *param_2 = iVar2;
  if (*param_4 < *(int *)(iVar5 + 0x26a)) {
    if (param_3 != 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x1c);
      (*(code *)*puVar1)(pcVar10,param_1,*param_4,param_5,param_6);
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar1)(pcVar10,param_1,param_2,param_4,param_5,param_6);
  }
  return;
}


