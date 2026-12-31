
/* ==== FUN_1010_040e @ 1010:040e ==== 
 * signature: undefined __cdecl16far FUN_1010_040e(undefined4 * param_1, undefined2 param_2)
 * body: 1010:040e-1010:04fe
 */

void __cdecl16far FUN_1010_040e(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)(*(code *)*(undefined2 *)(undefined2 *)param_1[1])();
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined2 *)puVar3;
  *(undefined2 **)(param_1 + 0x51) = puVar1;
  *(undefined2 *)((int)param_1 + 0x146) = uVar2;
  *puVar3 = 0x292;
  puVar1[1] = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
  puVar1[4] = 0x3e6;
  puVar1[5] = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
  puVar1[6] = 1000;
  puVar1[7] = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
  puVar1[0x1c] = 0;
  puVar1[0x1b] = 0;
  puVar1[0x14] = 0;
  puVar1[0x13] = 0;
  if (4 < *(int *)((int)param_1 + 0x46)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x34;
    *(undefined2 *)((int)*param_1 + 0x16) = 4;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (0x100 < *(int *)((int)param_1 + 0x3a)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x36;
    *(undefined2 *)((int)*param_1 + 0x16) = 0x100;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  FUN_1008_e5c4((undefined4 *)CONCAT22(param_2,param_1));
  FUN_1008_e74e((undefined4 *)CONCAT22(param_2,param_1));
  if (*(int *)((int)param_1 + 0x36) == 2) {
    FUN_1010_0234((int)param_1,param_2);
  }
  return;
}


