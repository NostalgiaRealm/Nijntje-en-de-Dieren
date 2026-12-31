
/* ==== TTabbedNotebook_msg_0f06 @ 1010:27fb ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_msg_0f06(void)
 * body: 1010:27fb-1010:28cf
 */

void __stdcall16far TTabbedNotebook_msg_0f06(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 local_10a [256];
  int local_a;
  int local_8;
  undefined2 uStack_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  local_8 = iVar2;
  uStack_6 = uVar5;
  if ((*(int *)((int)puVar4 + 0xde) == 0 && *(int *)(puVar4 + 0x38) == 0) ||
     (local_a = *(int *)((int)*(undefined4 *)((int)puVar4 + 0xe2) + 8) + -1, local_a < 0)) {
LAB_1010_28bc:
    TWinControl_msg_0f06(puVar4,uVar6,iVar2,uVar5);
  }
  else {
    local_4 = 0;
    while( true ) {
      uVar10 = *(undefined2 *)(local_8 + 2);
      puVar8 = local_10a;
      uVar9 = unaff_SS;
      uVar7 = FUN_1060_0dd0((int)*(undefined4 *)((int)puVar4 + 0xe2),
                            (int)((ulong)*(undefined4 *)((int)puVar4 + 0xe2) >> 0x10),local_4);
      FUN_1050_1d53(uVar7);
      cVar3 = FUN_1058_16a6(puVar8,uVar9,uVar10);
      if (cVar3 != '\0') break;
      if (local_4 == local_a) goto LAB_1010_28bc;
      local_4 = local_4 + 1;
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar1)(0x1058,puVar4,uVar6);
    cVar3 = FUN_1050_614b(puVar4,uVar6);
    if (cVar3 != '\0') {
      FUN_1010_246f(puVar4,uVar6,local_4);
      FUN_1068_3993(0x1010,puVar4,uVar6);
    }
    *(undefined2 *)(local_8 + 8) = 1;
    *(undefined2 *)(local_8 + 10) = 0;
  }
  return;
}


