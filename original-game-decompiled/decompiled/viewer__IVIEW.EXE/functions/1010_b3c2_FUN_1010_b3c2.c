
/* ==== FUN_1010_b3c2 @ 1010:b3c2 ==== 
 * signature: undefined __stdcall16far FUN_1010_b3c2(undefined4 param_1)
 * body: 1010:b3c2-1010:b42f
 */

void __stdcall16far FUN_1010_b3c2(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  long lVar5;
  int local_6;
  int local_4;
  
  local_4 = 0;
  do {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar3 = (int)param_1;
    if (*(int *)(iVar3 + 0x5c) <= local_4) {
      return;
    }
    for (local_6 = 0; local_6 < *(int *)(iVar3 + 0x5e); local_6 = local_6 + 1) {
      uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x68) + local_4 * 4);
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)uVar2 + local_6 * 4) + 0x78);
      lVar5 = (*(code *)*puVar1)();
      if (lVar5 != 0) {
        return;
      }
    }
    local_4 = local_4 + 1;
  } while( true );
}


