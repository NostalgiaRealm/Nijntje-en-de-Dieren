
/* ==== TStringList_virtual_30 @ 1060:1d6e ==== 
 * signature: undefined __stdcall16far TStringList_virtual_30(void)
 * body: 1060:1d6e-1060:1dd9
 */

void __stdcall16far TStringList_virtual_30(undefined4 *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  uint local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
  puVar6 = puVar3;
  uVar7 = uVar4;
  (*(code *)*puVar1)();
  uVar2 = *(int *)((int)*(undefined4 *)((int)puVar3 + 6) + 8) - 1;
  if (uVar2 < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar5 = FUN_1060_0dd0((int)*(undefined4 *)((int)puVar3 + 6),
                            (int)((ulong)*(undefined4 *)((int)puVar3 + 6) >> 0x10),local_4);
      FUN_1060_1bc3(uVar5);
      if (local_4 == uVar2) break;
      local_4 = local_4 + 1;
    }
  }
  FUN_1060_0c75((int)*(undefined4 *)((int)puVar3 + 6),
                (int)((ulong)*(undefined4 *)((int)puVar3 + 6) >> 0x10));
  puVar1 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar1)(0x1060,puVar3,uVar4,puVar6,uVar7);
  return;
}


