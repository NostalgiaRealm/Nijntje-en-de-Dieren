
/* ==== FUN_1020_8840 @ 1020:8840 ==== 
 * signature: undefined __stdcall16far FUN_1020_8840(undefined4 param_1, undefined4 * param_2)
 * body: 1020:8840-1020:898b
 */

void __stdcall16far FUN_1020_8840(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int unaff_SS;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 local_1a [3];
  undefined2 local_14 [3];
  undefined2 local_e [3];
  undefined2 local_8;
  long local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  uVar10 = *(undefined2 *)(iVar4 + 0x4e);
  uVar9 = *(undefined2 *)(iVar4 + 0x4c);
  puVar1 = (undefined2 *)((int)*param_2 + 0x30);
  puVar8 = param_2;
  local_6 = (*(code *)*puVar1)();
  local_8 = FUN_1038_447a(param_2,1);
  pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
  uVar6 = GETSYSCOLOR((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,6,0,0,puVar8,uVar9,
                      uVar10);
  FUN_1038_4df6((undefined2 *)CONCAT22(unaff_SS,local_e),(int)uVar6,(int)((ulong)uVar6 >> 0x10),
                pcVar7);
  pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
  uVar6 = GETSYSCOLOR((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,0x10,0,0);
  FUN_1038_4df6((undefined2 *)CONCAT22(unaff_SS,local_14),(int)uVar6,(int)((ulong)uVar6 >> 0x10),
                pcVar7);
  pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
  uVar6 = GETSYSCOLOR((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,0x14,0,0);
  FUN_1038_4df6((undefined2 *)CONCAT22(unaff_SS,local_1a),(int)uVar6,(int)((ulong)uVar6 >> 0x10),
                pcVar7);
  uVar6 = FUN_1038_42c6(param_2,(int)local_14,unaff_SS);
  iVar3 = (int)((ulong)uVar6 >> 0x10);
  iVar2 = (int)uVar6;
  if ((*(int *)(iVar4 + 0x3e) == 0) && (*(int *)(iVar4 + 0x42) == 1)) {
    *(undefined2 *)(iVar4 + 0x3e) = 1;
  }
  if (*(int *)(iVar4 + 0x3e) == 0) {
    FUN_1020_898c(param_1,iVar2,iVar3,(int)local_1a,unaff_SS,(int)local_14,unaff_SS,(int)local_e,
                  unaff_SS,param_2);
  }
  else {
    FUN_1020_904c(param_1,iVar2,iVar3,(int)local_1a,unaff_SS,(int)local_14,unaff_SS,(int)local_e,
                  unaff_SS,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10));
  }
  FUN_1038_42c6(param_2,iVar2,iVar3);
  FUN_1038_447a(param_2,local_8);
  if (local_6 != 0) {
    puVar1 = (undefined2 *)((int)*param_2 + 0x30);
    (*(code *)*puVar1)();
  }
  FUN_1038_4d42(local_1a,unaff_SS);
  FUN_1038_4d42(local_14,unaff_SS);
  FUN_1038_4d42(local_e,unaff_SS);
  return;
}


