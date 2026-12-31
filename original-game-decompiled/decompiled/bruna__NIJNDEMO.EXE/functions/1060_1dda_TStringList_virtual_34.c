
/* ==== TStringList_virtual_34 @ 1060:1dda ==== 
 * signature: undefined __stdcall16far TStringList_virtual_34(void)
 * body: 1060:1dda-1060:1e21
 */

void __stdcall16far TStringList_virtual_34(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
  puVar5 = puVar2;
  uVar6 = uVar3;
  (*(code *)*puVar1)();
  uVar4 = FUN_1060_0dd0((int)*(undefined4 *)((int)puVar2 + 6),
                        (int)((ulong)*(undefined4 *)((int)puVar2 + 6) >> 0x10),param_2);
  FUN_1060_1bc3(uVar4);
  FUN_1060_0c94((int)*(undefined4 *)((int)puVar2 + 6),
                (int)((ulong)*(undefined4 *)((int)puVar2 + 6) >> 0x10),param_2);
  puVar1 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar1)(0x1060,puVar2,uVar3,puVar5,uVar6);
  return;
}


