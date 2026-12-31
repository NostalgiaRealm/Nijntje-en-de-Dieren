
/* ==== TStringList_virtual_60 @ 1060:1e55 ==== 
 * signature: undefined __stdcall16far TStringList_virtual_60(void)
 * body: 1060:1e55-1060:1eee
 */

undefined2 __stdcall16far
TStringList_virtual_60(undefined4 *param_1,uint *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int local_8;
  uint local_6;
  undefined1 local_3;
  
  local_3 = 0;
  local_6 = 0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  local_8 = (*(code *)*puVar1)();
  local_8 = local_8 + -1;
  while ((int)local_6 <= local_8) {
    uVar2 = local_6 + local_8 >> 1;
    uVar5 = *(undefined4 *)((int)(undefined4 *)param_1 + 6);
    uVar5 = FUN_1060_0dd0((int)uVar5,(int)((ulong)uVar5 >> 0x10),uVar2);
    iVar3 = FUN_1068_0623((int)param_3,(int)((ulong)param_3 >> 0x10),(int)uVar5 + 4,
                          (int)((ulong)uVar5 >> 0x10));
    if (iVar3 < 0) {
      local_6 = uVar2 + 1;
    }
    else {
      local_8 = uVar2 - 1;
      if ((iVar3 == 0) && (local_3 = 1, *(char *)((int)(undefined4 *)param_1 + 0xb) != '\x01')) {
        local_6 = uVar2;
      }
    }
  }
  *param_2 = local_6;
  return CONCAT11((char)(local_6 >> 8),local_3);
}


