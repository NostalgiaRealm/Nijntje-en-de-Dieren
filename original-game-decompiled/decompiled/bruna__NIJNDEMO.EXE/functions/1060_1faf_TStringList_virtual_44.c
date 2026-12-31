
/* ==== TStringList_virtual_44 @ 1060:1faf ==== 
 * signature: undefined __stdcall16far TStringList_virtual_44(void)
 * body: 1060:1faf-1060:2009
 */

void __stdcall16far
TStringList_virtual_44(undefined4 *param_1,undefined4 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
  puVar6 = puVar2;
  uVar7 = uVar3;
  (*(code *)*puVar1)();
  if (*(char *)((int)puVar2 + 10) != '\0') {
    FUN_1060_0be2(0xf00c,puVar6,uVar7);
  }
  uVar4 = FUN_1060_1b78(0,0,(int)param_2,(int)((ulong)param_2 >> 0x10));
  uVar5 = FUN_1060_0da0((int)*(undefined4 *)((int)puVar2 + 6),
                        (int)((ulong)*(undefined4 *)((int)puVar2 + 6) >> 0x10));
  FUN_1060_0ea7(uVar5,uVar4,param_3);
  puVar1 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar1)(0x1060,puVar2,uVar3);
  return;
}


