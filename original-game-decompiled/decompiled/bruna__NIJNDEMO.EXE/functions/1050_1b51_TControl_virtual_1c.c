
/* ==== TControl_virtual_1c @ 1050:1b51 ==== 
 * signature: undefined __stdcall16far TControl_virtual_1c(void)
 * body: 1050:1b51-1050:1bea
 */

void __stdcall16far TControl_virtual_1c(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 local_204 [256];
  undefined1 local_104 [257];
  char local_3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar5 = (*(byte *)(iVar2 + 0x26) & 0x20) == 0;
  if (!(bool)uVar5) {
    puVar7 = local_104;
    uVar4 = unaff_SS;
    FUN_1060_4edf(iVar2,uVar3);
    puVar6 = local_204;
    FUN_1050_1d53(iVar2,uVar3);
    FUN_1068_344a(puVar6,unaff_SS,puVar7,uVar4);
    if ((bool)uVar5) {
      if (*(int *)(iVar2 + 4) != 0 || *(int *)(iVar2 + 6) != 0) {
        cVar1 = FUN_1068_3b7e(0x399,0x1050,*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 6));
        if ((cVar1 != '\0') && ((*(byte *)((int)*(undefined4 *)(iVar2 + 4) + 0x18) & 1) != 0))
        goto LAB_1050_1bba;
      }
      local_3 = '\x01';
      goto LAB_1050_1bc0;
    }
  }
LAB_1050_1bba:
  local_3 = '\0';
LAB_1050_1bc0:
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  TComponent_virtual_1c(iVar2,uVar3,(int)param_2,uVar4);
  if (local_3 != '\0') {
    FUN_1050_1d8c(iVar2,uVar3,(int)param_2,uVar4);
  }
  return;
}


