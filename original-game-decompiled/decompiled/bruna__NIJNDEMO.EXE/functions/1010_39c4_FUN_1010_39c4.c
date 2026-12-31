
/* ==== FUN_1010_39c4 @ 1010:39c4 ==== 
 * signature: undefined __stdcall16far FUN_1010_39c4(void)
 * body: 1010:39c4-1010:39e8
 */

void __stdcall16far FUN_1010_39c4(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  FUN_1068_27e3();
  puVar2 = (undefined4 *)*(undefined4 *)((int)param_1 + 0xa0);
  puVar1 = (undefined2 *)((int)*puVar2 + 8);
  (*(code *)*puVar1)(0x1068,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),param_2,param_3);
  return;
}


