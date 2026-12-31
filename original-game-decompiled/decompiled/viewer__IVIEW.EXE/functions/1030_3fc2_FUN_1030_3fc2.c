
/* ==== FUN_1030_3fc2 @ 1030:3fc2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_3fc2(int param_1, undefined2 param_2, char * param_3, int param_4)
 * body: 1030:3fc2-1030:406e
 */

undefined2 * __stdcall16far FUN_1030_3fc2(int param_1,undefined2 param_2,char *param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 *puVar5;
  uint local_8 [2];
  undefined2 local_4;
  
  puVar5 = FUN_1030_3edc(CONCAT22(param_2,param_1),(uint *)CONCAT22(unaff_SS,local_8),
                         (char *)CONCAT22(param_4,param_3));
  local_4 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar1 = (undefined2 *)puVar5;
  if (puVar5 == (undefined2 *)0x0) {
    if (*(int *)(param_1 + 6) == 0 && *(int *)(param_1 + 4) == 0) {
      FUN_1030_3c4e(param_1,param_2,*(int *)(param_1 + 8));
    }
    puVar5 = FUN_1030_3da6(param_1,param_2);
    local_4 = (undefined2)((ulong)puVar5 >> 0x10);
    puVar1 = (undefined2 *)puVar5;
    puVar1[2] = local_8[0];
    FUN_1028_88c4(puVar1 + 3,local_4,param_3,param_4);
    uVar3 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
    iVar2 = (int)*(undefined4 *)(param_1 + 4);
    uVar4 = *(undefined2 *)(iVar2 + local_8[0] * 4 + 2);
    *puVar1 = *(undefined2 *)(iVar2 + local_8[0] * 4);
    puVar1[1] = uVar4;
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
    iVar2 = (int)*(undefined4 *)(param_1 + 4);
    *(undefined2 *)(iVar2 + local_8[0] * 4) = puVar1;
    *(undefined2 *)(iVar2 + local_8[0] * 4 + 2) = local_4;
  }
  return puVar1 + 7;
}


