
/* ==== FUN_1040_594e @ 1040:594e ==== 
 * signature: undefined __stdcall16far FUN_1040_594e(void)
 * body: 1040:594e-1040:596d
 */

void __stdcall16far FUN_1040_594e(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1040_5cf9((int)param_1,uVar2);
  puVar1 = (undefined4 *)*(undefined4 *)((int)param_1 + 0xe);
  (*(code *)*(undefined2 *)(undefined2 *)*puVar1)
            (0x1040,(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10));
  return;
}


