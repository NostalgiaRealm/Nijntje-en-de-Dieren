
/* ==== FUN_1008_2bb0 @ 1008:2bb0 ==== 
 * signature: undefined __stdcall16far FUN_1008_2bb0(void)
 * body: 1008:2bb0-1008:2c55
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1008_2bb0(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_1070_288e();
  puVar3 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined2 *)((int)*puVar3 + 0x28);
  (*(code *)*puVar1)(0x1050,(undefined4 *)puVar3,uVar2,0x140);
  puVar1 = (undefined2 *)((int)*puVar3 + 0x24);
  (*(code *)*puVar1)(0x1050,(undefined4 *)puVar3,uVar2,0x28);
  puVar4 = (undefined4 *)FUN_1050_5a9e(puVar3);
  FUN_1050_11c7(*(undefined4 *)((int)(undefined4 *)puVar4 + 7));
  FUN_1050_1e9e(puVar4,(undefined1 *)0x10502b98,0,0);
  puVar1 = (undefined2 *)((int)*_DAT_1078_14be + 8);
  (*(code *)*puVar1)();
  FUN_1070_3953(puVar3);
  TfrmMenu_FormDeactivate();
  return;
}


