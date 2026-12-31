
/* ==== FUN_1060_0a78 @ 1060:0a78 ==== 
 * signature: undefined __cdecl16far FUN_1060_0a78(void)
 * body: 1060:0a78-1060:0b8d
 */

void __cdecl16far FUN_1060_0a78(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined1 *puStack_16a;
  undefined1 *puStack_168;
  undefined2 uStack_166;
  undefined2 *puStack_164;
  undefined2 local_56;
  undefined2 local_54;
  undefined1 local_52;
  undefined4 local_e;
  int local_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  puStack_164 = (undefined2 *)0xa8d;
  FUN_1068_09ea();
  puStack_164 = (undefined2 *)0xa9f;
  local_8 = FINDRESOURCE();
  if (local_8 == 0) {
    local_52 = 4;
    puStack_164 = (undefined2 *)0x0;
    uStack_166 = 0x1340;
    puStack_168 = (undefined1 *)0xace;
    local_56 = (int)param_3;
    local_54 = uVar1;
    FUN_1068_07bb();
    puStack_164 = (undefined2 *)0x1068;
    uStack_166 = 0xade;
    FUN_1068_12f8();
    FUN_1068_2f96();
  }
  local_a = ACCESSRESOURCE();
  if (local_a == 0) {
    local_52 = 4;
    puStack_164 = &local_56;
    uStack_166 = 0;
    puStack_168 = (undefined1 *)0x1340;
    puStack_16a = (undefined1 *)0xb20;
    local_56 = (int)param_3;
    local_54 = uVar1;
    FUN_1068_07bb();
    puStack_164 = (undefined2 *)0x1ea;
    uStack_166 = 0x1068;
    puStack_168 = (undefined1 *)0xb30;
    FUN_1068_12f8();
    FUN_1068_2f96();
  }
  DAT_1070_0bbe = (undefined1 **)&stack0xfe9e;
  puStack_164 = (undefined2 *)local_a;
  uStack_166 = 0xa01;
  puStack_168 = (undefined1 *)0x1060;
  puStack_16a = (undefined1 *)0x4b2;
  uVar2 = FUN_1060_23d8();
  puStack_164 = (undefined2 *)0x1060;
  uStack_166 = 0xa6c;
  puStack_16a = (undefined1 *)DAT_1070_0bbe;
  DAT_1070_0bbe = &puStack_16a;
  puStack_168 = &stack0xfffe;
  local_e = uVar2;
  local_6 = FUN_1060_2370(uVar2,param_1,param_2);
  local_4 = (undefined2)((ulong)uVar2 >> 0x10);
  DAT_1070_0bbe = (undefined1 **)uVar2;
  FUN_1068_38a8(local_e);
  return;
}


