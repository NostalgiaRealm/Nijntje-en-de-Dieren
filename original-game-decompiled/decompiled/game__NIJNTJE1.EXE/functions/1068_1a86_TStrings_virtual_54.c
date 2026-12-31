
/* ==== TStrings_virtual_54 @ 1068:1a86 ==== 
 * signature: undefined __stdcall16near TStrings_virtual_54(undefined2 param_1, undefined4 * param_2, byte * param_3, undefined2 param_4)
 * body: 1068:1a86-1068:1aff
 */

void TStrings_virtual_54(undefined2 param_1,undefined4 *param_2,byte *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  undefined4 *puVar2;
  undefined2 uStack_10e;
  undefined1 local_106 [256];
  undefined4 local_6;
  
  uStack_10e = 0x1a94;
  FUN_1068_13c5(param_2);
  uStack_10e = DAT_1078_0c6c;
  puVar1 = (undefined2 *)((int)*param_2 + 0x30);
  DAT_1078_0c6c = (undefined4 *)&uStack_10e;
  puVar2 = param_2;
  (*(code *)*puVar1)();
  local_6 = (byte *)CONCAT22(param_4,param_3);
  while( true ) {
    if ((*local_6 == 0) || (*local_6 == 0x1a)) break;
    local_6 = FUN_1068_11eb(0xff,(undefined1 *)CONCAT22(unaff_SS,local_106),local_6);
    puVar1 = (undefined2 *)((int)*param_2 + 0x24);
    (*(code *)*puVar1)(0x1068,param_2,local_106);
  }
  DAT_1078_0c6c = (undefined4 *)puVar2;
  uStack_10e = 0x1b0b;
  FUN_1068_1435(param_2);
  return;
}


