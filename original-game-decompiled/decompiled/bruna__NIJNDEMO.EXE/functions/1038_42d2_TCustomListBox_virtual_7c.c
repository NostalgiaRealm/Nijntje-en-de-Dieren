
/* ==== TCustomListBox_virtual_7c @ 1038:42d2 ==== 
 * signature: undefined __stdcall16far TCustomListBox_virtual_7c(void)
 * body: 1038:42d2-1038:437b
 */

void __stdcall16far
TCustomListBox_virtual_7c(undefined4 param_1,undefined2 param_2,undefined1 *param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined1 local_10a [256];
  undefined1 local_a [8];
  
  puVar8 = local_a;
  puVar7 = (undefined1 *)param_3;
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar2 = puVar8;
    puVar8 = puVar8 + 1;
    puVar1 = puVar7;
    puVar7 = puVar7 + 1;
    *puVar2 = *puVar1;
  }
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  if (*(int *)(iVar6 + 0xf4) == 0) {
    FUN_1040_1c74((int)*(undefined4 *)(iVar6 + 0xdd),
                  (int)((ulong)*(undefined4 *)(iVar6 + 0xdd) >> 0x10),local_a,unaff_SS);
    puVar4 = (undefined4 *)*(undefined4 *)(iVar6 + 0xd8);
    puVar3 = (undefined2 *)((int)*puVar4 + 0x10);
    iVar5 = (*(code *)*puVar3)(0x1040,(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    if (param_4 < iVar5) {
      puVar8 = local_10a;
      puVar4 = (undefined4 *)*(undefined4 *)(iVar6 + 0xd8);
      uVar11 = (undefined2)((ulong)puVar4 >> 0x10);
      puVar9 = (undefined4 *)puVar4;
      puVar3 = (undefined2 *)((int)*puVar4 + 0xc);
      (*(code *)*puVar3)(0x1040,puVar9,uVar11,param_4,puVar8);
      FUN_1040_1e9e((int)*(undefined4 *)(iVar6 + 0xdd),
                    (int)((ulong)*(undefined4 *)(iVar6 + 0xdd) >> 0x10),puVar9,uVar11,param_4,puVar8
                   );
    }
  }
  else {
    (*(code *)*(undefined2 *)(iVar6 + 0xf2))();
  }
  return;
}


