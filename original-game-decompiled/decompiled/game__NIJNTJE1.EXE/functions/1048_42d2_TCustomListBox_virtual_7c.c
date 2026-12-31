
/* ==== TCustomListBox_virtual_7c @ 1048:42d2 ==== 
 * signature: undefined __stdcall16far TCustomListBox_virtual_7c(undefined4 param_1, undefined2 param_2, undefined1 * param_3, int param_4)
 * body: 1048:42d2-1048:437b
 */

void __stdcall16far
TCustomListBox_virtual_7c(undefined4 param_1,undefined2 param_2,undefined1 *param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 *puVar9;
  undefined1 local_10a [256];
  undefined1 local_a [8];
  
  puVar7 = local_a;
  puVar6 = (undefined1 *)param_3;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(int *)(iVar5 + 0xf4) == 0) {
    FUN_1050_1c74((undefined4 *)*(undefined4 *)(iVar5 + 0xdd),
                  (undefined1 *)CONCAT22(unaff_SS,local_a));
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + 0xd8) + 0x10);
    iVar4 = (*(code *)*puVar3)();
    if (param_4 < iVar4) {
      puVar7 = local_10a;
      puVar9 = (undefined4 *)*(undefined4 *)(iVar5 + 0xd8);
      puVar3 = (undefined2 *)((int)*puVar9 + 0xc);
      (*(code *)*puVar3)();
      FUN_1050_1e9e((undefined4 *)*(undefined4 *)(iVar5 + 0xdd),(undefined1 *)puVar9,param_4,
                    (int)puVar7);
    }
  }
  else {
    (*(code *)*(undefined2 *)(iVar5 + 0xf2))();
  }
  return;
}


