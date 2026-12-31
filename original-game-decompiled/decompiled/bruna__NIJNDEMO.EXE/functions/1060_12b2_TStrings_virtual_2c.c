
/* ==== TStrings_virtual_2c @ 1060:12b2 ==== 
 * signature: undefined TStrings_virtual_2c(void)
 * body: 1060:12b2-1060:1332
 */

void TStrings_virtual_2c(undefined2 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined2 uStack_10e;
  undefined1 local_106 [256];
  uint local_6;
  uint local_4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  uStack_10e = 0x12c0;
  FUN_1060_13c5();
  uStack_10e = DAT_1070_0bbe;
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  puVar3 = (undefined4 *)param_3;
  puVar1 = (undefined2 *)((int)*param_3 + 0x10);
  DAT_1070_0bbe = (undefined4 *)&uStack_10e;
  puVar7 = puVar3;
  iVar2 = (*(code *)*puVar1)(0x1060,puVar3,uVar5);
  local_6 = iVar2 - 1;
  if (local_6 < 0x8000) {
    local_4 = 0;
    while( true ) {
      puVar1 = (undefined2 *)((int)*param_3 + 0xc);
      (*(code *)*puVar1)(0x1060,puVar3,uVar5,local_4,local_106);
      puVar1 = (undefined2 *)((int)*param_3 + 0x14);
      uVar6 = (*(code *)*puVar1)(0x1060,puVar3,uVar5,local_4);
      puVar1 = (undefined2 *)((int)*param_2 + 0x28);
      (*(code *)*puVar1)(0x1060,(undefined4 *)param_2,uVar4,uVar6);
      if (local_4 == local_6) break;
      local_4 = local_4 + 1;
    }
  }
  DAT_1070_0bbe = puVar7;
  uStack_10e = 0x133e;
  FUN_1060_1435((undefined4 *)param_2,uVar4);
  return;
}


