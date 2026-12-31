
/* ==== FUN_1008_7e0c @ 1008:7e0c ==== 
 * signature: undefined __cdecl16far FUN_1008_7e0c(int param_1, undefined2 param_2)
 * body: 1008:7e0c-1008:7ee5
 */

void __cdecl16far FUN_1008_7e0c(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  
  puVar3 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  puVar3 = (undefined2 *)(*(code *)*puVar3)();
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined2 *)puVar3;
  *(undefined2 *)(param_1 + 0x13c) = puVar1;
  *(undefined2 *)(param_1 + 0x13e) = uVar2;
  *puVar3 = 0x76de;
  puVar1[1] = 0x1008;
  puVar1[4] = 0;
  puVar1[0x12] = *(int *)(param_1 + 0x42) * *(int *)(param_1 + 0x46);
  if (*(int *)(param_1 + 0xdc) == 2) {
    puVar1[2] = 0x770e;
    puVar1[3] = 0x1008;
    puVar1[5] = 0x7ad2;
    puVar1[6] = 0x1008;
    puVar3 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 4);
    uVar4 = (*(code *)*puVar3)();
    puVar1[0xf] = (int)uVar4;
    puVar1[0x10] = (int)((ulong)uVar4 >> 0x10);
  }
  else {
    puVar1[2] = 0x782e;
    puVar1[3] = 0x1008;
    puVar1[5] = 0x787a;
    puVar1[6] = 0x1008;
    puVar1[0x10] = 0;
    puVar1[0xf] = 0;
  }
  FUN_1008_757c(param_1,param_2);
  return;
}


