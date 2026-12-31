
/* ==== TStrings_virtual_2c @ 1068:12b2 ==== 
 * signature: undefined __stdcall16near TStrings_virtual_2c(undefined2 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1068:12b2-1068:1332
 */

void TStrings_virtual_2c(undefined2 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined2 uStack_10e;
  undefined1 local_106 [256];
  uint local_6;
  uint local_4;
  
  uStack_10e = 0x12c0;
  FUN_1068_13c5(param_2);
  uStack_10e = DAT_1078_0c6c;
  puVar1 = (undefined2 *)((int)*param_3 + 0x10);
  DAT_1078_0c6c = (undefined4 *)&uStack_10e;
  puVar5 = param_3;
  iVar3 = (*(code *)*puVar1)(0x1068);
  local_6 = iVar3 - 1;
  puVar2 = (undefined4 *)puVar5;
  if (local_6 < 0x8000) {
    local_4 = 0;
    while( true ) {
      puVar1 = (undefined2 *)((int)*param_3 + 0xc);
      (*(code *)*puVar1)(0x1068,param_3,local_4,local_106);
      puVar1 = (undefined2 *)((int)*param_3 + 0x14);
      uVar4 = (*(code *)*puVar1)(0x1068,param_3,local_4);
      puVar1 = (undefined2 *)((int)*param_2 + 0x28);
      (*(code *)*puVar1)(0x1068,param_2,uVar4);
      puVar2 = (undefined4 *)puVar5;
      if (local_4 == local_6) break;
      local_4 = local_4 + 1;
    }
  }
  DAT_1078_0c6c = puVar2;
  uStack_10e = 0x133e;
  FUN_1068_1435(param_2);
  return;
}


