
/* ==== FUN_1060_1b78 @ 1060:1b78 ==== 
 * signature: undefined __stdcall16far FUN_1060_1b78(void)
 * body: 1060:1b78-1060:1bc2
 */

undefined2 * __stdcall16far FUN_1060_1b78(undefined2 param_1,undefined2 param_2,byte *param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)FUN_1068_2521(*param_3 + 5);
  uVar1 = (undefined2)((ulong)puVar2 >> 0x10);
  *puVar2 = param_1;
  ((undefined2 *)puVar2)[1] = param_2;
  FUN_1068_3373(0xff,(undefined2 *)puVar2 + 2,uVar1,(byte *)param_3,(int)((ulong)param_3 >> 0x10));
  return puVar2;
}


