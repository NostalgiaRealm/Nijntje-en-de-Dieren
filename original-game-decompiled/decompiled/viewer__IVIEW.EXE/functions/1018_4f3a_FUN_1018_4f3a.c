
/* ==== FUN_1018_4f3a @ 1018:4f3a ==== 
 * signature: undefined2 __stdcall16far FUN_1018_4f3a(undefined4 param_1)
 * body: 1018:4f3a-1018:4fb1
 */

undefined2 __stdcall16far FUN_1018_4f3a(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  bool bVar7;
  uint local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    uVar2 = *(undefined4 *)((int)param_1 + 0x54);
    uVar6 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar4 = (int)uVar2;
    iVar3 = *(int *)(iVar4 + 6);
    if ((iVar3 < local_4) || ((iVar3 <= local_4 && (*(uint *)(iVar4 + 4) <= local_6)))) break;
    uVar2 = *(undefined4 *)((int)param_1 + 0x54);
    uVar2 = *(undefined4 *)((int)uVar2 + 0xc);
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)uVar2 + local_6 * 4) + 0x24);
    iVar3 = (*(code *)*puVar1)();
    if (iVar3 != 0) {
      return 1;
    }
    bVar7 = 0xfffe < local_6;
    local_6 = local_6 + 1;
    local_4 = local_4 + (uint)bVar7;
  }
  return 0;
}


