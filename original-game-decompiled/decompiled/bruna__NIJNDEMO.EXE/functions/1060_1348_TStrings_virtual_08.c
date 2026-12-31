
/* ==== TStrings_virtual_08 @ 1060:1348 ==== 
 * signature: undefined __stdcall16far TStrings_virtual_08(void)
 * body: 1060:1348-1060:13a3;1060:13b1-1060:13c4
 */

void __stdcall16far TStrings_virtual_08(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined4 *puStack_a;
  undefined1 *puStack_8;
  undefined4 *puStack_6;
  undefined2 uStack_4;
  
  uStack_4 = param_3;
  puStack_6 = (undefined4 *)param_2;
  puStack_8 = (undefined1 *)0x1060;
  puStack_a = (undefined4 *)0x32a;
  cVar3 = FUN_1068_3b7e();
  puVar4 = (undefined4 *)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (cVar3 != '\0') {
    puStack_8 = (undefined1 *)0x1068;
    puStack_a = (undefined4 *)0x136c;
    puStack_6 = puVar4;
    uStack_4 = uVar5;
    FUN_1060_13c5();
    uStack_4 = 0x1060;
    puStack_6 = (undefined4 *)0x1342;
    puStack_a = (undefined4 *)DAT_1070_0bbe;
    puVar1 = (undefined2 *)((int)*param_1 + 0x30);
    DAT_1070_0bbe = &puStack_a;
    puStack_8 = &stack0xfffe;
    (*(code *)*puVar1)(0x1060,puVar4,uVar5);
    puVar1 = (undefined2 *)((int)*param_1 + 0x2c);
    puVar2 = puVar4;
    (*(code *)*puVar1)(0x1060,puVar4,uVar5,param_2,param_3);
    DAT_1070_0bbe = (undefined4 **)puVar2;
    FUN_1060_1435(puVar4,uVar5);
    return;
  }
  uStack_4 = param_3;
  puStack_6 = (undefined4 *)param_2;
  puStack_a = puVar4;
  puStack_8 = (undefined1 *)uVar5;
  TPersistent_virtual_08();
  return;
}


