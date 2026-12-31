
/* ==== FUN_1010_4ae8 @ 1010:4ae8 ==== 
 * signature: undefined __stdcall16far FUN_1010_4ae8(undefined4 param_1)
 * body: 1010:4ae8-1010:4bbd
 */

void __stdcall16far FUN_1010_4ae8(undefined4 param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  bool bVar9;
  uint local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    iVar4 = (int)param_1;
    if ((*(int *)(iVar4 + 6) < local_4) ||
       ((*(int *)(iVar4 + 6) <= local_4 && (*(uint *)(iVar4 + 4) <= local_6)))) break;
    iVar6 = local_6 * 4;
    uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0xc) >> 0x10);
    iVar5 = (int)*(undefined4 *)(iVar4 + 0xc);
    if ((*(int *)(iVar5 + iVar6 + 2) != 0 || *(int *)(iVar5 + iVar6) != 0) &&
       (*(int *)(iVar4 + 0x14) != 0)) {
      iVar1 = *(int *)(iVar5 + iVar6 + 2);
      if (iVar1 != 0 || (undefined4 *)*(int *)(iVar5 + iVar6) != (undefined4 *)0x0) {
        puVar2 = (undefined2 *)((int)*(undefined4 *)*(int *)(iVar5 + iVar6) + 4);
        (*(code *)*puVar2)();
      }
    }
    uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0xc) >> 0x10);
    iVar4 = (int)*(undefined4 *)(iVar4 + 0xc);
    *(undefined2 *)(iVar4 + local_6 * 4 + 2) = 0;
    *(undefined2 *)(iVar4 + local_6 * 4) = 0;
    bVar9 = 0xfffe < local_6;
    local_6 = local_6 + 1;
    local_4 = local_4 + (uint)bVar9;
  }
  if ((-1 < *(int *)(iVar4 + 10)) && ((0 < *(int *)(iVar4 + 10) || (*(int *)(iVar4 + 8) != 0)))) {
    uVar8 = *(undefined2 *)(iVar4 + 0xe);
    uVar3 = GLOBALHANDLE();
    GLOBALUNLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar3,uVar8);
    uVar8 = GLOBALHANDLE((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(iVar4 + 0xe));
    GLOBALFREE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar8);
  }
  *(undefined2 *)(iVar4 + 0xe) = 0;
  *(undefined2 *)(iVar4 + 0xc) = 0;
  *(undefined2 *)(iVar4 + 6) = 0;
  *(undefined2 *)(iVar4 + 4) = 0;
  *(undefined2 *)(iVar4 + 10) = 0;
  *(undefined2 *)(iVar4 + 8) = 0;
  return;
}


