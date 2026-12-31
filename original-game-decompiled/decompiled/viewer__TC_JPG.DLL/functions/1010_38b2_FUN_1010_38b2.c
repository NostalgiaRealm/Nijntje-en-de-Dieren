
/* ==== FUN_1010_38b2 @ 1010:38b2 ==== 
 * signature: undefined __cdecl16far FUN_1010_38b2(undefined4 * param_1, int * param_2, undefined2 param_3)
 * body: 1010:38b2-1010:3aa4
 */

void __cdecl16far FUN_1010_38b2(undefined4 *param_1,int *param_2,undefined2 param_3)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  piVar1 = param_2 + 2;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar9 = FUN_1000_042a(param_2);
  }
  else {
    pbVar2 = (byte *)*param_2;
    *param_2 = *param_2 + 1;
    uVar9 = (uint)*pbVar2;
  }
  uVar3 = FUN_1010_380a((undefined4 *)param_1,param_1._2_2_,param_2,param_3);
  uVar4 = FUN_1010_380a((undefined4 *)param_1,param_1._2_2_,param_2,param_3);
  iVar5 = FUN_1010_380a((undefined4 *)param_1,param_1._2_2_,param_2,param_3);
  if (((uVar3 == 0) || (uVar4 == 0)) || (iVar5 == 0)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x3f5;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)
              ((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1);
  }
  if (iVar5 != 0xff) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x3f5;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)
              ((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1);
  }
  if (uVar9 == 0x33) {
    for (uVar9 = 0; uVar9 < uVar4; uVar9 = uVar9 + 1) {
      for (uVar10 = 0; uVar10 < uVar3; uVar10 = uVar10 + 1) {
        uVar6 = FUN_1010_380a((undefined4 *)param_1,param_1._2_2_,param_2,param_3);
        uVar7 = FUN_1010_380a((undefined4 *)param_1,param_1._2_2_,param_2,param_3);
        uVar8 = FUN_1010_380a((undefined4 *)param_1,param_1._2_2_,param_2,param_3);
        FUN_1010_350e((undefined4 *)param_1,param_1._2_2_,uVar6,uVar7,uVar8);
      }
    }
  }
  else if (uVar9 == 0x36) {
    for (uVar9 = 0; uVar9 < uVar4; uVar9 = uVar9 + 1) {
      for (uVar10 = 0; uVar10 < uVar3; uVar10 = uVar10 + 1) {
        uVar6 = FUN_1010_3790(param_2,param_3);
        uVar7 = FUN_1010_3790(param_2,param_3);
        uVar8 = FUN_1010_3790(param_2,param_3);
        if (((uVar6 == 0xffff) || (uVar7 == 0xffff)) || (uVar8 == 0xffff)) {
          *(undefined2 *)((int)*param_1 + 0x14) = 0x3f5;
          (*(code *)*(undefined2 *)(undefined2 *)*param_1)
                    ((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1);
        }
        FUN_1010_350e((undefined4 *)param_1,param_1._2_2_,uVar6,uVar7,uVar8);
      }
    }
  }
  else {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x3f5;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)
              ((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1);
  }
  return;
}


