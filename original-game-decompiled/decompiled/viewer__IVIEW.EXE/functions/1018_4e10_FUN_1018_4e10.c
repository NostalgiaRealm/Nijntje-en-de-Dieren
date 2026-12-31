
/* ==== FUN_1018_4e10 @ 1018:4e10 ==== 
 * signature: int __stdcall16far FUN_1018_4e10(undefined4 param_1)
 * body: 1018:4e10-1018:4eb4
 */

int __stdcall16far FUN_1018_4e10(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  bool bVar8;
  uint local_8;
  int local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  local_8 = 0;
  while( true ) {
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    iVar4 = (int)param_1;
    uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0x54) >> 0x10);
    iVar5 = (int)*(undefined4 *)(iVar4 + 0x54);
    iVar3 = *(int *)(iVar5 + 6);
    if ((iVar3 < local_6) || ((iVar3 <= local_6 && (*(uint *)(iVar5 + 4) <= local_8)))) break;
    uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x54) + 0xc);
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)uVar2 + local_8 * 4) + 0x20);
    iVar3 = (*(code *)*puVar1)();
    if (local_4 <= iVar3) {
      uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x54) + 0xc);
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)uVar2 + local_8 * 4) + 0x20);
      local_4 = (*(code *)*puVar1)();
    }
    bVar8 = 0xfffe < local_8;
    local_8 = local_8 + 1;
    local_6 = local_6 + (uint)bVar8;
  }
  return local_4;
}


