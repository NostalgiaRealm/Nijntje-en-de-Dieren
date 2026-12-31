
/* ==== FUN_1040_15b0 @ 1040:15b0 ==== 
 * signature: undefined __stdcall16far FUN_1040_15b0(void)
 * body: 1040:15b0-1040:15e1
 */

void __stdcall16far FUN_1040_15b0(undefined4 param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xc);
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  puVar2 = (undefined2 *)param_2;
  FUN_1068_3218(0xb,puVar2,uVar3,(int)uVar1 + 10,(int)((ulong)uVar1 >> 0x10));
  *param_2 = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  return;
}


