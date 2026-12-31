
/* ==== FUN_1030_3a3c @ 1030:3a3c ==== 
 * signature: undefined __stdcall16far FUN_1030_3a3c(undefined4 param_1, int param_2, undefined2 param_3)
 * body: 1030:3a3c-1030:3b9c
 */

void __stdcall16far FUN_1030_3a3c(undefined4 param_1,int param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  char *local_14;
  int local_12;
  undefined4 local_c;
  uint local_8;
  undefined2 *local_6;
  int local_4;
  
  iVar3 = (int)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)(param_2 + 6) & 1) == 0) {
    uVar5 = *(undefined2 *)(iVar3 + 10);
    if ((uint)(*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10)) < 2) {
      FUN_1030_0a32(CONCAT22(param_3,param_2));
    }
    *(undefined2 *)*(undefined4 *)(param_2 + 0x10) = uVar5;
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 2;
    if (*(int *)(iVar3 + 10) != 0) {
      for (local_8 = 0; local_8 < *(uint *)(iVar3 + 8); local_8 = local_8 + 1) {
        uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 4) >> 0x10);
        puVar2 = (undefined2 *)((int)*(undefined4 *)(iVar3 + 4) + local_8 * 4);
        local_6 = (undefined2 *)*puVar2;
        local_4 = puVar2[1];
        puVar2 = local_6;
        while (local_4 != 0 || puVar2 != (undefined2 *)0x0) {
          FUN_1030_03ae(puVar2 + 3,local_4,param_2,param_3);
          FUN_1030_0bac(CONCAT22(param_3,param_2),(undefined4 *)puVar2[7],puVar2[8]);
          puVar1 = puVar2;
          local_4 = puVar2[1];
          puVar2 = (undefined2 *)*puVar1;
        }
      }
    }
  }
  else {
    if ((uint)(*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10)) < 2) {
      FUN_1030_0ace(CONCAT22(param_3,param_2),
                    (*(int *)(param_2 + 0x10) - *(int *)(param_2 + 0x14)) + 2);
    }
    local_8 = *(int *)*(undefined4 *)(param_2 + 0x10);
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 2;
    while (local_8 != 0) {
      local_8 = local_8 + -1;
      FUN_1028_86b0(&local_14,unaff_SS);
      FUN_1030_0480((int *)&local_14,unaff_SS,param_2,param_3);
      puVar6 = FUN_1030_0dea(param_2,param_3,0);
      uVar5 = (undefined2)((ulong)puVar6 >> 0x10);
      local_4 = uVar5;
      local_c = puVar6;
      puVar2 = FUN_1030_38ba(iVar3,uVar4,local_14,local_12);
      *puVar2 = (undefined4 *)puVar6;
      puVar2[1] = local_4;
      FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_14));
    }
  }
  return;
}


