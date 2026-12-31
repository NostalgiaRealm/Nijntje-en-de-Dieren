
/* ==== FUN_1030_4070 @ 1030:4070 ==== 
 * signature: undefined __stdcall16far FUN_1030_4070(undefined4 param_1, int param_2, undefined2 param_3)
 * body: 1030:4070-1030:41d9
 */

void __stdcall16far FUN_1030_4070(undefined4 param_1,int param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int *piVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  char *local_14;
  int local_12;
  char *local_c;
  int local_a;
  uint local_8;
  undefined2 *local_6;
  int local_4;
  
  iVar3 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)(param_2 + 6) & 1) == 0) {
    uVar6 = *(undefined2 *)(iVar3 + 10);
    if ((uint)(*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10)) < 2) {
      FUN_1030_0a32(CONCAT22(param_3,param_2));
    }
    *(undefined2 *)*(undefined4 *)(param_2 + 0x10) = uVar6;
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 2;
    if (*(int *)(iVar3 + 10) != 0) {
      for (local_8 = 0; local_8 < *(uint *)(iVar3 + 8); local_8 = local_8 + 1) {
        uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 4) >> 0x10);
        puVar4 = (undefined2 *)((int)*(undefined4 *)(iVar3 + 4) + local_8 * 4);
        local_6 = (undefined2 *)*puVar4;
        local_4 = puVar4[1];
        puVar4 = local_6;
        while (local_4 != 0 || puVar4 != (undefined2 *)0x0) {
          FUN_1030_03ae(puVar4 + 3,local_4,param_2,param_3);
          FUN_1030_03ae(puVar4 + 7,local_4,param_2,param_3);
          puVar1 = puVar4;
          local_4 = puVar4[1];
          puVar4 = (undefined2 *)*puVar1;
        }
      }
    }
  }
  else {
    if ((uint)(*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10)) < 2) {
      FUN_1030_0ace(CONCAT22(param_3,param_2),
                    (*(int *)(param_2 + 0x10) - *(int *)(param_2 + 0x14)) + 2);
    }
    local_4 = *(int *)*(undefined4 *)(param_2 + 0x10);
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 2;
    while (local_4 != 0) {
      local_4 = local_4 + -1;
      FUN_1028_86b0(&local_c,unaff_SS);
      FUN_1028_86b0(&local_14,unaff_SS);
      FUN_1030_0480((int *)&local_c,unaff_SS,param_2,param_3);
      uVar7 = FUN_1030_0480((int *)&local_14,unaff_SS,param_2,param_3);
      uVar6 = (undefined2)((ulong)uVar7 >> 0x10);
      pcVar8 = local_14;
      iVar9 = local_12;
      piVar2 = FUN_1030_3fc2(iVar3,uVar5,local_c,local_a);
      FUN_1028_88c4(piVar2,uVar6,pcVar8,iVar9);
      FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_14));
      FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_c));
    }
  }
  return;
}


