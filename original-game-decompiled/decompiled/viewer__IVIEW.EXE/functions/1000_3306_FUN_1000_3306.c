
/* ==== FUN_1000_3306 @ 1000:3306 ==== 
 * signature: undefined __cdecl16far FUN_1000_3306(int * param_1, undefined2 param_2, undefined4 param_3, undefined4 * param_4, int * param_5)
 * body: 1000:3306-1000:341b
 */

void __cdecl16far
FUN_1000_3306(int *param_1,undefined2 param_2,undefined4 param_3,undefined4 *param_4,int *param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  int local_2a [12];
  int local_12 [2];
  int local_e;
  int local_a;
  int local_8;
  int local_6;
  
  FUN_1028_86b0(&local_a,unaff_SS);
  FUN_1028_86b0(local_12,unaff_SS);
  puVar4 = (undefined2 *)((int)*param_4 + 0x40);
  iVar5 = (*(code *)*puVar4)();
  if ((((iVar5 != 0) && (local_6 != 0)) &&
      (puVar4 = (undefined2 *)((int)*param_4 + 0x40),
      iVar5 = (*(code *)*puVar4)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_4,3,
                                 local_12), iVar5 != 0)) && (local_e != 0)) {
    iVar5 = (int)param_3;
    uVar6 = (undefined2)((ulong)param_3 >> 0x10);
    if (param_5 != (int *)0x0) {
      FUN_1028_88c4((int *)param_5,param_5._2_2_,(char *)(local_a + 1),local_8);
      iVar2 = ((int *)param_5)[1];
      *(int *)(iVar5 + 0x38) = *param_5;
      *(int *)(iVar5 + 0x3a) = iVar2;
      uVar3 = *(uint *)(iVar5 + 0x10);
      iVar2 = *(int *)(iVar5 + 0x12);
      *(int *)(iVar5 + 0x14) = uVar3 + 1;
      *(int *)(iVar5 + 0x16) = iVar2 + (uint)(0xfffe < uVar3);
    }
    FUN_1030_13c4(param_1,param_2,local_12,unaff_SS);
    FUN_1030_139e(param_1,param_2);
    puVar7 = FUN_1028_8a3a((int *)CONCAT22(unaff_SS,&local_a),(char *)0x10da,0x1058,
                           (undefined4 *)local_2a,unaff_SS);
    FUN_1030_13c4(param_1,param_2,(undefined2 *)(undefined4 *)puVar7,(int)((ulong)puVar7 >> 0x10));
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_2a));
    FUN_1030_139e(param_1,param_2);
    puVar1 = (uint *)(iVar5 + 0x10);
    uVar3 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)(iVar5 + 0x12) = *(int *)(iVar5 + 0x12) + (uint)(0xfffe < uVar3);
  }
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_12));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_a));
  return;
}


