
/* ==== FUN_1008_6aa8 @ 1008:6aa8 ==== 
 * signature: undefined __cdecl16far FUN_1008_6aa8(int param_1, undefined2 param_2)
 * body: 1008:6aa8-1008:6b77
 */

void __cdecl16far FUN_1008_6aa8(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar5 = (*(code *)*puVar1)();
  *(undefined2 *)(param_1 + 0x130) = (int)uVar5;
  *(undefined2 *)(param_1 + 0x132) = (int)((ulong)uVar5 >> 0x10);
  puVar1 = (undefined2 *)*(undefined4 *)(param_1 + 0x130);
  *puVar1 = 0x6a64;
  ((undefined2 *)puVar1)[1] = 0x1008;
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x130) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_1 + 0x130);
  *(undefined2 *)(iVar2 + 4) = 0x6644;
  *(undefined2 *)(iVar2 + 6) = 0x1008;
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x130) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_1 + 0x130);
  *(undefined2 *)(iVar2 + 8) = 0x6892;
  *(undefined2 *)(iVar2 + 10) = 0x1008;
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x130) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_1 + 0x130);
  *(undefined2 *)(iVar2 + 0xc) = 0x626c;
  *(undefined2 *)(iVar2 + 0xe) = 0x1008;
  iVar2 = 0;
  do {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x130) >> 0x10);
    iVar3 = (int)*(undefined4 *)(param_1 + 0x130) + iVar2 * 4;
    *(undefined2 *)(iVar3 + 0x10) = 0x626c;
    *(undefined2 *)(iVar3 + 0x12) = 0x1008;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x130) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_1 + 0x130);
  *(undefined2 *)(iVar2 + 0x10) = 0x50f2;
  *(undefined2 *)(iVar2 + 0x12) = 0x1008;
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x130) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_1 + 0x130);
  *(undefined2 *)(iVar2 + 0x48) = 0x5430;
  *(undefined2 *)(iVar2 + 0x4a) = 0x1008;
  FUN_1008_6a64(param_1,param_2);
  return;
}


