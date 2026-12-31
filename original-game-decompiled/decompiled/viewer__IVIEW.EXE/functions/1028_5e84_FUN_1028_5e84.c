
/* ==== FUN_1028_5e84 @ 1028:5e84 ==== 
 * signature: undefined __stdcall16far FUN_1028_5e84(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 1028:5e84-1028:5f7a
 */

void __stdcall16far FUN_1028_5e84(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  piVar2 = (int *)*(undefined4 *)(iVar5 + 0x4c);
  if ((((int *)piVar2)[1] != 0 || *piVar2 != 0) &&
     (*(int *)(iVar5 + 0x52) != 0 || *(int *)(iVar5 + 0x50) != 0)) {
    puVar3 = (undefined2 *)*(undefined4 *)(iVar5 + 0x4c);
    uVar9 = ((undefined2 *)puVar3)[1];
    uVar8 = *puVar3;
    puVar3 = (undefined2 *)((int)*param_2 + 0x30);
    uVar7 = (*(code *)*puVar3)();
    iVar4 = (int)((ulong)uVar7 >> 0x10);
    if ((*(int *)(iVar5 + 0x50) != (int)uVar7) || (*(int *)(iVar5 + 0x52) != iVar4)) {
      FUN_1000_c72c(param_3,(int)uVar7,iVar4);
    }
    FUN_1038_4d1a(*(int *)(iVar5 + 0x50),*(undefined2 *)(iVar5 + 0x52));
    puVar1 = (undefined4 *)*(int *)(iVar5 + 0x50);
    iVar4 = *(int *)(iVar5 + 0x52);
    if (iVar4 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar3)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,puVar1,iVar4,1,
                         param_2,uVar8,uVar9);
    }
    *(undefined2 *)(iVar5 + 0x52) = 0;
    *(undefined2 *)(iVar5 + 0x50) = 0;
    puVar3 = (undefined2 *)*(undefined4 *)(iVar5 + 0x4c);
    ((undefined2 *)puVar3)[1] = 0;
    *puVar3 = 0;
  }
  if ((*(int *)(iVar5 + 0x32) != 0 || *(int *)(iVar5 + 0x30) != 0) &&
     ((char *)*(int *)((int)*(undefined4 *)(iVar5 + 0x30) + 0x26) != (char *)s_align_1058_270b + 4))
  {
    DAT_1058_542e = *(undefined2 *)((int)*(undefined4 *)(iVar5 + 0x4c) + 4);
  }
  if ((*(int *)(iVar5 + 0x36) != 0 || *(int *)(iVar5 + 0x34) != 0) &&
     ((char *)*(int *)((int)*(undefined4 *)(iVar5 + 0x34) + 0x18) != (char *)s_align_1058_270b + 4))
  {
    *(undefined2 *)((int)param_3 + 0x25a) =
         *(undefined2 *)((int)*(undefined4 *)(iVar5 + 0x4c) + 0x22);
  }
  return;
}


