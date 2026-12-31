
/* ==== FUN_1008_9dfa @ 1008:9dfa ==== 
 * signature: undefined __cdecl16far FUN_1008_9dfa(undefined4 * param_1, undefined2 param_2)
 * body: 1008:9dfa-1008:9efe
 */

void __cdecl16far FUN_1008_9dfa(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  long lVar5;
  
  if (*(int *)(param_1 + 0x26) == 0) {
    if (*(int *)((int)param_1 + 0x96) == 0) {
      FUN_1008_3468((int)param_1,param_2);
    }
    else {
      FUN_1008_8efa((undefined4 *)CONCAT22(param_2,param_1));
    }
  }
  else {
    *(undefined2 *)((int)*param_1 + 0x14) = 1;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  FUN_1008_1b7c((int)param_1,param_2,1);
  puVar1 = (undefined2 *)((int)param_1[1] + 0x18);
  (*(code *)*puVar1)(0x1008,param_1);
  puVar1 = (undefined2 *)((int)param_1[0x4b] + 8);
  (*(code *)*puVar1)(0x1008,param_1);
  if (*(int *)((int)param_1 + 10) != 0 || *(int *)(param_1 + 2) != 0) {
    if (*(int *)((int)param_1 + 0x96) == 0) {
      if (*(int *)((int)param_1[0x4b] + 0x10) == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = *(uint *)(param_1 + 6);
      }
    }
    else {
      uVar3 = *(int *)(param_1 + 6) * 3 + 2;
    }
    uVar4 = (undefined2)((ulong)param_1[2] >> 0x10);
    iVar2 = (int)param_1[2];
    *(undefined2 *)(iVar2 + 6) = 0;
    *(undefined2 *)(iVar2 + 4) = 0;
    lVar5 = FUN_1000_0764(*(uint *)(param_1 + 0x38),0,uVar3,(int)uVar3 >> 0xf);
    uVar4 = (undefined2)((ulong)param_1[2] >> 0x10);
    iVar2 = (int)param_1[2];
    *(undefined2 *)(iVar2 + 8) = (int)lVar5;
    *(undefined2 *)(iVar2 + 10) = (int)((ulong)lVar5 >> 0x10);
    *(undefined2 *)((int)param_1[2] + 0xc) = 0;
    *(undefined2 *)((int)param_1[2] + 0xe) = 1;
  }
  return;
}


