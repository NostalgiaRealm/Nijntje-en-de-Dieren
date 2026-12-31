
/* ==== TStringList_virtual_40 @ 1060:1f67 ==== 
 * signature: undefined __stdcall16far TStringList_virtual_40(void)
 * body: 1060:1f67-1060:1fae
 */

undefined2 __stdcall16far TStringList_virtual_40(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)(undefined4 *)param_1 + 10) == '\0') {
    local_4 = TStrings_virtual_40((undefined4 *)param_1,uVar3,(int)param_2,
                                  (int)((ulong)param_2 >> 0x10));
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 0x60);
    cVar2 = (*(code *)*puVar1)();
    if (cVar2 == '\0') {
      local_4 = 0xffff;
    }
  }
  return local_4;
}


