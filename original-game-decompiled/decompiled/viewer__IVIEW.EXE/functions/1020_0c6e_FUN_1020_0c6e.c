
/* ==== FUN_1020_0c6e @ 1020:0c6e ==== 
 * signature: int __stdcall16far FUN_1020_0c6e(undefined4 param_1)
 * body: 1020:0c6e-1020:0dac
 */

int __stdcall16far FUN_1020_0c6e(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  uint in_stack_00000010;
  int in_stack_00000012;
  undefined4 in_stack_0000001a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar5 = *(uint *)((int)in_stack_0000001a + 0x24c);
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  uVar3 = uVar5 + *(uint *)(iVar6 + 0xe);
  uVar4 = uVar3 - in_stack_00000010;
  uVar5 = ((((int)uVar5 >> 0xf) + *(int *)(iVar6 + 0x10) +
           (uint)CARRY2(uVar5,*(uint *)(iVar6 + 0xe))) - in_stack_00000012) -
          (uint)(uVar3 < in_stack_00000010);
  if ((((int)uVar5 < 1) && (((int)uVar5 < 0 || (uVar4 < 32000)))) &&
     ((uVar5 < 0x8000 || ((-2 < (int)uVar5 && (0x8300 < uVar4)))))) {
    local_4 = 0;
    if (*(int *)(iVar6 + 0x56) != 0 || *(int *)(iVar6 + 0x54) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x54) + 0x68);
      local_4 = (*(code *)*puVar1)();
    }
    if (local_4 != 0) {
      return local_4;
    }
    for (local_6 = 0; local_6 < *(int *)(iVar6 + 0x62); local_6 = local_6 + 1) {
      for (local_8 = 0; local_8 < *(int *)(iVar6 + 100); local_8 = local_8 + 1) {
        uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar6 + 0x74) + local_6 * 4);
        uVar10 = (undefined2)((ulong)uVar2 >> 0x10);
        iVar7 = (int)uVar2;
        iVar8 = local_8 * 4;
        if (((*(int *)(iVar7 + iVar8 + 2) != 0 || *(int *)(iVar7 + iVar8) != 0) &&
            (uVar11 = (undefined2)((ulong)*(undefined4 *)(iVar7 + iVar8) >> 0x10),
            iVar7 = (int)*(undefined4 *)(iVar7 + iVar8),
            *(int *)(iVar7 + 0x56) != 0 || *(int *)(iVar7 + 0x54) != 0)) &&
           (uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar6 + 0x74) + local_6 * 4),
           puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)uVar2 + iVar8) + 0x68),
           iVar7 = (*(code *)*puVar1)(), iVar7 != 0)) {
          return 1;
        }
      }
    }
  }
  return 0;
}


