
/* ==== FUN_1028_5dd8 @ 1028:5dd8 ==== 
 * signature: undefined __stdcall16far FUN_1028_5dd8(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1028:5dd8-1028:5e82
 */

void __stdcall16far
FUN_1028_5dd8(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  iVar5 = (int)param_4;
  uVar8 = (undefined2)((ulong)param_4 >> 0x10);
  if ((*(int *)(iVar4 + 0x36) != 0 || *(int *)(iVar4 + 0x34) != 0) &&
     ((char *)*(int *)((int)*(undefined4 *)(iVar4 + 0x34) + 0x20) != (char *)s_align_1058_270b + 4))
  {
    uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0x34) >> 0x10);
    iVar6 = (int)*(undefined4 *)(iVar4 + 0x34);
    iVar6 = FUN_1028_6230(*(undefined2 *)(iVar6 + 0x1c),*(undefined2 *)(iVar6 + 0x1e),
                          *(undefined2 *)(iVar6 + 0x20),
                          *(int *)(iVar5 + 0x24e) - *(int *)(iVar5 + 0x24a),1);
    *(int *)(iVar5 + 0x26a) = *(int *)(iVar5 + 0x26a) + iVar6;
  }
  if ((*(int *)(iVar4 + 0x4a) != 0 || *(int *)(iVar4 + 0x48) != 0) &&
     ((char *)*(int *)((int)*(undefined4 *)(iVar4 + 0x48) + 0x14) != (char *)s_align_1058_270b + 4))
  {
    uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0x48) >> 0x10);
    iVar4 = (int)*(undefined4 *)(iVar4 + 0x48);
    uVar3 = FUN_1028_6230(*(undefined2 *)(iVar4 + 0x10),*(undefined2 *)(iVar4 + 0x12),
                          *(undefined2 *)(iVar4 + 0x14),
                          *(int *)(iVar5 + 0x250) - *(int *)(iVar5 + 0x24c),0);
    puVar1 = (uint *)(iVar5 + 0x26c);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar3;
    *(int *)(iVar5 + 0x26e) =
         *(int *)(iVar5 + 0x26e) + ((int)uVar3 >> 0xf) + (uint)CARRY2(uVar2,uVar3);
  }
  return;
}


