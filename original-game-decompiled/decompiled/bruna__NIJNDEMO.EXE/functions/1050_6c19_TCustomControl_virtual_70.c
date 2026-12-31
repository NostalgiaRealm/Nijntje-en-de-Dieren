
/* ==== TCustomControl_virtual_70 @ 1050:6c19 ==== 
 * signature: undefined TCustomControl_virtual_70(void)
 * body: 1050:6c19-1050:6c53
 */

void TCustomControl_virtual_70(undefined2 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  puVar3 = (undefined4 *)param_2;
  FUN_1040_2143();
  DAT_1070_0bbe = (undefined4 *)&stack0xfff6;
  puVar1 = (undefined2 *)((int)*param_2 + 0x7c);
  puVar2 = puVar3;
  (*(code *)*puVar1)(0x1040,puVar3,uVar4);
  DAT_1070_0bbe = puVar2;
  FUN_1040_2143((int)puVar3[0x36],(int)((ulong)puVar3[0x36] >> 0x10),0);
  return;
}


