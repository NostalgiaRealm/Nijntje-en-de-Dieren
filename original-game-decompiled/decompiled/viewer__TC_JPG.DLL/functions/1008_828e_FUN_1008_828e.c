
/* ==== FUN_1008_828e @ 1008:828e ==== 
 * signature: undefined2 __cdecl16far FUN_1008_828e(int param_1, undefined2 param_2)
 * body: 1008:828e-1008:832d
 */

undefined2 __cdecl16far FUN_1008_828e(int param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  
  iVar2 = *(int *)(param_1 + 0x134);
  uVar3 = *(undefined2 *)(param_1 + 0x136);
  piVar1 = (int *)((int)*(undefined4 *)(param_1 + 0x130) + 0x56);
  *piVar1 = *piVar1 + ((int)(*(int *)(iVar2 + 0xc) + (*(int *)(iVar2 + 0xc) >> 0xf & 7U)) >> 3);
  *(undefined2 *)(iVar2 + 0xc) = 0;
  puVar4 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x130) + 8);
  iVar5 = (*(code *)*puVar4)();
  uVar6 = 0;
  if (iVar5 != 0) {
    for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0xe6); iVar5 = iVar5 + 1) {
      *(undefined2 *)(iVar5 * 2 + iVar2 + 0x12) = 0;
    }
    *(undefined2 *)(iVar2 + 0x10) = 0;
    *(undefined2 *)(iVar2 + 0x1a) = *(undefined2 *)(param_1 + 0xca);
    *(undefined2 *)(iVar2 + 0xe) = 0;
    uVar6 = 1;
  }
  return uVar6;
}


