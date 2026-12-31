
/* ==== FUN_1000_c35e @ 1000:c35e ==== 
 * signature: undefined4 __stdcall16far FUN_1000_c35e(undefined4 param_1)
 * body: 1000:c35e-1000:c400
 */

undefined4 __stdcall16far FUN_1000_c35e(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  bool bVar8;
  uint local_a;
  int local_8;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = *(int *)((int)param_1 + 0x1c);
  uVar6 = *(undefined2 *)((int)param_1 + 0x1e);
  local_8 = 0;
  local_a = 0;
  while( true ) {
    uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x6c) >> 0x10);
    iVar4 = (int)*(undefined4 *)(iVar5 + 0x6c);
    iVar3 = *(int *)(iVar4 + 6);
    if ((iVar3 < local_8) || ((iVar3 <= local_8 && (*(uint *)(iVar4 + 4) <= local_a)))) break;
    iVar4 = local_a * 4;
    uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x6c) + 0xc);
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)uVar2 + iVar4) + 0x24);
    iVar3 = (*(code *)*puVar1)();
    if (iVar3 != 0) {
      uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x6c) + 0xc);
      uVar7 = (undefined2)((ulong)uVar2 >> 0x10);
      iVar5 = (int)uVar2;
      uVar6 = *(undefined2 *)(iVar5 + iVar4);
      uVar7 = *(undefined2 *)(iVar5 + iVar4 + 2);
      goto LAB_1000_c3fc;
    }
    bVar8 = 0xfffe < local_a;
    local_a = local_a + 1;
    local_8 = local_8 + (uint)bVar8;
  }
  uVar6 = 0;
  uVar7 = 0;
LAB_1000_c3fc:
  return CONCAT22(uVar7,uVar6);
}


