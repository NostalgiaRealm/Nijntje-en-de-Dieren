
/* ==== FUN_1028_5f7c @ 1028:5f7c ==== 
 * signature: undefined __stdcall16far FUN_1028_5f7c(undefined4 param_1, undefined2 * param_2, undefined2 param_3, undefined2 param_4, undefined4 param_5)
 * body: 1028:5f7c-1028:5fd1
 */

void __stdcall16far
FUN_1028_5f7c(undefined4 param_1,undefined2 *param_2,undefined2 param_3,undefined2 param_4,
             undefined4 param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((char *)*(int *)((int)*(undefined4 *)(iVar2 + 0x48) + 8) != (char *)s_align_1058_270b + 4) {
    uVar1 = *(undefined2 *)((int)*(undefined4 *)(iVar2 + 0x4c) + 6);
    uVar5 = (undefined2)((ulong)param_5 >> 0x10);
    iVar3 = (int)param_5;
    *(undefined2 *)(iVar3 + 0x268) = uVar1;
    if (*(int *)(iVar3 + 0x276) != 0) {
      *(undefined2 *)(iVar3 + 0x26a) = uVar1;
    }
  }
  if ((char *)*(int *)((int)*(undefined4 *)(iVar2 + 0x48) + 0xe) != (char *)s_align_1058_270b + 4) {
    *param_2 = *(undefined2 *)((int)*(undefined4 *)(iVar2 + 0x4c) + 10);
  }
  return;
}


