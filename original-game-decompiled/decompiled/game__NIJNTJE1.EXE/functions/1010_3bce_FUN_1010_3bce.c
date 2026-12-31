
/* ==== FUN_1010_3bce @ 1010:3bce ==== 
 * signature: undefined __cdecl16far FUN_1010_3bce(undefined4 param_1, undefined4 * param_2)
 * body: 1010:3bce-1010:3c27
 */

void __cdecl16far FUN_1010_3bce(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uStack_10;
  undefined1 *puStack_e;
  
  FUN_1070_288e();
  puStack_e = (undefined1 *)0x1070;
  uStack_10 = 0x3be6;
  FUN_1010_3a53(param_1);
  uStack_10 = DAT_1078_0c6c;
  DAT_1078_0c6c = (undefined4 *)&uStack_10;
  puStack_e = &stack0xfffe;
  uVar2 = GETCLIPBOARDDATA(0x1010,2);
  uVar3 = GETCLIPBOARDDATA(0x13a0,9);
  puVar1 = (undefined2 *)((int)*param_2 + 0x40);
  (*(code *)*puVar1)(0x13a0,param_2,uVar3,uVar2,2);
  DAT_1078_0c6c = (undefined4 *)param_2;
  FUN_1010_3a0a(param_1);
  return;
}


