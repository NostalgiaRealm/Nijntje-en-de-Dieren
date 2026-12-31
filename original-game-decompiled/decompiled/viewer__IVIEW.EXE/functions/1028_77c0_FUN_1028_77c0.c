
/* ==== FUN_1028_77c0 @ 1028:77c0 ==== 
 * signature: undefined __stdcall16far FUN_1028_77c0(undefined4 * param_1)
 * body: 1028:77c0-1028:7904
 */

void __stdcall16far FUN_1028_77c0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  char *in_stack_0000fe8c;
  int in_stack_0000fe8e;
  undefined2 in_stack_0000fe90;
  undefined2 in_stack_0000fe92;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  char cVar12;
  int *piVar13;
  undefined2 uVar14;
  undefined1 local_152 [318];
  int local_14 [4];
  int local_c;
  int local_a [4];
  
  FUN_1028_b13e((undefined4 *)param_1,param_1._2_2_);
  if (*(int *)((int)(undefined4 *)param_1 + 0x32) == 0) {
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x36) = 0xffff;
    *(undefined2 *)((undefined4 *)param_1 + 0xc) = 0xffff;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x3a) = 0xffff;
  }
  FUN_1028_86ce((undefined4 *)local_a,unaff_SS,(int *)((undefined4 *)param_1 + 10),param_1._2_2_);
  piVar13 = local_14;
  uVar10 = (undefined1)unaff_SS;
  uVar11 = (undefined1)((uint)unaff_SS >> 8);
  uVar14 = unaff_SS;
  iVar1 = FUN_1030_151e((int *)CONCAT13(uVar11,CONCAT12(uVar10,local_a)),'/');
  iVar2 = FUN_1030_151e((int *)CONCAT13(uVar11,CONCAT12(uVar10,local_a)),'\\');
  if (iVar1 < iVar2) {
    cVar12 = '\\';
  }
  else {
    cVar12 = '/';
  }
  local_c = FUN_1030_151e((int *)CONCAT13(uVar11,CONCAT12(uVar10,local_a)),cVar12);
  puVar4 = FUN_1030_14c4((int *)CONCAT13(uVar11,CONCAT12(uVar10,local_a)),local_c,
                         (undefined4 *)piVar13,uVar14);
  FUN_1028_8894(local_a,unaff_SS,(undefined2 *)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_14));
  iVar1 = FUN_1040_4df8();
  if (iVar1 != 0) {
    iVar1 = FUN_1040_4dea();
    if (iVar1 != 0) {
      FUN_1040_32be(local_152,unaff_SS,(char *)s_Could_not_create_directory__s_1058_61f0,
                    (char *)s_Sound_Files____wav__1058_1053 + 5);
      FUN_1030_ce32();
      goto LAB_1028_78a6;
    }
  }
  iVar1 = *(int *)((int)(undefined4 *)param_1 + 0x3a) + 0x60;
  iVar2 = *(int *)((undefined4 *)param_1 + 0xc) + 1;
  iVar3 = *(int *)((int)(undefined4 *)param_1 + 0x36) + 1;
  uVar9 = (undefined1)*(undefined2 *)((undefined4 *)param_1 + 0xf);
  uVar8 = (undefined1)*(undefined2 *)((int)(undefined4 *)param_1 + 0x3e);
  uVar7 = (undefined1)*(undefined2 *)((undefined4 *)param_1 + 0x10);
  uVar6 = (undefined1)*(undefined2 *)((undefined4 *)param_1 + 0xe);
  uVar5 = (undefined1)*(undefined2 *)((undefined4 *)param_1 + 0xd);
  FUN_1028_86ce((undefined4 *)&stack0xfe8c,unaff_SS,(int *)((undefined4 *)param_1 + 10),
                param_1._2_2_);
  FUN_1028_79d2(in_stack_0000fe8c,in_stack_0000fe8e,in_stack_0000fe90,in_stack_0000fe92,uVar5,uVar6,
                uVar7,uVar8,uVar9,(char)iVar3,(char)iVar2,(char)iVar1);
LAB_1028_78a6:
  FUN_1028_876c((int *)CONCAT13(uVar11,CONCAT12(uVar10,local_a)));
  return;
}


