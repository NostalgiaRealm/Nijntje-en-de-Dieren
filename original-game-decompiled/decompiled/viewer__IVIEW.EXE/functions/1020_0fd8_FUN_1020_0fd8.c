
/* ==== FUN_1020_0fd8 @ 1020:0fd8 ==== 
 * signature: undefined __stdcall16far FUN_1020_0fd8(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1020:0fd8-1020:10b8
 */

void __stdcall16far
FUN_1020_0fd8(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int local_6;
  int local_4;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  *(undefined2 *)(iVar3 + 0x12) = param_4;
  *(undefined2 *)(iVar3 + 0x14) = param_2;
  *(undefined2 *)(iVar3 + 0x16) = param_3;
  if (*(int *)(iVar3 + 0x56) != 0 || *(int *)(iVar3 + 0x54) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x54) + 0x38);
    (*(code *)*puVar1)();
  }
  for (local_4 = 0; local_4 < *(int *)(iVar3 + 0x62); local_4 = local_4 + 1) {
    local_6 = 0;
    while( true ) {
      if (*(int *)(iVar3 + 100) <= local_6) break;
      iVar5 = local_4 * 4;
      uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x74) + iVar5);
      uVar8 = (undefined2)((ulong)uVar2 >> 0x10);
      iVar4 = (int)uVar2;
      iVar6 = local_6 * 4;
      if (*(int *)(iVar4 + iVar6 + 2) != 0 || *(int *)(iVar4 + iVar6) != 0) {
        *(undefined2 *)((int)*(undefined4 *)(iVar4 + iVar6) + 0x12) = param_4;
        uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x74) + iVar5);
        uVar2 = *(undefined4 *)((int)uVar2 + iVar6);
        uVar8 = (undefined2)((ulong)uVar2 >> 0x10);
        iVar4 = (int)uVar2;
        *(undefined2 *)(iVar4 + 0x14) = param_2;
        *(undefined2 *)(iVar4 + 0x16) = param_3;
        uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x74) + iVar5);
        puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)uVar2 + iVar6) + 0x38);
        (*(code *)*puVar1)();
      }
      local_6 = local_6 + 1;
    }
  }
  return;
}


