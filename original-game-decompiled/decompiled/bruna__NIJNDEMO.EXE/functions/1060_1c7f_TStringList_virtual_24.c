
/* ==== TStringList_virtual_24 @ 1060:1c7f ==== 
 * signature: undefined __stdcall16far TStringList_virtual_24(void)
 * body: 1060:1c7f-1060:1cc0;1060:1cc3-1060:1d17
 */

undefined2 __stdcall16far TStringList_virtual_24(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(char *)((int)puVar3 + 10) == '\0') {
    local_4 = *(undefined2 *)((int)*(undefined4 *)((int)puVar3 + 6) + 8);
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 0x60);
    cVar2 = (*(code *)*puVar1)();
    if (cVar2 != '\0') {
      if (*(char *)((int)puVar3 + 0xb) == '\0') {
        return local_4;
      }
      if (*(char *)((int)puVar3 + 0xb) == '\x02') {
        FUN_1060_0be2(0xf00d);
      }
    }
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
  puVar8 = puVar3;
  uVar9 = uVar4;
  (*(code *)*puVar1)();
  uVar7 = local_4;
  uVar5 = FUN_1060_1b78(0,0,(int)param_2,(int)((ulong)param_2 >> 0x10));
  uVar6 = FUN_1060_0da0((int)*(undefined4 *)((int)puVar3 + 6),
                        (int)((ulong)*(undefined4 *)((int)puVar3 + 6) >> 0x10));
  FUN_1060_0ea7(uVar6,uVar5,uVar7);
  puVar1 = (undefined2 *)((int)*param_1 + 0x58);
  (*(code *)*puVar1)(0x1060,puVar3,uVar4,puVar8,uVar9);
  return local_4;
}


