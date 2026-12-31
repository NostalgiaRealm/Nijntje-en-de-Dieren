
/* ==== TStringList_virtual_34 @ 1068:1dda ==== 
 * signature: undefined __stdcall16far TStringList_virtual_34(undefined4 * param_1, int param_2)
 * body: 1068:1dda-1068:1e21
 */

void __stdcall16far TStringList_virtual_34(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
  puVar3 = param_1;
  (*(code *)*puVar1)();
  FUN_1068_0dd0((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 6),param_2);
  FUN_1068_1bc3();
  FUN_1068_0c94((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 6),param_2);
  puVar1 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar1)(0x1068,param_1,puVar3);
  return;
}


