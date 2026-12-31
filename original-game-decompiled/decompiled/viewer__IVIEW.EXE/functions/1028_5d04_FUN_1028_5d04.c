
/* ==== FUN_1028_5d04 @ 1028:5d04 ==== 
 * signature: undefined __stdcall16far FUN_1028_5d04(undefined4 param_1, int * param_2, undefined2 param_3, undefined2 param_4, undefined4 param_5)
 * body: 1028:5d04-1028:5dd7
 */

void __stdcall16far
FUN_1028_5d04(undefined4 param_1,int *param_2,undefined2 param_3,undefined2 param_4,
             undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  iVar2 = (int)param_5;
  uVar5 = (undefined2)((ulong)param_5 >> 0x10);
  if ((char *)*(int *)((int)*(undefined4 *)(iVar1 + 0x48) + 8) != (char *)s_align_1058_270b + 4) {
    *(undefined2 *)((int)*(undefined4 *)(iVar1 + 0x4c) + 6) = *(undefined2 *)(iVar2 + 0x268);
    uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x48) >> 0x10);
    iVar3 = (int)*(undefined4 *)(iVar1 + 0x48);
    iVar3 = FUN_1028_6230(*(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 6),
                          *(undefined2 *)(iVar3 + 8),
                          *(int *)(iVar2 + 0x24e) - *(int *)(iVar2 + 0x24a),1);
    *(int *)(iVar2 + 0x268) = *(int *)(iVar2 + 0x268) + (iVar3 - *(int *)(iVar2 + 0x23e));
    if (*(int *)(iVar2 + 0x276) != 0) {
      *(undefined2 *)(iVar2 + 0x26a) = *(undefined2 *)(iVar2 + 0x268);
    }
  }
  if ((char *)*(int *)((int)*(undefined4 *)(iVar1 + 0x48) + 0xe) != (char *)s_align_1058_270b + 4) {
    *(int *)((int)*(undefined4 *)(iVar1 + 0x4c) + 10) = *param_2;
    uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x48) >> 0x10);
    iVar1 = (int)*(undefined4 *)(iVar1 + 0x48);
    iVar1 = FUN_1028_6230(*(undefined2 *)(iVar1 + 10),*(undefined2 *)(iVar1 + 0xc),
                          *(undefined2 *)(iVar1 + 0xe),
                          *(int *)(iVar2 + 0x24e) - *(int *)(iVar2 + 0x24a),1);
    *param_2 = *param_2 - (iVar1 - *(int *)(iVar2 + 0x23e));
  }
  return;
}


