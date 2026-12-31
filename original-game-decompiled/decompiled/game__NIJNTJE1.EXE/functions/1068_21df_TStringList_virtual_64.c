
/* ==== TStringList_virtual_64 @ 1068:21df ==== 
 * signature: undefined __stdcall16far TStringList_virtual_64(undefined4 * param_1)
 * body: 1068:21df-1068:222b
 */

void __stdcall16far TStringList_virtual_64(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if ((*(char *)((int)puVar2 + 10) == '\0') &&
     (1 < *(int *)((int)*(undefined4 *)((int)puVar2 + 6) + 8))) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
    (*(code *)*puVar1)();
    FUN_1068_20c6(param_1,*(int *)((int)*(undefined4 *)((int)puVar2 + 6) + 8) + -1,0);
    puVar1 = (undefined2 *)((int)*param_1 + 0x58);
    (*(code *)*puVar1)();
  }
  return;
}


