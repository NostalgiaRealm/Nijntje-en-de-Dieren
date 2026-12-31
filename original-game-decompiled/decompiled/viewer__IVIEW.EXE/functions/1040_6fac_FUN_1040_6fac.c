
/* ==== FUN_1040_6fac @ 1040:6fac ==== 
 * signature: undefined __stdcall16far FUN_1040_6fac(undefined4 * param_1)
 * body: 1040:6fac-1040:6fff
 */

void __stdcall16far FUN_1040_6fac(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)((int)puVar2 + 6) == 0) {
    if (*(uint *)((int)puVar2 + 0x26) <= *(uint *)((int)puVar2 + 0x22)) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x20);
      (*(code *)*puVar1)();
    }
    if (*(uint *)((int)puVar2 + 0x22) < *(uint *)((int)puVar2 + 0x26)) {
      *(int *)((int)puVar2 + 0x22) = *(int *)((int)puVar2 + 0x22) + 1;
    }
  }
  else if (*(int *)(puVar2 + 2) == -1) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x20);
    (*(code *)*puVar1)();
  }
  else {
    *(undefined2 *)(puVar2 + 2) = 0xffff;
  }
  return;
}


