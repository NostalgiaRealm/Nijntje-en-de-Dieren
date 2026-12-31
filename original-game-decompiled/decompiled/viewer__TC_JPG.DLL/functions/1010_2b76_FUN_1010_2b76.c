
/* ==== FUN_1010_2b76 @ 1010:2b76 ==== 
 * signature: undefined2 * __cdecl16far FUN_1010_2b76(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1010:2b76-1010:2ccc
 */

undefined2 * __cdecl16far FUN_1010_2b76(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  
  puVar6 = (undefined2 *)(*(code *)*(undefined2 *)(undefined2 *)param_1[1])();
  uVar5 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar2 = (undefined2 *)puVar6;
  *puVar6 = 0x2272;
  puVar2[1] = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
  puVar2[4] = 0x2a3c;
  puVar2[5] = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
  puVar2[0xb] = param_3;
  if (*(int *)(param_1 + 7) == 1) {
    puVar2[2] = 0x21c0;
    puVar2[3] = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
  }
  else if (*(int *)(param_1 + 7) == 2) {
    if (*(int *)(param_1 + 0xd) == 0) {
      uVar3 = 0x20ee;
    }
    else {
      uVar3 = 0x21c0;
    }
    puVar2[2] = uVar3;
    puVar2[3] = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
  }
  else {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x3ed;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  FUN_1008_6c54(param_1,param_2);
  uVar4 = *(int *)((int)param_1 + 0x42) * *(int *)(param_1 + 0x12);
  puVar2[0xe] = uVar4;
  for (; (uVar4 & 3) != 0; uVar4 = uVar4 + 1) {
  }
  puVar2[0xf] = uVar4;
  puVar2[0x10] = uVar4 - puVar2[0xe];
  puVar6 = (undefined2 *)((int)param_1[1] + 0x10);
  uVar7 = (*(code *)*puVar6)(0x1008,param_1,param_2,1,0,uVar4,*(undefined2 *)(param_1 + 0x11),1);
  puVar2[0xc] = (int)uVar7;
  puVar2[0xd] = (int)((ulong)uVar7 >> 0x10);
  puVar2[0x11] = 0;
  if (*(int *)((int)param_1 + 10) != 0 || *(int *)(param_1 + 2) != 0) {
    piVar1 = (int *)((int)param_1[2] + 0x12);
    *piVar1 = *piVar1 + 1;
  }
  puVar6 = (undefined2 *)((int)param_1[1] + 8);
  uVar7 = (*(code *)*puVar6)(0x1008,param_1,param_2,1,uVar4,1);
  puVar2[8] = (int)uVar7;
  puVar2[9] = (int)((ulong)uVar7 >> 0x10);
  puVar2[10] = 1;
  return puVar2;
}


