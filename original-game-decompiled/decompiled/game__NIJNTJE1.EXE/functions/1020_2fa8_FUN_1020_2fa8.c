
/* ==== FUN_1020_2fa8 @ 1020:2fa8 ==== 
 * signature: undefined __stdcall16far FUN_1020_2fa8(undefined4 param_1)
 * body: 1020:2fa8-1020:30d8
 */

void __stdcall16far FUN_1020_2fa8(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  undefined4 local_8;
  
  FUN_1070_288e();
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  if (*(char *)(iVar8 + 0xd5) != '\0') {
    *(undefined1 *)(iVar8 + 0xd5) = 0;
    *(undefined2 *)(iVar8 + 0xcd) = 0;
    *(undefined2 *)(iVar8 + 0xcf) = 0;
    local_8 = (undefined2 *)CONCAT22(uVar9,(undefined2 *)(iVar8 + 0xa3));
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar8 + 0xc4) + 0x18);
    uVar4 = (*(code *)*puVar3)();
    *(undefined2 *)(iVar8 + 0xa9) = uVar4;
    *local_8 = 0;
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar8 + 0xc4) + 0x1c);
    uVar4 = (*(code *)*puVar3)();
    *(undefined2 *)(iVar8 + 0xa7) = uVar4;
  }
  if ((*(int *)(iVar8 + 0xcf) < 0) ||
     ((*(int *)(iVar8 + 0xcf) < 1 && (*(uint *)(iVar8 + 0xcd) < 0x65)))) {
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar8 + 0xc4) + 0x18);
    (*(code *)*puVar3)();
    FUN_1070_32db();
    iVar5 = FUN_1070_3318();
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar8 + 0xc4) + 0x18);
    iVar6 = (*(code *)*puVar3)();
    *(int *)(iVar8 + 0xa5) = iVar6 - iVar5;
    uVar7 = (uint)*(char *)(iVar8 + 0xc9);
    puVar1 = (uint *)(iVar8 + 0xcd);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar7;
    *(int *)(iVar8 + 0xcf) =
         *(int *)(iVar8 + 0xcf) + ((int)uVar7 >> 0xf) + (uint)CARRY2(uVar2,uVar7);
  }
  else {
    *(undefined2 *)(iVar8 + 0xa5) = 0;
    piVar13 = (int *)CONCAT22(uVar9,(int *)(iVar8 + 0xa3));
    puVar10 = (undefined4 *)FUN_1050_5a9e(*(undefined4 *)(iVar8 + 0xc4));
    piVar12 = (int *)CONCAT22(uVar9,(int *)(iVar8 + 0xa3));
    puVar11 = (undefined4 *)FUN_1050_5a9e(*(undefined4 *)(iVar8 + 0x9f));
    FUN_1050_1ae2(puVar11,piVar12,puVar10,piVar13);
    FUN_1020_2031(param_1);
  }
  return;
}


