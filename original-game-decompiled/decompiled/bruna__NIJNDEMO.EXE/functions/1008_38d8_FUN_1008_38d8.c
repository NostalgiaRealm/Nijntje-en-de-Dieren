
/* ==== FUN_1008_38d8 @ 1008:38d8 ==== 
 * signature: undefined __cdecl16far FUN_1008_38d8(void)
 * body: 1008:38d8-1008:390a
 */

void __cdecl16far FUN_1008_38d8(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uStack_a;
  undefined1 *puStack_8;
  undefined2 uStack_6;
  
  uStack_6 = 0x38e2;
  FUN_1068_27e3();
  puStack_8 = (undefined1 *)0x1068;
  uStack_a = 0x38ec;
  uStack_6 = (int)param_1;
  FUN_1008_3991();
  uStack_6 = 0x38d2;
  uStack_a = DAT_1070_0bbe;
  DAT_1070_0bbe = &uStack_a;
  uVar1 = 0x1008;
  puStack_8 = &stack0xfffe;
  EMPTYCLIPBOARD();
  DAT_1070_0bbe = (undefined2 *)uVar1;
  uStack_6 = 0x1340;
  puStack_8 = (undefined1 *)0x3916;
  uStack_a = (int)((ulong)param_1 >> 0x10);
  FUN_1008_3948((int)param_1);
  return;
}


