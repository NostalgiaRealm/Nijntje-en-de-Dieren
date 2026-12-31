
/* ==== FUN_1020_b27e @ 1020:b27e ==== 
 * signature: undefined __stdcall16far FUN_1020_b27e(undefined4 * param_1, undefined2 param_2)
 * body: 1020:b27e-1020:b2d0
 */

void __stdcall16far FUN_1020_b27e(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int local_4;
  
  local_4 = 0;
  while( true ) {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    puVar3 = (undefined4 *)param_1;
    if (*(int *)(puVar3 + 10) <= local_4) break;
    uVar4 = (undefined2)((ulong)puVar3[0xc] >> 0x10);
    iVar2 = (int)puVar3[0xc];
    iVar1 = *(int *)(iVar2 + local_4 * 4);
    uVar5 = *(undefined2 *)(iVar2 + local_4 * 4 + 2);
    FUN_1028_a4a4((undefined4 *)*(undefined2 *)(iVar1 + 10),*(undefined2 *)(iVar1 + 0xc),param_2);
    local_4 = local_4 + 1;
  }
  FUN_1028_a4a4(puVar3,uVar5,param_2);
  return;
}


