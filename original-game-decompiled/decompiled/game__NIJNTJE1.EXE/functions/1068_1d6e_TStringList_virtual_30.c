
/* ==== TStringList_virtual_30 @ 1068:1d6e ==== 
 * signature: undefined __stdcall16far TStringList_virtual_30(undefined4 * param_1)
 * body: 1068:1d6e-1068:1dd9
 */

void __stdcall16far TStringList_virtual_30(undefined4 *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  uint local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
  puVar5 = param_1;
  (*(code *)*puVar1)();
  uVar2 = *(int *)((int)*(undefined4 *)((int)puVar3 + 6) + 8) - 1;
  if (uVar2 < 0x8000) {
    local_4 = 0;
    while( true ) {
      FUN_1068_0dd0((undefined4 *)*(undefined4 *)((int)puVar3 + 6),local_4);
      FUN_1068_1bc3();
      if (local_4 == uVar2) break;
      local_4 = local_4 + 1;
    }
  }
  FUN_1068_0c75((undefined4 *)*(undefined4 *)((int)puVar3 + 6));
  puVar1 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar1)(0x1068,param_1,puVar5);
  return;
}


