
/* ==== FUN_1040_6cf2 @ 1040:6cf2 ==== 
 * signature: undefined2 __stdcall16far FUN_1040_6cf2(undefined4 * param_1)
 * body: 1040:6cf2-1040:6d2e;1040:6d30-1040:6d38
 */

undefined2 __stdcall16far FUN_1040_6cf2(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if ((*(int *)((int)puVar3 + 6) == 0) &&
     (*(int *)(puVar3 + 3) == 0 && *(int *)((int)puVar3 + 10) == 0)) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x28);
    iVar2 = (*(code *)*puVar1)();
    if (iVar2 == -1) {
      return 0xffff;
    }
    return 1;
  }
  return 0;
}


