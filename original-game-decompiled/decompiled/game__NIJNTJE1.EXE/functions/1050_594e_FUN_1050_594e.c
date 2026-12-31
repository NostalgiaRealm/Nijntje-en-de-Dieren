
/* ==== FUN_1050_594e @ 1050:594e ==== 
 * signature: undefined __stdcall16far FUN_1050_594e(undefined4 param_1)
 * body: 1050:594e-1050:596d
 */

void __stdcall16far FUN_1050_594e(undefined4 param_1)

{
  undefined4 *puVar1;
  
  FUN_1050_5cf9(param_1);
  puVar1 = (undefined4 *)*(undefined4 *)((int)param_1 + 0xe);
  (*(code *)*(undefined2 *)(undefined2 *)*puVar1)
            (0x1050,(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10));
  return;
}


