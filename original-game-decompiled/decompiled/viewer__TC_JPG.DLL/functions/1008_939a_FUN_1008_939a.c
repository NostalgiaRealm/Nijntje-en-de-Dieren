
/* ==== FUN_1008_939a @ 1008:939a ==== 
 * signature: undefined __cdecl16far FUN_1008_939a(int param_1, undefined2 param_2, int param_3)
 * body: 1008:939a-1008:9482
 */

void __cdecl16far FUN_1008_939a(int param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  
  puVar4 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  puVar4 = (undefined2 *)(*(code *)*puVar4)();
  uVar3 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar1 = (undefined2 *)puVar4;
  *(undefined2 *)(param_1 + 0x128) = puVar1;
  *(undefined2 *)(param_1 + 0x12a) = uVar3;
  *puVar4 = 0x8fc2;
  puVar1[1] = 0x1008;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    puVar1[8] = *(undefined2 *)(param_1 + 0xdc);
    if (param_3 == 0) {
      puVar4 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 8);
      uVar5 = (*(code *)*puVar4)();
      puVar1[6] = (int)uVar5;
      puVar1[7] = (int)((ulong)uVar5 >> 0x10);
    }
    else {
      uVar6 = puVar1[8];
      iVar2 = FUN_1010_1e9e(*(uint *)(param_1 + 0x44),0,puVar1[8],0);
      puVar4 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x10);
      uVar5 = (*(code *)*puVar4)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,
                                 param_2,1,0,*(int *)(param_1 + 0x42) * *(int *)(param_1 + 0x46),
                                 iVar2,uVar6);
      puVar1[4] = (int)uVar5;
      puVar1[5] = (int)((ulong)uVar5 >> 0x10);
    }
  }
  return;
}


