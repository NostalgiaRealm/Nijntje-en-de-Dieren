
/* ==== FUN_1010_26a3 @ 1010:26a3 ==== 
 * signature: undefined __stdcall16far FUN_1010_26a3(void)
 * body: 1010:26a3-1010:26ca
 */

void __stdcall16far FUN_1010_26a3(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0xea) + 0x40);
  uVar2 = (*(code *)*puVar1)();
  FUN_1010_246f((int)param_1,uVar3,uVar2);
  return;
}


