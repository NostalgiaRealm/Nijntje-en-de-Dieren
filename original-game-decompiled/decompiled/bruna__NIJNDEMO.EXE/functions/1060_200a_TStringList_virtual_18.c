
/* ==== TStringList_virtual_18 @ 1060:200a ==== 
 * signature: undefined __stdcall16far TStringList_virtual_18(void)
 * body: 1060:200a-1060:2082
 */

void __stdcall16far
TStringList_virtual_18(undefined4 *param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  puVar3 = (undefined2 *)((int)*param_1 + 0x5c);
  puVar5 = puVar1;
  uVar6 = uVar2;
  (*(code *)*puVar3)();
  if (*(char *)((int)puVar1 + 10) != '\0') {
    FUN_1060_0be2(0xf00c,puVar5,uVar6);
  }
  puVar3 = (undefined2 *)
           FUN_1060_0dd0((int)*(undefined4 *)((int)puVar1 + 6),
                         (int)((ulong)*(undefined4 *)((int)puVar1 + 6) >> 0x10),param_3);
  uVar4 = FUN_1060_1b78(*puVar3,((undefined2 *)puVar3)[1],(int)param_2,(int)((ulong)param_2 >> 0x10)
                       );
  FUN_1060_0f67((int)*(undefined4 *)((int)puVar1 + 6),
                (int)((ulong)*(undefined4 *)((int)puVar1 + 6) >> 0x10),uVar4,param_3);
  FUN_1060_1bc3(puVar3);
  puVar3 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar3)(0x1060,puVar1,uVar2);
  return;
}


