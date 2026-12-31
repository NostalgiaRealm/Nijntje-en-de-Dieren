
/* ==== FUN_1058_34ec @ 1058:34ec ==== 
 * signature: undefined __stdcall16far FUN_1058_34ec(void)
 * body: 1058:34ec-1058:35b2
 */

void __stdcall16far FUN_1058_34ec(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  uint local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if ((*(char *)(iVar5 + 0xf2) == '\x02') && (*(int *)(iVar5 + 0x10e) != 0)) {
    local_4 = 0;
    if (*(int *)(iVar5 + 0x100) != 0 || *(int *)(iVar5 + 0x102) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + 0x100) + 0x34);
      local_4 = (*(code *)*puVar1)();
    }
    if (*(int *)(iVar5 + 0x110) != 0 || *(int *)(iVar5 + 0x112) != 0) {
      FUN_1048_109c((int)*(undefined4 *)(iVar5 + 0x110),
                    (int)((ulong)*(undefined4 *)(iVar5 + 0x110) >> 0x10));
    }
    uVar2 = FUN_1050_61ac(iVar5,uVar6);
    uVar3 = GETMENU(0x1050,uVar2);
    uVar8 = 0x230;
    uVar7 = 0;
    uVar2 = 0;
    uVar4 = FUN_1068_3336(0,0x230,*(undefined2 *)(iVar5 + 0x10e));
    SENDMESSAGE(0x1068,local_4 | uVar4,uVar2,uVar7,uVar8);
    if (uVar3 != local_4) {
      uVar6 = FUN_1050_61ac(iVar5,uVar6);
      DRAWMENUBAR(0x1050,uVar6);
    }
  }
  return;
}


