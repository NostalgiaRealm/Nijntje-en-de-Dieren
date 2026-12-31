
/* ==== TStringList_virtual_64 @ 1060:21df ==== 
 * signature: undefined __stdcall16far TStringList_virtual_64(void)
 * body: 1060:21df-1060:222b
 */

void __stdcall16far TStringList_virtual_64(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if ((*(char *)((int)puVar2 + 10) == '\0') &&
     (1 < *(int *)((int)*(undefined4 *)((int)puVar2 + 6) + 8))) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
    puVar4 = puVar2;
    uVar5 = uVar3;
    (*(code *)*puVar1)();
    FUN_1060_20c6(puVar2,uVar3,*(int *)((int)*(undefined4 *)((int)puVar2 + 6) + 8) + -1,0);
    puVar1 = (undefined2 *)((int)*param_1 + 0x58);
    (*(code *)*puVar1)(0x1060,puVar2,uVar3,puVar4,uVar5);
  }
  return;
}


