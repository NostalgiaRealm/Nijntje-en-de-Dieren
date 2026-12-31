
/* ==== FUN_1030_0dea @ 1030:0dea ==== 
 * signature: undefined4 * __stdcall16far FUN_1030_0dea(int param_1, undefined2 param_2, undefined4 param_3)
 * body: 1030:0dea-1030:1044
 */

undefined4 * __stdcall16far FUN_1030_0dea(int param_1,undefined2 param_2,long param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  int in_DX;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 *puVar7;
  undefined4 *puVar8;
  int local_e [2];
  int local_a;
  uint local_8;
  undefined4 local_6;
  
  if ((param_3 != 0) && (*(int *)((int)param_3 + 6) == -1)) {
    FUN_1030_02f4();
  }
  if (*(int *)(param_1 + 0x20) == 0 && *(int *)(param_1 + 0x1e) == 0) {
    puVar3 = (undefined2 *)FUN_1040_2bb2(0xe);
    if (in_DX == 0 && puVar3 == (undefined2 *)0x0) {
      puVar7 = (undefined2 *)0x0;
    }
    else {
      puVar7 = FUN_1028_c590(puVar3,in_DX);
    }
    *(undefined2 *)(param_1 + 0x1e) = (undefined2 *)puVar7;
    *(undefined2 *)(param_1 + 0x20) = (int)((ulong)puVar7 >> 0x10);
    FUN_1028_c5fa(*(int *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x20),0x40,0x40);
    puVar7 = (undefined2 *)*(undefined4 *)((int)*(undefined4 *)(param_1 + 0x1e) + 4);
    ((undefined2 *)puVar7)[1] = 0;
    *puVar7 = 0;
    *(undefined2 *)(param_1 + 0x1c) = 1;
  }
  if ((uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)) < 2) {
    FUN_1030_0ace(CONCAT22(param_2,param_1),
                  (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14)) + 2);
  }
  uVar1 = *(uint *)*(undefined4 *)(param_1 + 0x10);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 2;
  local_8 = uVar1;
  if (-1 < (int)uVar1) {
    if (*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 8) - 1U < uVar1) {
      FUN_1030_105c(5);
    }
    uVar2 = *(undefined4 *)((int)*(undefined4 *)(param_1 + 0x1e) + 4);
    uVar6 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar5 = (int)uVar2;
    puVar4 = (undefined4 *)*(undefined2 *)(iVar5 + local_8 * 4);
    local_6._2_2_ = *(int *)(iVar5 + local_8 * 4 + 2);
    local_a = local_6._2_2_;
    if (((local_6._2_2_ != 0 || puVar4 != (undefined4 *)0x0) && (param_3 != 0)) &&
       (iVar5 = FUN_1028_7f10(puVar4,local_6._2_2_,(int)param_3,param_3._2_2_),
       local_a = local_6._2_2_, iVar5 == 0)) {
      FUN_1030_105c(6);
      local_a = local_6._2_2_;
    }
    goto LAB_1030_103f;
  }
  if (uVar1 == 0xffff) {
    if (0x3ffe < *(uint *)(param_1 + 0x1c)) {
      FUN_1030_105c(5);
    }
    puVar7 = FUN_1030_0558((int *)CONCAT22(unaff_SS,local_e),CONCAT22(param_2,param_1));
    local_6._2_2_ = (int)((ulong)puVar7 >> 0x10);
    if (puVar7 == (undefined2 *)0x0) {
      uVar6 = 6;
    }
    else {
      if (((undefined2 *)puVar7)[3] == local_e[0]) {
        iVar5 = *(int *)(param_1 + 0x1c);
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
        FUN_1028_c76c(*(int *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x20),1,
                      (undefined2 *)puVar7,local_6._2_2_,iVar5);
        local_6 = puVar7;
        puVar7 = local_6;
        goto LAB_1030_0f61;
      }
      uVar6 = 7;
    }
    FUN_1030_105c(uVar6);
    puVar4 = (undefined4 *)0x0;
    local_a = 0;
  }
  else {
    if (*(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 8) - 1U < (uVar1 & 0x7fff)) {
      FUN_1030_105c(5);
    }
    uVar2 = *(undefined4 *)((int)*(undefined4 *)(param_1 + 0x1e) + 4);
    uVar6 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar5 = (int)uVar2;
    puVar7 = (undefined2 *)
             CONCAT22(*(undefined2 *)(iVar5 + uVar1 * 4 + 2),
                      (undefined2 *)*(undefined2 *)(iVar5 + uVar1 * 4));
LAB_1030_0f61:
    local_6._2_2_ = (int)((ulong)puVar7 >> 0x10);
    local_6._0_2_ = (undefined2 *)puVar7;
    puVar8 = (undefined4 *)FUN_1028_7f60((int)(undefined2 *)local_6,local_6._2_2_);
    local_6 = puVar7;
    local_a = (int)((ulong)puVar8 >> 0x10);
    puVar4 = (undefined4 *)puVar8;
    if (puVar8 == (undefined4 *)0x0) {
      FUN_1030_02ac();
    }
    local_6._2_2_ = *(int *)(param_1 + 0x1c);
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    FUN_1028_c76c(*(int *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x20),1,puVar4,local_a,
                  local_6._2_2_);
    puVar7 = (undefined2 *)((int)*puVar4 + 8);
    (*(code *)*puVar7)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar4,local_a,
                       param_1,param_2);
    if ((param_3 != 0) &&
       (iVar5 = FUN_1028_7f10(puVar4,local_a,(int)param_3,param_3._2_2_), iVar5 == 0)) {
      FUN_1030_105c(6);
    }
  }
LAB_1030_103f:
  return (undefined4 *)CONCAT22(local_a,puVar4);
}


