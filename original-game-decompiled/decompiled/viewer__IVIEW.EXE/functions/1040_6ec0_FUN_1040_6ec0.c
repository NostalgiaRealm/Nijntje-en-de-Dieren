
/* ==== FUN_1040_6ec0 @ 1040:6ec0 ==== 
 * signature: uint __stdcall16far FUN_1040_6ec0(undefined4 * param_1)
 * body: 1040:6ec0-1040:6ef4;1040:6ef6-1040:6f0e;1040:6f10-1040:6f40;1040:6f42-1040:6f50
 */

uint __stdcall16far FUN_1040_6ec0(undefined4 *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(int *)((int)puVar3 + 6) == 0) {
    if ((*(int *)(puVar3 + 10) == 0 && *(int *)((int)puVar3 + 0x26) == 0) ||
       (*(uint *)((int)puVar3 + 0x26) <= *(uint *)((int)puVar3 + 0x22))) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x20);
      (*(code *)*puVar1)();
    }
    *(int *)((int)puVar3 + 0x22) = *(int *)((int)puVar3 + 0x22) + 1;
    if (*(uint *)((int)puVar3 + 0x22) < *(uint *)((int)puVar3 + 0x26)) {
      uVar2 = (uint)*(byte *)*(undefined4 *)((int)puVar3 + 0x22);
    }
    else {
      puVar1 = (undefined2 *)((int)*param_1 + 0x20);
      uVar2 = (*(code *)*puVar1)();
    }
  }
  else {
    if (*(int *)(puVar3 + 2) == -1) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x20);
      (*(code *)*puVar1)();
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x20);
    uVar2 = (*(code *)*puVar1)();
    *(uint *)(puVar3 + 2) = uVar2;
  }
  return uVar2;
}


