
/* ==== FUN_1028_614c @ 1028:614c ==== 
 * signature: undefined __stdcall16far FUN_1028_614c(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 1028:614c-1028:622f
 */

void __stdcall16far FUN_1028_614c(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x3a) != 0 || *(int *)(iVar2 + 0x38) != 0) {
    puVar1 = (undefined2 *)((int)*param_2 + 0x38);
    (*(code *)*puVar1)();
  }
  if (*(int *)(iVar2 + 0x3e) != 0 || *(int *)(iVar2 + 0x3c) != 0) {
    uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x3c) >> 0x10);
    iVar3 = (int)*(undefined4 *)(iVar2 + 0x3c);
    if (*(int *)(iVar3 + 0x18) == 0 && *(int *)(iVar3 + 0x16) == 0) {
      if ((*(int *)(iVar3 + 4) != 0) || (*(int *)(iVar3 + 6) != 0x100)) {
        FUN_1038_447a(param_2,*(undefined2 *)((int)*(undefined4 *)(iVar2 + 0x4c) + 0x16));
        uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x4c) >> 0x10);
        iVar2 = (int)*(undefined4 *)(iVar2 + 0x4c);
        puVar1 = (undefined2 *)((int)*param_2 + 0x34);
        (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_2,
                           *(undefined2 *)(iVar2 + 0x12),*(undefined2 *)(iVar2 + 0x14));
      }
    }
    else {
      uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x4c) >> 0x10);
      iVar3 = (int)*(undefined4 *)(iVar2 + 0x4c);
      uVar6 = *(undefined2 *)(iVar3 + 0x1a);
      uVar8 = (undefined2)((ulong)param_3 >> 0x10);
      iVar4 = (int)param_3;
      *(undefined2 *)(iVar4 + 0x230) = *(undefined2 *)(iVar3 + 0x18);
      *(undefined2 *)(iVar4 + 0x232) = uVar6;
      *(undefined2 *)(iVar4 + 0x234) = *(undefined2 *)((int)*(undefined4 *)(iVar2 + 0x4c) + 0x1c);
      *(undefined2 *)(iVar4 + 0x236) = *(undefined2 *)((int)*(undefined4 *)(iVar2 + 0x4c) + 0x1e);
      *(undefined2 *)(iVar4 + 0x238) = *(undefined2 *)((int)*(undefined4 *)(iVar2 + 0x4c) + 0x20);
    }
  }
  return;
}


