
/* ==== FUN_1060_2370 @ 1060:2370 ==== 
 * signature: undefined __cdecl16far FUN_1060_2370(void)
 * body: 1060:2370-1060:23c2
 */

void __cdecl16far
FUN_1060_2370(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 in_AX;
  undefined4 uVar1;
  undefined2 uStack_12;
  undefined1 *puStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  uStack_c = param_2;
  uStack_e = param_1;
  puStack_10 = (undefined1 *)0x1000;
  uStack_12 = CONCAT11((char)((uint)in_AX >> 8),1);
  uVar1 = FUN_1060_2977(0x58d,0x1060);
  uStack_c = 0x1060;
  uStack_e = 0x236a;
  uStack_12 = DAT_1070_0bbe;
  DAT_1070_0bbe = &uStack_12;
  puStack_10 = &stack0xfffe;
  local_a = uVar1;
  local_6 = FUN_1060_3a22(uVar1,param_3,param_4);
  local_4 = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1070_0bbe = (undefined2 *)uVar1;
  FUN_1068_38a8(local_a);
  return;
}


