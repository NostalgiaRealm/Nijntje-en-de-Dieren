
/* ==== TBitmap_virtual_44 @ 1040:63ee ==== 
 * signature: undefined __stdcall16far TBitmap_virtual_44(void)
 * body: 1040:63ee-1040:6463;1040:6476-1040:6479
 */

void __stdcall16far
TBitmap_virtual_44(undefined4 param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uStack_1e;
  undefined1 *puStack_1c;
  undefined2 uStack_1a;
  
  *param_4 = 2;
  uVar2 = FUN_1040_544f();
  *param_3 = uVar2;
  uStack_1a = 0x63e4;
  uStack_1e = DAT_1070_0bbe;
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar2 = *(undefined2 *)((int)uVar1 + 0xc);
  DAT_1070_0bbe = &uStack_1e;
  puStack_1c = &stack0xfffe;
  uVar3 = FUN_1040_56b1();
  *param_2 = uVar3;
  DAT_1070_0bbe = (undefined2 *)uVar2;
  return;
}


