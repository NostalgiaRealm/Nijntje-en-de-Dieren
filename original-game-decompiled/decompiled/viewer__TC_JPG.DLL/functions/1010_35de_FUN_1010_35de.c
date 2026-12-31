
/* ==== FUN_1010_35de @ 1010:35de ==== 
 * signature: undefined __cdecl16far FUN_1010_35de(undefined4 * param_1, int * param_2, undefined2 param_3)
 * body: 1010:35de-1010:378e
 */

void __cdecl16far FUN_1010_35de(undefined4 *param_1,int *param_2,undefined2 param_3)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  char *unaff_CS;
  undefined2 unaff_SS;
  uint auStack_26 [10];
  byte local_12;
  int local_c;
  uint local_a;
  uint local_8;
  uint local_6;
  int local_4;
  
  for (iVar5 = 1; iVar5 < 0xd; iVar5 = iVar5 + 1) {
    piVar1 = param_2 + 2;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      unaff_CS = (char *)0x1000;
      uVar4 = FUN_1000_042a(param_2);
    }
    else {
      pbVar3 = (byte *)*param_2;
      iVar2 = param_2[1];
      *param_2 = *param_2 + 1;
      uVar4 = (uint)*pbVar3;
    }
    auStack_26[iVar5] = uVar4;
    if (uVar4 == 0xffff) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x3f5;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1);
    }
  }
  if ((auStack_26[1] != 0x49) || (auStack_26[2] != 0x46)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x3f5;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1);
  }
  if ((local_12 & 0x80) == 0) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x3f5;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1);
  }
  local_c = 2 << (local_12 & 7);
  for (local_4 = 0; local_4 < local_c; local_4 = local_4 + 1) {
    piVar1 = param_2 + 2;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      unaff_CS = (char *)0x1000;
      local_6 = FUN_1000_042a(param_2);
    }
    else {
      pbVar3 = (byte *)*param_2;
      iVar5 = param_2[1];
      *param_2 = *param_2 + 1;
      local_6 = (uint)*pbVar3;
    }
    piVar1 = param_2 + 2;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      unaff_CS = (char *)0x1000;
      local_8 = FUN_1000_042a(param_2);
    }
    else {
      pbVar3 = (byte *)*param_2;
      iVar5 = param_2[1];
      *param_2 = *param_2 + 1;
      local_8 = (uint)*pbVar3;
    }
    piVar1 = param_2 + 2;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      unaff_CS = (char *)0x1000;
      local_a = FUN_1000_042a(param_2);
    }
    else {
      pbVar3 = (byte *)*param_2;
      iVar5 = param_2[1];
      *param_2 = *param_2 + 1;
      local_a = (uint)*pbVar3;
    }
    if (((local_6 == 0xffff) || (local_8 == 0xffff)) || (local_a == 0xffff)) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x3f5;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1);
    }
    unaff_CS = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
    FUN_1010_350e((undefined4 *)param_1,param_1._2_2_,local_6,local_8,local_a);
  }
  return;
}


