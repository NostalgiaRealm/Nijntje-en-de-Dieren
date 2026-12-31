
/* ==== FUN_1048_0d88 @ 1048:0d88 ==== 
 * signature: undefined __stdcall16far FUN_1048_0d88(void)
 * body: 1048:0d88-1048:0ef3
 */

void __stdcall16far FUN_1048_0d88(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  char cVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 local_204 [256];
  uint local_104;
  undefined1 local_102 [256];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  cVar7 = *(char *)(iVar3 + 0x31) == '\0';
  if ((bool)cVar7) {
    return;
  }
  FUN_1068_09cc((int)*(undefined4 *)(iVar3 + 0x1b),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x1b) >> 0x10),local_102,unaff_SS);
  FUN_1068_344a(0xd86,0x1068,(int)*(undefined4 *)(iVar3 + 0x1b),
                (int)((ulong)*(undefined4 *)(iVar3 + 0x1b) >> 0x10));
  local_104 = *(uint *)(*(char *)(iVar3 + 0x20) * 4 + 0x762) |
              *(uint *)(*(char *)(iVar3 + 0x1a) * 4 + 0x74e) |
              *(uint *)(*(char *)(iVar3 + 0x1f) * 4 + 0x75a) | *(uint *)(cVar7 * 4 + 0x76a) | 0x400;
  uVar6 = 0x1048;
  iVar1 = FUN_1048_1365(iVar3,uVar4);
  if (0 < iVar1) {
    uVar6 = 0xffff;
    uVar2 = local_104 | 0x10;
    uVar4 = FUN_1048_109c(iVar3,uVar4);
    INSERTMENU(0x1048,local_102,unaff_SS,uVar4,uVar2,uVar6);
    return;
  }
  if (*(int *)(iVar3 + 0x2f) != 0) {
    if ((*(int *)(iVar3 + 0x45) != 0 || *(int *)(iVar3 + 0x47) != 0) &&
       (uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x45) >> 0x10),
       iVar1 = (int)*(undefined4 *)(iVar3 + 0x45),
       *(int *)(iVar1 + 0x45) == 0 && *(int *)(iVar1 + 0x47) == 0)) {
      uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x45) >> 0x10);
      iVar1 = (int)*(undefined4 *)(iVar3 + 0x45);
      uVar6 = 0x1068;
      cVar7 = FUN_1068_3b7e(0x2ef,0x1048,*(undefined2 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 6));
      if (cVar7 != '\0') goto LAB_1048_0ed5;
    }
    uVar8 = FUN_1068_0923(local_102,unaff_SS);
    uVar8 = FUN_1068_0981(0x772,0x1070,uVar8);
    puVar9 = local_204;
    uVar5 = unaff_SS;
    FUN_1048_056e(*(undefined2 *)(iVar3 + 0x2f));
    uVar6 = 0x1068;
    FUN_1068_09cc(puVar9,uVar5,uVar8);
  }
LAB_1048_0ed5:
  INSERTMENU(uVar6,local_102,unaff_SS,*(undefined2 *)(iVar3 + 0x43),local_104,0xffff);
  return;
}


