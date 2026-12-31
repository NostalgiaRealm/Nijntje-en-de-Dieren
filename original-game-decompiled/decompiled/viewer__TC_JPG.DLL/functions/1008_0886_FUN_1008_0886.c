
/* ==== FUN_1008_0886 @ 1008:0886 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_0886(undefined4 * param_1)
 * body: 1008:0886-1008:0954
 */

undefined2 __cdecl16far FUN_1008_0886(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)((int)puVar2 + 0xe) != 0xcd) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x11;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)puVar2 + 0xe);
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (*(uint *)(puVar2 + 0x11) <= *(uint *)((int)puVar2 + 0x52)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x75;
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)();
    return 0;
  }
  if (*(int *)((int)puVar2 + 10) != 0 || *(int *)(puVar2 + 2) != 0) {
    uVar5 = (undefined2)((ulong)puVar2[2] >> 0x10);
    iVar3 = (int)puVar2[2];
    *(undefined2 *)(iVar3 + 4) = *(undefined2 *)((int)puVar2 + 0x52);
    *(undefined2 *)(iVar3 + 6) = 0;
    uVar5 = (undefined2)((ulong)puVar2[2] >> 0x10);
    iVar3 = (int)puVar2[2];
    *(undefined2 *)(iVar3 + 8) = *(undefined2 *)(puVar2 + 0x11);
    *(undefined2 *)(iVar3 + 10) = 0;
    (*(code *)*(undefined2 *)(undefined2 *)puVar2[2])();
  }
  puVar1 = (undefined2 *)((int)puVar2[0x48] + 4);
  (*(code *)*puVar1)();
  *(undefined2 *)((int)puVar2 + 0x52) = *(undefined2 *)((int)puVar2 + 0x52);
  return 0;
}


