
/* ==== FUN_1010_2a3c @ 1010:2a3c ==== 
 * signature: undefined __cdecl16far FUN_1010_2a3c(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1010:2a3c-1010:2b75
 */

void __cdecl16far
FUN_1010_2a3c(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 *puVar5;
  bool bVar6;
  undefined2 *puVar7;
  int local_a;
  
  puVar1 = *(undefined2 **)(param_1 + 2);
  iVar2 = *(int *)((int)param_1 + 10);
  if (*(int *)(param_3 + 0x16) == 0) {
    FUN_1010_2274(param_1,param_2,CONCAT22(param_4,param_3));
  }
  else {
    FUN_1010_24ce(param_1,param_2,CONCAT22(param_4,param_3));
  }
  for (local_a = *(int *)(param_1 + 0x11); local_a != 0; local_a = local_a + -1) {
    if (iVar2 != 0 || puVar1 != (undefined2 *)0x0) {
      puVar1[2] = *(int *)(param_1 + 0x11) - local_a;
      puVar1[3] = 0;
      puVar1[4] = *(undefined2 *)(param_1 + 0x11);
      puVar1[5] = 0;
      (*(code *)*puVar1)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,param_2);
    }
    puVar7 = (undefined2 *)((int)param_1[1] + 0x1c);
    puVar7 = (undefined2 *)
             (*(code *)*puVar7)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,
                                param_2,*(undefined2 *)(param_3 + 0x18),
                                *(undefined2 *)(param_3 + 0x1a),local_a + -1);
    puVar5 = (undefined1 *)*puVar7;
    uVar3 = ((undefined2 *)puVar7)[1];
    for (iVar4 = *(int *)(param_3 + 0x1e); iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *puVar5;
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      puVar5 = puVar5 + 1;
    }
  }
  if (iVar2 != 0 || puVar1 != (undefined2 *)0x0) {
    puVar1[8] = puVar1[8] + 1;
  }
  return;
}


