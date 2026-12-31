
/* ==== FUN_1020_0589 @ 1020:0589 ==== 
 * signature: undefined __stdcall16far FUN_1020_0589(void)
 * body: 1020:0589-1020:05ad
 */

void __stdcall16far FUN_1020_0589(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  FUN_1068_27e3();
  puVar2 = (undefined4 *)*(undefined4 *)((int)param_1 + 0x9b);
  puVar1 = (undefined2 *)((int)*puVar2 + 8);
  (*(code *)*puVar1)(0x1068,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),param_2,param_3);
  return;
}


