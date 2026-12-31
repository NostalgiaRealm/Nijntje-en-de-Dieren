
/* ==== FUN_1018_28cf @ 1018:28cf ==== 
 * signature: undefined __stdcall16far FUN_1018_28cf(void)
 * body: 1018:28cf-1018:28ff
 */

void __stdcall16far FUN_1018_28cf(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x8e);
  puVar1 = (undefined2 *)((int)*puVar2 + 8);
  (*(code *)*puVar1)(0x1068,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),param_2,param_3);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)(0x1068,(undefined4 *)param_1,uVar3);
  return;
}


