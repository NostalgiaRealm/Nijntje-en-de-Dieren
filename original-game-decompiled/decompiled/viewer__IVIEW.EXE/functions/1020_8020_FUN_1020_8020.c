
/* ==== FUN_1020_8020 @ 1020:8020 ==== 
 * signature: undefined2 __stdcall16far FUN_1020_8020(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1020:8020-1020:8146
 */

undefined2 __stdcall16far FUN_1020_8020(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  char *unaff_CS;
  int local_10;
  int local_e;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if ((*(int *)((int)puVar3 + 0x42) == 1) || (*(int *)((int)puVar3 + 0x42) == 2)) {
    local_a = *(int *)(puVar3 + 0x10);
  }
  else {
    local_a = (*(int *)((int)puVar3 + 0x22) - *(int *)((int)puVar3 + 0x2a)) -
              *(int *)(puVar3 + 0x10);
  }
  if ((*(int *)((int)puVar3 + 0x42) == 1) || (*(int *)((int)puVar3 + 0x42) == 3)) {
    local_e = *(int *)(puVar3 + 0x10);
  }
  else {
    local_e = *(int *)(puVar3 + 9) - *(int *)(puVar3 + 0x10);
  }
  local_6 = local_a + *(int *)((int)puVar3 + 0x2a);
  local_10 = 0;
  while( true ) {
    if (*(int *)(puVar3 + 10) <= local_10) {
      return 0;
    }
    uVar6 = (undefined2)((ulong)puVar3[0xc] >> 0x10);
    iVar4 = (int)puVar3[0xc];
    iVar1 = *(int *)(iVar4 + local_10 * 4);
    uVar6 = *(undefined2 *)(iVar4 + local_10 * 4 + 2);
    if ((*(int *)((int)puVar3 + 0x42) == 1) || (*(int *)((int)puVar3 + 0x42) == 3)) {
      local_8 = local_e;
      local_4 = local_e + *(int *)(iVar1 + 4);
    }
    else {
      local_4 = local_e;
      local_8 = local_e - *(int *)(iVar1 + 4);
    }
    iVar4 = PTINRECT(unaff_CS,param_2,param_3,&local_a);
    if ((iVar4 != 0) && (*(int *)(iVar1 + 0x10) != 0)) break;
    if ((*(int *)((int)puVar3 + 0x42) == 1) || (*(int *)((int)puVar3 + 0x42) == 3)) {
      iVar1 = *(int *)(iVar1 + 4);
    }
    else {
      iVar1 = -*(int *)(iVar1 + 4);
    }
    local_e = local_e + iVar1;
    local_10 = local_10 + 1;
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
  }
  puVar2 = (undefined2 *)((int)*param_1 + 0xbc);
  (*(code *)*puVar2)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,local_10);
  return 1;
}


