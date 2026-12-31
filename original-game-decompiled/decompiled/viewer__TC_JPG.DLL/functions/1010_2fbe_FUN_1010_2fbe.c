
/* ==== FUN_1010_2fbe @ 1010:2fbe ==== 
 * signature: undefined __cdecl16far FUN_1010_2fbe(undefined4 * param_1, undefined2 param_2)
 * body: 1010:2fbe-1010:301a;1010:3027-1010:3419
 */

void __cdecl16far FUN_1010_2fbe(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  undefined2 uVar5;
  
  if (*(int *)((int)(undefined4 *)param_1 + 0xe) != 100) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x11;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)(undefined4 *)param_1 + 0xe);
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  *(undefined2 *)((undefined4 *)param_1 + 10) = param_2;
  *(undefined2 *)((undefined4 *)param_1 + 0x29) = 0;
  *(undefined2 *)((undefined4 *)param_1 + 0x2b) = 0;
  switch(param_2) {
  case 0:
    iVar4 = *(int *)((undefined4 *)param_1 + 6);
    *(int *)((int)(undefined4 *)param_1 + 0x26) = iVar4;
    if ((iVar4 < 1) || (10 < *(int *)((int)(undefined4 *)param_1 + 0x26))) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x16;
      *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)(undefined4 *)param_1 + 0x26);
      *(undefined2 *)((int)*param_1 + 0x18) = 10;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)
                ((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1);
    }
    for (iVar4 = 0; iVar4 < *(int *)((int)(undefined4 *)param_1 + 0x26); iVar4 = iVar4 + 1) {
      uVar5 = (undefined2)((ulong)*(undefined4 *)((int)(undefined4 *)param_1 + 0x2a) >> 0x10);
      piVar3 = (int *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x2a) + iVar4 * 0x2e);
      *piVar3 = iVar4;
      piVar3[2] = 1;
      piVar3[3] = 1;
      piVar3[4] = 0;
      piVar3[5] = 0;
      piVar3[6] = 0;
    }
    return;
  case 1:
    *(undefined2 *)((undefined4 *)param_1 + 0x29) = 1;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x26) = 1;
    puVar1 = (undefined2 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    *puVar1 = 1;
    puVar1[2] = 1;
    break;
  case 2:
    *(undefined2 *)((undefined4 *)param_1 + 0x2b) = 1;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x26) = 3;
    puVar1 = (undefined2 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    *puVar1 = 0x52;
    puVar1[2] = 1;
    puVar1[3] = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    *(undefined2 *)(iVar4 + 0x2e) = 0x47;
    *(undefined2 *)(iVar4 + 0x32) = 1;
    *(undefined2 *)(iVar4 + 0x34) = 1;
    *(undefined2 *)(iVar4 + 0x36) = 0;
    *(undefined2 *)(iVar4 + 0x38) = 0;
    *(undefined2 *)(iVar4 + 0x3a) = 0;
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    puVar1 = (undefined2 *)(iVar4 + 0x5c);
    *puVar1 = 0x42;
    *(undefined2 *)(iVar4 + 0x60) = 1;
    break;
  case 3:
    *(undefined2 *)((undefined4 *)param_1 + 0x29) = 1;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x26) = 3;
    puVar1 = (undefined2 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    *puVar1 = 1;
    puVar1[2] = 2;
    puVar1[3] = 2;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    uVar2 = 1;
    *(undefined2 *)(iVar4 + 0x2e) = 2;
    *(undefined2 *)(iVar4 + 0x32) = 1;
    *(undefined2 *)(iVar4 + 0x34) = 1;
    *(undefined2 *)(iVar4 + 0x36) = 1;
    *(undefined2 *)(iVar4 + 0x38) = 1;
    *(undefined2 *)(iVar4 + 0x3a) = 1;
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    puVar1 = (undefined2 *)(iVar4 + 0x5c);
    *puVar1 = 3;
    *(undefined2 *)(iVar4 + 0x60) = 1;
    *(undefined2 *)(iVar4 + 0x62) = 1;
    goto LAB_1010_340a;
  case 4:
    *(undefined2 *)((undefined4 *)param_1 + 0x2b) = 1;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x26) = 4;
    puVar1 = (undefined2 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    *puVar1 = 0x43;
    puVar1[2] = 1;
    puVar1[3] = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    *(undefined2 *)(iVar4 + 0x2e) = 0x4d;
    *(undefined2 *)(iVar4 + 0x32) = 1;
    *(undefined2 *)(iVar4 + 0x34) = 1;
    *(undefined2 *)(iVar4 + 0x36) = 0;
    *(undefined2 *)(iVar4 + 0x38) = 0;
    *(undefined2 *)(iVar4 + 0x3a) = 0;
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    *(undefined2 *)(iVar4 + 0x5c) = 0x59;
    *(undefined2 *)(iVar4 + 0x60) = 1;
    *(undefined2 *)(iVar4 + 0x62) = 1;
    uVar2 = 0;
    *(undefined2 *)(iVar4 + 100) = 0;
    *(undefined2 *)(iVar4 + 0x66) = 0;
    *(undefined2 *)(iVar4 + 0x68) = 0;
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    puVar1 = (undefined2 *)(iVar4 + 0x8a);
    *puVar1 = 0x4b;
    *(undefined2 *)(iVar4 + 0x8e) = 1;
    *(undefined2 *)(iVar4 + 0x90) = 1;
    goto LAB_1010_340a;
  case 5:
    *(undefined2 *)((undefined4 *)param_1 + 0x2b) = 1;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x26) = 4;
    puVar1 = (undefined2 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    *puVar1 = 1;
    puVar1[2] = 2;
    puVar1[3] = 2;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    *(undefined2 *)(iVar4 + 0x2e) = 2;
    *(undefined2 *)(iVar4 + 0x32) = 1;
    *(undefined2 *)(iVar4 + 0x34) = 1;
    *(undefined2 *)(iVar4 + 0x36) = 1;
    *(undefined2 *)(iVar4 + 0x38) = 1;
    *(undefined2 *)(iVar4 + 0x3a) = 1;
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    *(undefined2 *)(iVar4 + 0x5c) = 3;
    *(undefined2 *)(iVar4 + 0x60) = 1;
    *(undefined2 *)(iVar4 + 0x62) = 1;
    *(undefined2 *)(iVar4 + 100) = 1;
    *(undefined2 *)(iVar4 + 0x66) = 1;
    *(undefined2 *)(iVar4 + 0x68) = 1;
    iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
    uVar5 = *(undefined2 *)((undefined4 *)param_1 + 0xb);
    puVar1 = (undefined2 *)(iVar4 + 0x8a);
    *puVar1 = 4;
    *(undefined2 *)(iVar4 + 0x8e) = 2;
    *(undefined2 *)(iVar4 + 0x90) = 2;
    goto LAB_1010_3408;
  default:
    *(undefined2 *)((int)*param_1 + 0x14) = 8;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    return;
  }
  puVar1[3] = 1;
LAB_1010_3408:
  uVar2 = 0;
LAB_1010_340a:
  puVar1[4] = uVar2;
  puVar1[5] = uVar2;
  puVar1[6] = uVar2;
  return;
}


