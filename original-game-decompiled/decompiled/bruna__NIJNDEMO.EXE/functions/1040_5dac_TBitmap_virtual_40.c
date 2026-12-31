
/* ==== TBitmap_virtual_40 @ 1040:5dac ==== 
 * signature: undefined __stdcall16far TBitmap_virtual_40(void)
 * body: 1040:5dac-1040:5e5e;1040:5e71-1040:5e79;1040:5e8c-1040:5e9f
 */

void __stdcall16far
TBitmap_virtual_40(undefined4 param_1,undefined2 param_2,int param_3,int param_4)

{
  byte extraout_AH;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 *puStack_34;
  undefined1 *puStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined1 *puStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  int iStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined1 *puStack_1a;
  undefined1 local_12 [2];
  undefined2 local_10;
  undefined2 local_e;
  char local_a;
  char local_9;
  undefined2 local_4;
  
  if ((param_4 != 2) || (param_3 == 0)) {
    FUN_1040_241c();
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar3 = (undefined2)param_1;
  puStack_1a = (undefined1 *)0x5dcc;
  FUN_1040_5c34();
  puStack_1a = local_12;
  uStack_1c = 0x1040;
  uStack_1e = 0x5ddb;
  GETOBJECT();
  puStack_1a = (undefined1 *)local_10;
  uStack_1c = local_e;
  uStack_1e = 0;
  uStack_20 = 0;
  if ((local_a == '\x01') && (local_9 == '\x01')) {
    iStack_22 = CONCAT11(extraout_AH,1);
  }
  else {
    iStack_22 = (uint)extraout_AH << 8;
  }
  uStack_24 = 0x5e01;
  local_4 = FUN_1040_544f();
  uStack_24 = 0x1340;
  uStack_26 = 0x5da2;
  uStack_2a = DAT_1070_0bbe;
  uStack_2c = param_2;
  uStack_2e = 0x5e18;
  DAT_1070_0bbe = (undefined1 **)&uStack_2a;
  puStack_28 = &stack0xfffe;
  uVar1 = FUN_1040_56b1();
  uStack_2e = 0x1340;
  uStack_30 = 0x5d98;
  puStack_34 = (undefined1 *)DAT_1070_0bbe;
  if ((local_a == '\x01') && (local_9 == '\x01')) {
    uVar2 = 0x5d01;
  }
  else {
    uVar2 = 0x5d00;
  }
  DAT_1070_0bbe = &puStack_34;
  puStack_32 = &stack0xfffe;
  FUN_1040_5eef(uVar3,uVar4,0,0,uVar2,local_e,local_10,uVar1,local_4);
  DAT_1070_0bbe = (undefined1 **)uStack_2c;
  uStack_2e = 0x1040;
  uStack_30 = 0x5e9c;
  uStack_2c = uVar3;
  uStack_2a = uVar4;
  puStack_28 = (undefined1 *)uVar3;
  uStack_26 = uVar4;
  FUN_1040_3f84();
  return;
}


