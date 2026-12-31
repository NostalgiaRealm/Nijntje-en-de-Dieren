
/* ==== FUN_1008_41f6 @ 1008:41f6 ==== 
 * signature: undefined __cdecl16far FUN_1008_41f6(undefined4 * param_1, int param_2)
 * body: 1008:41f6-1008:429d
 */

void __cdecl16far FUN_1008_41f6(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  iVar1 = *(int *)(puVar3 + 0x48);
  uVar2 = *(undefined2 *)((int)puVar3 + 0x122);
  if (param_2 == 0) {
    if (*(int *)((int)puVar3[0x4f] + 8) == 0) {
      *(undefined2 *)(iVar1 + 4) = 0x429e;
      *(undefined2 *)(iVar1 + 6) = 0x1008;
    }
    else {
      *(undefined2 *)(iVar1 + 4) = 0x433c;
      *(undefined2 *)(iVar1 + 6) = 0x1008;
      FUN_1008_3e04((int)puVar3,uVar4);
      *(undefined2 *)(iVar1 + 0x3c) = 0;
      *(undefined2 *)(iVar1 + 0x3e) = 0;
      *(undefined2 *)(iVar1 + 0x42) = 0;
    }
    *(undefined2 *)(iVar1 + 0x30) = 0;
    *(undefined2 *)(iVar1 + 0x32) = 0;
    return;
  }
  if (param_2 != 2) {
    *(undefined2 *)((int)*param_1 + 0x14) = 4;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    return;
  }
  *(undefined2 *)(iVar1 + 4) = 0x44ee;
  *(undefined2 *)(iVar1 + 6) = 0x1008;
  return;
}


