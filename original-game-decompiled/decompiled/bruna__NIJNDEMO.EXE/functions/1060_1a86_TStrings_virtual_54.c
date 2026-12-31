
/* ==== TStrings_virtual_54 @ 1060:1a86 ==== 
 * signature: undefined TStrings_virtual_54(void)
 * body: 1060:1a86-1060:1aff
 */

void TStrings_virtual_54(undefined2 param_1,undefined4 *param_2,char *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  undefined2 uStack_10e;
  undefined1 local_106 [256];
  undefined4 local_6;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  puVar2 = (undefined4 *)param_2;
  uStack_10e = 0x1a94;
  FUN_1060_13c5();
  uStack_10e = DAT_1070_0bbe;
  puVar1 = (undefined2 *)((int)*param_2 + 0x30);
  DAT_1070_0bbe = (undefined4 *)&uStack_10e;
  puVar4 = puVar2;
  (*(code *)*puVar1)(0x1060,puVar2,uVar3);
  local_6 = (char *)CONCAT22(param_4,param_3);
  while( true ) {
    if ((*local_6 == '\0') || (*local_6 == '\x1a')) break;
    local_6 = (char *)FUN_1060_11eb(0xff,local_106,unaff_SS,(char *)local_6,local_6._2_2_);
    puVar1 = (undefined2 *)((int)*param_2 + 0x24);
    (*(code *)*puVar1)(0x1060,puVar2,uVar3,local_106);
  }
  uStack_10e = 0x1b0b;
  DAT_1070_0bbe = puVar4;
  FUN_1060_1435(puVar2,uVar3);
  return;
}


