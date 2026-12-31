
/* ==== FUN_1040_6f52 @ 1040:6f52 ==== 
 * signature: uint __stdcall16far FUN_1040_6f52(undefined4 * param_1)
 * body: 1040:6f52-1040:6f94;1040:6f96-1040:6fab
 */

uint __stdcall16far FUN_1040_6f52(undefined4 *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(int *)((int)puVar3 + 6) == 0) {
    if (*(uint *)((int)puVar3 + 0x22) < *(uint *)((int)puVar3 + 0x26)) {
      uVar2 = (uint)*(byte *)*(undefined4 *)((int)puVar3 + 0x22);
    }
    else {
      puVar1 = (undefined2 *)((int)*param_1 + 0x20);
      uVar2 = (*(code *)*puVar1)();
    }
    *(int *)((int)puVar3 + 0x22) = *(int *)((int)puVar3 + 0x22) + 1;
  }
  else if (*(int *)(puVar3 + 2) == -1) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x20);
    uVar2 = (*(code *)*puVar1)();
  }
  else {
    uVar2 = *(uint *)(puVar3 + 2);
    *(undefined2 *)(puVar3 + 2) = 0xffff;
  }
  return uVar2;
}


