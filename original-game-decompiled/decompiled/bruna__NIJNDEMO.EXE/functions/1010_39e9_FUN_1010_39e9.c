
/* ==== FUN_1010_39e9 @ 1010:39e9 ==== 
 * signature: undefined __stdcall16far FUN_1010_39e9(void)
 * body: 1010:39e9-1010:3a14
 */

void __stdcall16far FUN_1010_39e9(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (param_2 != *(char *)((int)puVar2 + 0x97)) {
    *(char *)((int)puVar2 + 0x97) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    (*(code *)*puVar1)(0x1068,puVar2,uVar3);
  }
  return;
}


