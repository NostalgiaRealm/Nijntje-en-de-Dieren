
/* ==== TStringList_virtual_38 @ 1060:1e22 ==== 
 * signature: undefined __stdcall16far TStringList_virtual_38(void)
 * body: 1060:1e22-1060:1e54
 */

void __stdcall16far
TStringList_virtual_38(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
  puVar4 = puVar2;
  uVar5 = uVar3;
  (*(code *)*puVar1)();
  FUN_1060_0d08((int)*(undefined4 *)((int)puVar2 + 6),
                (int)((ulong)*(undefined4 *)((int)puVar2 + 6) >> 0x10),param_2,param_3);
  puVar1 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar1)(0x1060,puVar2,uVar3,puVar4,uVar5);
  return;
}


