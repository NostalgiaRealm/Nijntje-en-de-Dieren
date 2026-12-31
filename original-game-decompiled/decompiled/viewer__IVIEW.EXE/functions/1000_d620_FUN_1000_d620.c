
/* ==== FUN_1000_d620 @ 1000:d620 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_d620(undefined4 * param_1, char * param_2, char * param_3, undefined2 param_4)
 * body: 1000:d620-1000:d8f6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
FUN_1000_d620(undefined4 *param_1,char *param_2,char *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  char *pcVar6;
  undefined2 extraout_DX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_18;
  char *local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e [4];
  undefined4 local_6;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  local_6 = (undefined4 *)CONCAT22(*(undefined2 *)((int)puVar7 + 0x1e),*(undefined4 **)(puVar7 + 7))
  ;
  uVar2 = FUN_1040_2cb8((char *)CONCAT22(param_4,param_3));
  uVar10 = (undefined2)((ulong)local_6 >> 0x10);
  iVar3 = FUN_1028_04a0(*(int *)((undefined4 *)local_6 + 0x12),
                        *(int *)((int)(undefined4 *)local_6 + 0x4a),
                        (char *)CONCAT22(param_4,param_3),uVar2);
  if (iVar3 != 0) {
    uVar2 = FUN_1040_2cb8((char *)CONCAT22(param_4,param_3));
    uVar10 = (undefined2)((ulong)local_6 >> 0x10);
    uVar4 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)local_6 + 0x4a),
                                           *(char **)((undefined4 *)local_6 + 0x12)));
    if (uVar2 == uVar4) {
      return 0xffff;
    }
  }
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    local_3e = 0xfffe;
  }
  else {
    FUN_1028_8178(local_e,unaff_SS);
    local_18 = 0xa354;
    local_16 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    local_14 = 0;
    local_12 = 0xffff;
    local_10 = 0xffff;
    iVar3 = FUN_1028_8260((int)local_e,unaff_SS,(int)&local_18,unaff_SS,0x20);
    if (iVar3 == 0) {
      puVar1 = (undefined2 *)((int)*local_6 + 0x58);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                         (undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),0xf101,0,&local_18);
      local_3e = 0xfffe;
    }
    else {
      if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
        uVar13 = 0;
      }
      else {
        uVar13 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))
                           ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,DAT_1058_6802,
                            DAT_1058_6804);
      }
      local_40 = (undefined2)((ulong)uVar13 >> 0x10);
      iVar3 = (int)uVar13;
      uVar10 = local_40;
      uVar2 = FUN_1040_2cb8((char *)CONCAT22(param_4,param_3));
      puVar5 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar3 + 0x5e),*(int *)(iVar3 + 0x60),uVar2 + 1)
      ;
      *(undefined2 *)(iVar3 + 0x5e) = puVar5;
      *(undefined2 *)(iVar3 + 0x60) = uVar10;
      FUN_1040_2c52((char *)CONCAT22(uVar10,(char *)*(undefined2 *)(iVar3 + 0x5e)),
                    (char *)CONCAT22(param_4,param_3));
      uVar2 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar3 + 0x60),
                                             (char *)*(undefined2 *)(iVar3 + 0x5e)));
      uVar11 = (undefined2)((ulong)local_6 >> 0x10);
      puVar5 = FUN_1040_95e8(*(uint **)((undefined4 *)local_6 + 0x12),
                             *(int *)((int)(undefined4 *)local_6 + 0x4a),uVar2 + 1);
      uVar11 = (undefined2)((ulong)local_6 >> 0x10);
      puVar8 = (undefined4 *)local_6;
      *(uint **)(puVar8 + 0x12) = puVar5;
      *(undefined2 *)((int)puVar8 + 0x4a) = uVar10;
      FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)((int)puVar8 + 0x4a),*(char **)(puVar8 + 0x12)),
                    (char *)CONCAT22(*(undefined2 *)(iVar3 + 0x60),
                                     (char *)*(undefined2 *)(iVar3 + 0x5e)));
      uVar2 = FUN_1040_2cb8(param_2);
      uVar10 = (undefined2)((ulong)local_6 >> 0x10);
      iVar3 = FUN_1028_04a0(*(int *)((undefined4 *)local_6 + 0x14),
                            *(int *)((int)(undefined4 *)local_6 + 0x52),param_2,uVar2);
      if (iVar3 == 0) {
        uVar11 = (undefined2)((ulong)local_6 >> 0x10);
        puVar8 = (undefined4 *)local_6;
        iVar3 = (int)*local_6;
        (*(code *)*(undefined2 *)(iVar3 + 0x4c))();
        uVar12 = (undefined2)((ulong)local_6 >> 0x10);
        uVar10 = extraout_DX;
        pcVar6 = FUN_1028_05aa((char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)local_6 + 0x52),
                                                *(char **)((undefined4 *)local_6 + 0x14)));
        (*(code *)*(undefined2 *)(iVar3 + 0x34))
                  ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,(undefined4 *)local_6,
                   local_6._2_2_,1,pcVar6,uVar10,puVar8,uVar11,param_2);
        uVar10 = (undefined2)((ulong)local_6 >> 0x10);
        puVar8 = (undefined4 *)local_6;
        (*(code *)*(undefined2 *)(iVar3 + 0x30))
                  ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar8,uVar10,
                   *(undefined2 *)(puVar8 + 0x13),*(undefined2 *)((int)puVar8 + 0x4e));
        puVar14 = FUN_1028_9d66(*(int *)(puVar7 + 0xcb),*(undefined2 *)((int)puVar7 + 0x32e));
        puVar1 = (undefined2 *)((int)*puVar14 + 0x8c);
        (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar14,1);
        uVar10 = 1;
        uVar13 = FUN_1040_518a(*(uint *)(puVar7 + 9),*(uint *)((int)puVar7 + 0x26),
                               *(uint *)(puVar7 + 10),*(uint *)((int)puVar7 + 0x2a));
        FUN_1028_9fac(puVar7,uVar9,1,(int)uVar13,uVar10);
        INVALIDATERECT();
        local_3e = 1;
      }
      else {
        local_3e = 0;
      }
    }
    local_18 = 0x9cce;
    local_16 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1028_81ca(local_e,unaff_SS);
  }
  return local_3e;
}


