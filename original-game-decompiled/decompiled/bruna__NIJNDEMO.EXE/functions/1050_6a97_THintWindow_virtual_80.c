
/* ==== THintWindow_virtual_80 @ 1050:6a97 ==== 
 * signature: undefined __stdcall16far THintWindow_virtual_80(void)
 * body: 1050:6a97-1050:6b64
 */

void __stdcall16far
THintWindow_virtual_80(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  int local_4;
  
  piVar5 = &local_a;
  puVar4 = (undefined1 *)param_3;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    piVar2 = piVar5;
    piVar5 = (int *)((int)piVar5 + 1);
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *(undefined1 *)piVar2 = *puVar1;
  }
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  FUN_1050_1d8c(iVar6,uVar7,(int)param_2,(int)((ulong)param_2 >> 0x10));
  FUN_1050_1849(iVar6,uVar7,&local_a,unaff_SS);
  iVar3 = FUN_1058_5aba((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10));
  if (iVar3 < local_8 + *(int *)(iVar6 + 0x24)) {
    local_8 = FUN_1058_5aba((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10));
    local_8 = local_8 - *(int *)(iVar6 + 0x24);
  }
  iVar3 = FUN_1058_5acf((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10));
  if (iVar3 < local_a + *(int *)(iVar6 + 0x22)) {
    local_a = FUN_1058_5acf((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10));
    local_a = local_a - *(int *)(iVar6 + 0x22);
  }
  if (local_a < 0) {
    local_a = 0;
  }
  if (local_4 < 0) {
    local_4 = 0;
  }
  FUN_1050_61ac(iVar6,uVar7);
  SETWINDOWPOS(0x1050,0x51,0,0,local_8,local_a,0xffff);
  return;
}


