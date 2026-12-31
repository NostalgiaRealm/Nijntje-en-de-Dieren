
/* ==== TStringList_virtual_1c @ 1060:2083 ==== 
 * signature: undefined __stdcall16far TStringList_virtual_1c(void)
 * body: 1060:2083-1060:20c5
 */

void __stdcall16far
TStringList_virtual_1c(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  puVar3 = (undefined2 *)((int)*param_1 + 0x5c);
  puVar4 = puVar1;
  uVar5 = uVar2;
  (*(code *)*puVar3)();
  puVar3 = (undefined2 *)
           FUN_1060_0dd0((int)*(undefined4 *)((int)puVar1 + 6),
                         (int)((ulong)*(undefined4 *)((int)puVar1 + 6) >> 0x10),param_4);
  *puVar3 = param_2;
  ((undefined2 *)puVar3)[1] = param_3;
  puVar3 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar3)(0x1060,puVar1,uVar2,puVar4,uVar5);
  return;
}


