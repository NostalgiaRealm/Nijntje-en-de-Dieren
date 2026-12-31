
/* ==== FUN_1068_0441 @ 1068:0441 ==== 
 * signature: undefined __cdecl16far FUN_1068_0441(void)
 * body: 1068:0441-1068:0497
 */

void __cdecl16far FUN_1068_0441(void)

{
  undefined2 *puVar1;
  code *pcVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar4 = DAT_1070_0aba;
  puVar3 = DAT_1070_0ab8;
  local_6 = (undefined2 *)CONCAT22(DAT_1070_0aba,DAT_1070_0ab8);
  puVar1 = DAT_1070_0ab8 + 1;
  DAT_1070_0bd2 = DAT_1070_0ab8[2];
  DAT_1070_0bd4 = DAT_1070_0ab8[3];
  pcVar2 = (code *)DAT_1070_0ab8[4];
  local_8 = DAT_1070_0ab8[5];
  DAT_1070_0ab8 = (undefined2 *)*local_6;
  DAT_1070_0aba = *puVar1;
  FUN_1068_253b(0xc,puVar3,uVar4);
  (*pcVar2)(0x1068);
  return;
}


