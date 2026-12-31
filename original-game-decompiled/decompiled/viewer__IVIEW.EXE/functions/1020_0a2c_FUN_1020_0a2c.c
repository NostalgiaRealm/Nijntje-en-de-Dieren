
/* ==== FUN_1020_0a2c @ 1020:0a2c ==== 
 * signature: undefined __stdcall16far FUN_1020_0a2c(undefined4 param_1)
 * body: 1020:0a2c-1020:0a94
 */

void __stdcall16far FUN_1020_0a2c(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  bool bVar6;
  uint local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x56) != 0 || *(int *)(iVar2 + 0x54) != 0) {
    local_4 = 0;
    local_6 = 0;
    while( true ) {
      uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x54) >> 0x10);
      iVar3 = (int)*(undefined4 *)(iVar2 + 0x54);
      if ((*(int *)(iVar3 + 6) < local_4) ||
         ((*(int *)(iVar3 + 6) <= local_4 && (*(uint *)(iVar3 + 4) <= local_6)))) break;
      puVar1 = (undefined2 *)
               ((int)*(undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0xc) + local_6 * 4)
               + 0x3c);
      (*(code *)*puVar1)();
      bVar6 = 0xfffe < local_6;
      local_6 = local_6 + 1;
      local_4 = local_4 + (uint)bVar6;
    }
  }
  return;
}


