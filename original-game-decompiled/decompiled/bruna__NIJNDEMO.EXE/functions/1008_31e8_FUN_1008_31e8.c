
/* ==== FUN_1008_31e8 @ 1008:31e8 ==== 
 * signature: undefined __stdcall16far FUN_1008_31e8(void)
 * body: 1008:31e8-1008:3213
 */

void __stdcall16far FUN_1008_31e8(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)((int)puVar2 + 0xf3) != param_2) {
    *(int *)((int)puVar2 + 0xf3) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(0x1068,puVar2,uVar3);
  }
  return;
}


