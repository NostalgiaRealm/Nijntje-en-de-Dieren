
/* ==== TForm_virtual_2c @ 1058:24ba ==== 
 * signature: undefined __stdcall16far TForm_virtual_2c(void)
 * body: 1058:24ba-1058:253e
 */

void __stdcall16far TForm_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined2 uStack_112;
  undefined1 *puStack_110;
  undefined4 *puStack_10e;
  undefined1 local_102 [256];
  
  if (param_2 != '\0') {
    puStack_10e = (undefined4 *)0x24cc;
    FUN_1068_390b();
  }
  puStack_10e = (undefined4 *)param_3;
  puStack_110 = (undefined1 *)0x0;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  uStack_112 = uVar3;
  FUN_1058_25c2(puVar2);
  puStack_110 = (undefined1 *)0x1058;
  uStack_112 = 0x24e9;
  puStack_10e = puVar2;
  puVar4 = (undefined *)FUN_1068_3a06();
  if (puVar4 != &UNK_1058_04c6) {
    *(byte *)((int)puVar2 + 0xf5) = *(byte *)((int)puVar2 + 0xf5) | 1;
    puStack_10e = (undefined4 *)0x24aa;
    uStack_112 = DAT_1070_0bbe;
    puVar5 = local_102;
    DAT_1070_0bbe = (undefined4 *)&uStack_112;
    puStack_110 = &stack0xfffe;
    FUN_1068_3a16((int)*param_1,(int)((ulong)*param_1 >> 0x10));
    puVar1 = puVar2;
    FUN_1060_0a78(puVar2,uVar3,puVar5);
    DAT_1070_0bbe = puVar1;
    *(byte *)((int)puVar2 + 0xf5) = *(byte *)((int)puVar2 + 0xf5) & 0xfe;
    return;
  }
  FUN_1058_25ab();
  return;
}


