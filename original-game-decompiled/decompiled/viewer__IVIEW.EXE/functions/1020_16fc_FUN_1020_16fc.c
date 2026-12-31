
/* ==== FUN_1020_16fc @ 1020:16fc ==== 
 * signature: undefined __stdcall16far FUN_1020_16fc(undefined4 * param_1)
 * body: 1020:16fc-1020:1773
 */

void __stdcall16far FUN_1020_16fc(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)((int)puVar2 + 0x56) != 0 || *(int *)(puVar2 + 0x15) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)puVar2[0x15] + 0x20);
    (*(code *)*puVar1)();
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x70);
  (*(code *)*puVar1)();
  return;
}


