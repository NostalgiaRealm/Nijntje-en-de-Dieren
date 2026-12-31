
/* ==== FUN_1000_069e @ 1000:069e ==== 
 * signature: undefined __stdcall16far FUN_1000_069e(undefined2 * param_1)
 * body: 1000:069e-1000:06bc
 */

void __stdcall16far FUN_1000_069e(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined2 *)param_1;
  uVar2 = puVar3[1];
  uVar1 = FUN_1000_0b92();
  *puVar3 = uVar1;
  puVar3[1] = uVar2;
  return;
}


