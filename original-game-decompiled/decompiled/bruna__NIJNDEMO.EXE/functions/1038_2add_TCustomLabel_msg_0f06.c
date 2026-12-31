
/* ==== TCustomLabel_msg_0f06 @ 1038:2add ==== 
 * signature: undefined __stdcall16far TCustomLabel_msg_0f06(void)
 * body: 1038:2add-1038:2b59
 */

void __stdcall16far TCustomLabel_msg_0f06(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 *puVar8;
  undefined2 uVar9;
  undefined1 local_102 [256];
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (((*(int *)(iVar4 + 0x8e) != 0 || *(int *)(iVar4 + 0x90) != 0) &&
      (*(char *)(iVar4 + 0x2a) != '\0')) && (*(char *)(iVar4 + 0x95) != '\0')) {
    uVar7 = (undefined2)((ulong)param_2 >> 0x10);
    iVar5 = (int)param_2;
    uVar9 = *(undefined2 *)(iVar5 + 2);
    puVar8 = local_102;
    FUN_1050_1d53(iVar4,uVar6);
    cVar3 = FUN_1058_16a6(puVar8,unaff_SS,uVar9);
    if (cVar3 != '\0') {
      puVar2 = (undefined4 *)*(undefined4 *)(iVar4 + 0x8e);
      uVar6 = (undefined2)((ulong)puVar2 >> 0x10);
      cVar3 = FUN_1050_60b7((undefined4 *)puVar2,uVar6);
      if (cVar3 != '\0') {
        puVar1 = (undefined2 *)((int)*puVar2 + 0x78);
        (*(code *)*puVar1)(0x1050,(undefined4 *)puVar2,uVar6);
        *(undefined2 *)(iVar5 + 8) = 1;
        *(undefined2 *)(iVar5 + 10) = 0;
      }
    }
  }
  return;
}


