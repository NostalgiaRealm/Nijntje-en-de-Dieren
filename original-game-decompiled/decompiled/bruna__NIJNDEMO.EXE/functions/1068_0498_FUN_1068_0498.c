
/* ==== FUN_1068_0498 @ 1068:0498 ==== 
 * signature: undefined __stdcall16far FUN_1068_0498(void)
 * body: 1068:0498-1068:04fa
 */

void __stdcall16far FUN_1068_0498(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)FUN_1068_2521(0xc);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined2 *)puVar3;
  *puVar3 = DAT_1070_0ab8;
  puVar1[1] = DAT_1070_0aba;
  puVar1[2] = DAT_1070_0bd2;
  puVar1[3] = DAT_1070_0bd4;
  puVar1[4] = param_1;
  puVar1[5] = param_2;
  DAT_1070_0ab8 = puVar1;
  DAT_1070_0aba = uVar2;
  DAT_1070_0bd2 = 0x441;
  DAT_1070_0bd4 = 0x1068;
  return;
}


