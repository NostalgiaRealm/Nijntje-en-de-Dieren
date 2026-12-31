
/* ==== FUN_1028_5fd2 @ 1028:5fd2 ==== 
 * signature: undefined __stdcall16far FUN_1028_5fd2(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 1028:5fd2-1028:614a
 */

void __stdcall16far FUN_1028_5fd2(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  char *unaff_CS;
  undefined4 uVar10;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  puVar4 = (undefined4 *)param_2;
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  if (*(int *)(iVar3 + 0x3a) != 0 || *(int *)(iVar3 + 0x38) != 0) {
    uVar9 = *(undefined2 *)((int)puVar4 + 6);
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    uVar10 = GETTEXTCOLOR();
    uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x4c) >> 0x10);
    iVar5 = (int)*(undefined4 *)(iVar3 + 0x4c);
    *(undefined2 *)(iVar5 + 0xe) = (int)uVar10;
    *(undefined2 *)(iVar5 + 0x10) = (int)((ulong)uVar10 >> 0x10);
    uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x38) >> 0x10);
    iVar5 = (int)*(undefined4 *)(iVar3 + 0x38);
    puVar1 = (undefined2 *)((int)*param_2 + 0x38);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_2,*(undefined2 *)(iVar5 + 4),
                       *(undefined2 *)(iVar5 + 6),uVar9);
  }
  if (*(int *)(iVar3 + 0x3e) != 0 || *(int *)(iVar3 + 0x3c) != 0) {
    uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x3c) >> 0x10);
    iVar5 = (int)*(undefined4 *)(iVar3 + 0x3c);
    if (*(int *)(iVar5 + 0x18) == 0 && *(int *)(iVar5 + 0x16) == 0) {
      if ((*(int *)(iVar5 + 4) != 0) || (*(int *)(iVar5 + 6) != 0x100)) {
        uVar10 = GETBKCOLOR(unaff_CS,*(undefined2 *)((int)puVar4 + 6));
        uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x4c) >> 0x10);
        iVar5 = (int)*(undefined4 *)(iVar3 + 0x4c);
        *(undefined2 *)(iVar5 + 0x12) = (int)uVar10;
        *(undefined2 *)(iVar5 + 0x14) = (int)((ulong)uVar10 >> 0x10);
        uVar2 = GETBKMODE((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)puVar4 + 6));
        *(undefined2 *)((int)*(undefined4 *)(iVar3 + 0x4c) + 0x16) = uVar2;
        FUN_1038_447a(param_2,2);
        uVar2 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x3c) >> 0x10);
        iVar3 = (int)*(undefined4 *)(iVar3 + 0x3c);
        puVar1 = (undefined2 *)((int)*param_2 + 0x34);
        (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_2,
                           *(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 6));
      }
    }
    else {
      uVar9 = (undefined2)((ulong)param_3 >> 0x10);
      iVar5 = (int)param_3;
      uVar2 = *(undefined2 *)(iVar5 + 0x232);
      uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x4c) >> 0x10);
      iVar6 = (int)*(undefined4 *)(iVar3 + 0x4c);
      *(undefined2 *)(iVar6 + 0x18) = *(undefined2 *)(iVar5 + 0x230);
      *(undefined2 *)(iVar6 + 0x1a) = uVar2;
      *(undefined2 *)((int)*(undefined4 *)(iVar3 + 0x4c) + 0x1c) = *(undefined2 *)(iVar5 + 0x234);
      *(undefined2 *)((int)*(undefined4 *)(iVar3 + 0x4c) + 0x1e) = *(undefined2 *)(iVar5 + 0x236);
      *(undefined2 *)((int)*(undefined4 *)(iVar3 + 0x4c) + 0x20) = *(undefined2 *)(iVar5 + 0x238);
      *(undefined2 *)(iVar5 + 0x238) = 1;
      uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x3c) >> 0x10);
      iVar6 = (int)*(undefined4 *)(iVar3 + 0x3c);
      uVar2 = *(undefined2 *)(iVar6 + 0x18);
      *(undefined2 *)(iVar5 + 0x230) = *(undefined2 *)(iVar6 + 0x16);
      *(undefined2 *)(iVar5 + 0x232) = uVar2;
      *(int *)(iVar5 + 0x234) = *(int *)(iVar3 + 0xc) - *(int *)(iVar5 + 0x2c);
      *(int *)(iVar5 + 0x236) = *(int *)(iVar3 + 0xe) - *(int *)(iVar5 + 0x24);
    }
  }
  return;
}


