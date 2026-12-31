
/* ==== FUN_1018_51c4 @ 1018:51c4 ==== 
 * signature: undefined __stdcall16far FUN_1018_51c4(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1018:51c4-1018:5237
 */

void __stdcall16far
FUN_1018_51c4(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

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
  *(undefined2 *)(iVar2 + 0x12) = param_4;
  *(undefined2 *)(iVar2 + 0x14) = param_2;
  *(undefined2 *)(iVar2 + 0x16) = param_3;
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x54) >> 0x10);
    iVar3 = (int)*(undefined4 *)(iVar2 + 0x54);
    if ((*(int *)(iVar3 + 6) < local_4) ||
       ((*(int *)(iVar3 + 6) <= local_4 && (*(uint *)(iVar3 + 4) <= local_6)))) break;
    puVar1 = (undefined2 *)
             ((int)*(undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0xc) + local_6 * 4) +
             0x38);
    (*(code *)*puVar1)();
    bVar6 = 0xfffe < local_6;
    local_6 = local_6 + 1;
    local_4 = local_4 + (uint)bVar6;
  }
  return;
}


