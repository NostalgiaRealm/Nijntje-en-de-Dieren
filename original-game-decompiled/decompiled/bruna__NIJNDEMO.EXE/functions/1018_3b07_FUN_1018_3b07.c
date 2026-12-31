
/* ==== FUN_1018_3b07 @ 1018:3b07 ==== 
 * signature: undefined __stdcall16far FUN_1018_3b07(void)
 * body: 1018:3b07-1018:3b41;1018:3b5e-1018:3b7e
 */

void __stdcall16far FUN_1018_3b07(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)((int)puVar2 + 6) == -1) {
    uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar3 = (int)*param_1;
    (*(code *)*(undefined2 *)((uint)*(byte *)((uint)*(byte *)(iVar3 + 1) + iVar3 + 2) * 2 + 0x3b42))
              ();
  }
  else if (*(int *)((int)puVar2 + 6) == -2) {
    puVar1 = (undefined2 *)(*(int *)(puVar2 + 1) + (int)*param_2);
    (*(code *)*puVar1)();
  }
  else {
    (**(code **)(puVar2 + 1))();
  }
  return;
}


