
/* ==== TTabbedNotebook_virtual_74 @ 1010:2405 ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_virtual_74(void)
 * body: 1010:2405-1010:246e
 */

void __stdcall16far
TTabbedNotebook_virtual_74(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  uint local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = *(int *)((int)*(undefined4 *)(iVar2 + 0xde) + 8) - 1;
  if (uVar1 < 0x8000) {
    local_4 = 0;
    while( true ) {
      lVar4 = FUN_1060_0dd0((int)*(undefined4 *)(iVar2 + 0xde),
                            (int)((ulong)*(undefined4 *)(iVar2 + 0xde) >> 0x10),local_4);
      if (lVar4 == CONCAT22(param_3,param_2)) {
        FUN_1010_246f(iVar2,uVar3,local_4);
        return;
      }
      if (local_4 == uVar1) break;
      local_4 = local_4 + 1;
    }
  }
  TWinControl_virtual_74(iVar2,uVar3,param_2,param_3);
  return;
}


