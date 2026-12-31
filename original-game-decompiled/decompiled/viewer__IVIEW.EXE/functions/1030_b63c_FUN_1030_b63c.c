
/* ==== FUN_1030_b63c @ 1030:b63c ==== 
 * signature: undefined __stdcall16far FUN_1030_b63c(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1030:b63c-1030:b7ed
 */

void __stdcall16far FUN_1030_b63c(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined4 *puVar10;
  undefined2 uVar11;
  
  if (*(int *)(param_1 + 0xe) == 0) {
    return;
  }
  RELEASECAPTURE();
  puVar10 = param_1 + 0x12;
  puVar1 = (undefined2 *)((int)*param_1 + 0x74);
  puVar8 = param_1;
  uVar9 = param_2;
  uVar11 = param_2;
  (*(code *)*puVar1)();
  if (*(int *)((int)param_1 + 0x3a) != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x74);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,param_1 + 0x14,
                       param_2,puVar8,uVar9,puVar10,uVar11);
  }
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  puVar5 = FUN_1028_9d66((int)param_1,param_2);
  puVar6 = (undefined4 *)FUN_1030_5906(puVar5);
  *(int *)(param_1 + 0x12) = *(int *)(param_1 + 0x12) + -1;
  *(int *)((int)param_1 + 0x4a) = *(int *)((int)param_1 + 0x4a) + -1;
  if (param_3 == 0) goto LAB_1030_b7aa;
  if (*(int *)(param_1 + 0x16) == 1) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x80);
    (*(code *)*puVar1)();
    goto LAB_1030_b7aa;
  }
  if ((*(int *)(param_1 + 0x16) < 0x65) || (0x73 < *(int *)(param_1 + 0x16))) {
    if (*(int *)(param_1 + 0x16) == 2) {
      iVar4 = (int)*param_1;
LAB_1030_b7a5:
      (*(code *)*(undefined2 *)(iVar4 + 0x84))();
      goto LAB_1030_b7aa;
    }
    if ((*(int *)(param_1 + 0x16) < 0xc9) || (0xd7 < *(int *)(param_1 + 0x16))) {
      if ((*(int *)(param_1 + 0x16) < 0x12d) || (0x20d < *(int *)(param_1 + 0x16))) {
        if (*(int *)(param_1 + 0x16) != 3) goto LAB_1030_b7aa;
        iVar4 = (int)*param_1;
        (*(code *)*(undefined2 *)(iVar4 + 0x80))();
        goto LAB_1030_b7a5;
      }
      iVar2 = (*(int *)(param_1 + 0x16) + -0x12d) % 0xf;
      FUN_1030_b47c(param_1,param_2,(*(int *)(param_1 + 0x16) + -0x12d) / 0xf,
                    *(int *)((int)param_1 + 0x4a));
      iVar4 = *(int *)(param_1 + 0x14);
    }
    else {
      iVar4 = *(int *)(param_1 + 0x12);
      iVar2 = *(int *)(param_1 + 0x16) + -0xc9;
    }
    FUN_1030_b55c(param_1,param_2,iVar2,iVar4);
  }
  else {
    FUN_1030_b47c(param_1,param_2,*(int *)(param_1 + 0x16) + -0x65,*(int *)((int)param_1 + 0x4a));
  }
  FUN_1030_be60(param_1,param_2);
LAB_1030_b7aa:
  puVar7 = (undefined4 *)FUN_1030_5906(puVar5);
  if ((puVar7 == puVar6) &&
     (FUN_1030_5918(puVar5,1,(undefined4 *)puVar7,(int)((ulong)puVar7 >> 0x10)),
     (int)((ulong)puVar6 >> 0x10) != 0 || (undefined4 *)puVar6 != (undefined4 *)0x0)) {
    uVar3 = SETFOCUS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf);
    FUN_1028_8f48(uVar3);
  }
  return;
}


