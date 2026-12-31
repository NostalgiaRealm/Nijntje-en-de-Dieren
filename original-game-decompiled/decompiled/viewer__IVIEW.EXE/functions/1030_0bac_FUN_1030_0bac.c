
/* ==== FUN_1030_0bac @ 1030:0bac ==== 
 * signature: undefined __stdcall16far FUN_1030_0bac(undefined4 param_1, undefined4 * param_2, int param_3)
 * body: 1030:0bac-1030:0de8
 */

void __stdcall16far FUN_1030_0bac(undefined4 param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  undefined2 *puVar3;
  undefined1 extraout_AH;
  int *piVar4;
  uint *puVar5;
  int in_DX;
  int extraout_DX;
  int iVar6;
  int iVar7;
  int extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  undefined2 *puVar8;
  
  if (*(int *)((int)param_1 + 0x20) == 0 && *(int *)((int)param_1 + 0x1e) == 0) {
    puVar3 = (undefined2 *)FUN_1040_2bb2(0x16);
    if (in_DX == 0 && puVar3 == (undefined2 *)0x0) {
      puVar8 = (undefined2 *)0x0;
    }
    else {
      puVar8 = FUN_1030_3152(puVar3,in_DX,10);
    }
    *(undefined2 *)((int)param_1 + 0x1e) = (undefined2 *)puVar8;
    *(undefined2 *)((int)param_1 + 0x20) = (int)((ulong)puVar8 >> 0x10);
    FUN_1030_319a(*(int *)((int)param_1 + 0x1e),*(undefined2 *)((int)param_1 + 0x20),0x43);
    in_DX = extraout_DX;
    puVar3 = FUN_1030_340a(*(int *)((int)param_1 + 0x1e),*(undefined2 *)((int)param_1 + 0x20),0,0);
    *puVar3 = 0;
    *(undefined2 *)((int)param_1 + 0x1c) = 1;
  }
  if (param_3 == 0 && param_2 == (undefined4 *)0x0) {
    if ((uint)(*(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0x10)) < 2) {
      FUN_1030_0a32(param_1);
    }
    *(undefined2 *)*(undefined4 *)((int)param_1 + 0x10) = 0;
    *(int *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) + 2;
  }
  else {
    bVar2 = FUN_1028_8022(param_2,param_3);
    if (CONCAT11(extraout_AH,bVar2) == 0) {
      FUN_1030_02f4();
    }
    else {
      piVar4 = FUN_1030_340a(*(int *)((int)param_1 + 0x1e),*(undefined2 *)((int)param_1 + 0x20),
                             (uint)param_2,param_3);
      iVar7 = *piVar4;
      if (iVar7 == 0) {
        puVar8 = (undefined2 *)(*(code *)*(undefined2 *)(undefined2 *)*param_2)();
        iVar6 = (int)((ulong)puVar8 >> 0x10);
        iVar7 = iVar6;
        puVar5 = FUN_1030_340a(*(int *)((int)param_1 + 0x1e),*(undefined2 *)((int)param_1 + 0x20),
                               (uint)(undefined2 *)puVar8,iVar6);
        uVar1 = *puVar5;
        if (uVar1 == 0) {
          if ((uint)(*(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0x10)) < 2) {
            FUN_1030_0a32(param_1);
          }
          *(undefined2 *)*(undefined4 *)((int)param_1 + 0x10) = 0xffff;
          *(int *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) + 2;
          FUN_1030_063a(puVar8,param_1);
          iVar7 = extraout_DX_01;
          puVar3 = FUN_1030_340a(*(int *)((int)param_1 + 0x1e),*(undefined2 *)((int)param_1 + 0x20),
                                 (uint)(undefined2 *)puVar8,iVar6);
          *puVar3 = *(undefined2 *)((int)param_1 + 0x1c);
          *(int *)((int)param_1 + 0x1c) = *(int *)((int)param_1 + 0x1c) + 1;
          if (0x3ffe < *(uint *)((int)param_1 + 0x1c)) {
            FUN_1030_105c(5);
            iVar7 = extraout_DX_02;
          }
        }
        else {
          if ((uint)(*(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0x10)) < 2) {
            FUN_1030_0a32(param_1);
            iVar7 = extraout_DX_00;
          }
          *(uint *)*(undefined4 *)((int)param_1 + 0x10) = uVar1 | 0x8000;
          *(int *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) + 2;
        }
        puVar3 = FUN_1030_340a(*(int *)((int)param_1 + 0x1e),*(undefined2 *)((int)param_1 + 0x20),
                               (uint)param_2,param_3);
        *puVar3 = *(undefined2 *)((int)param_1 + 0x1c);
        *(int *)((int)param_1 + 0x1c) = *(int *)((int)param_1 + 0x1c) + 1;
        if (0x3ffe < *(uint *)((int)param_1 + 0x1c)) {
          FUN_1030_105c(5);
        }
        puVar8 = (undefined2 *)((int)*param_2 + 8);
        (*(code *)*puVar8)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,param_2,param_3
                           ,param_1);
      }
      else {
        if ((uint)(*(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0x10)) < 2) {
          FUN_1030_0a32(param_1);
        }
        *(int *)*(undefined4 *)((int)param_1 + 0x10) = iVar7;
        *(int *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) + 2;
      }
    }
  }
  return;
}


