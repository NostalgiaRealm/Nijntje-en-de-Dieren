
/* ==== FUN_1060_29fa @ 1060:29fa ==== 
 * signature: undefined __stdcall16near FUN_1060_29fa(void)
 * body: 1060:29fa-1060:2a55
 */

undefined2 *
FUN_1060_29fa(byte *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)FUN_1068_2521(*param_1 + 9);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined2 *)puVar3;
  *puVar3 = param_4;
  puVar1[1] = param_5;
  puVar1[2] = param_2;
  puVar1[3] = param_3;
  FUN_1068_3373(0xff,puVar1 + 4,uVar2,(byte *)param_1,(int)((ulong)param_1 >> 0x10));
  return puVar3;
}


