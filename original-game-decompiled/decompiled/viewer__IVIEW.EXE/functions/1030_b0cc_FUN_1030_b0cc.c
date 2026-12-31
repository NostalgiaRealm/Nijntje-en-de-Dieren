
/* ==== FUN_1030_b0cc @ 1030:b0cc ==== 
 * signature: undefined2 __stdcall16far FUN_1030_b0cc(undefined4 * param_1, int param_2)
 * body: 1030:b0cc-1030:b202
 */

undefined2 __stdcall16far FUN_1030_b0cc(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 unaff_CS;
  undefined4 *puVar7;
  
  iVar1 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
  iVar3 = FUN_1030_af64(*(int *)((undefined4 *)param_1 + 9),param_2,
                        (int *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x32),
                                        (int *)(*(int *)((undefined4 *)param_1 + 0xc) + iVar1 * 6 +
                                               -6)));
  if ((iVar3 != -1) &&
     ((*(int *)((undefined4 *)param_1 + 0xb) == 0 ||
      (puVar2 = (undefined2 *)((int)*param_1 + 0x78), iVar4 = (*(code *)*puVar2)(), iVar4 != 0)))) {
    iVar4 = 0;
    *(int *)((int)(undefined4 *)param_1 + 0x2a) = *(int *)((int)(undefined4 *)param_1 + 0x2a) + 1;
    while( true ) {
      if (*(int *)((undefined4 *)param_1 + 10) <= iVar4) {
        *(int *)(iVar1 * 6 + (int)((undefined4 *)param_1)[0xc] + -4) = param_2;
        *(int *)((int)((undefined4 *)param_1)[0xc] + iVar1 * 6 + 2) = iVar3;
        FUN_1030_be60((undefined4 *)param_1,param_1._2_2_);
        return 1;
      }
      puVar2 = (undefined2 *)((int)*param_1 + 0x6c);
      iVar5 = (*(code *)*puVar2)();
      if (iVar5 == 0) break;
      iVar4 = iVar4 + 1;
    }
    for (; 0 < iVar4; iVar4 = iVar4 + -1) {
      puVar2 = (undefined2 *)((int)*param_1 + 0x7c);
      (*(code *)*puVar2)();
    }
    if (*(int *)((undefined4 *)param_1 + 0xb) != 0) {
      uVar6 = GETDLGITEM(unaff_CS,iVar1 + -0x1600);
      puVar7 = (undefined4 *)FUN_1028_8f48(uVar6);
      puVar2 = (undefined2 *)((int)*puVar7 + 0x34);
      (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar7);
    }
    *(int *)((int)(undefined4 *)param_1 + 0x2a) = *(int *)((int)(undefined4 *)param_1 + 0x2a) + -1;
  }
  return 0;
}


