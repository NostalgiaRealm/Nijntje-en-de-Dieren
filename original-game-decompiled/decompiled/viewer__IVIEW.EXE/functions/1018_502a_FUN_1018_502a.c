
/* ==== FUN_1018_502a @ 1018:502a ==== 
 * signature: undefined __stdcall16far FUN_1018_502a(undefined4 param_1)
 * body: 1018:502a-1018:5082
 */

void __stdcall16far FUN_1018_502a(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  bool bVar5;
  uint local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    uVar2 = *(undefined4 *)((int)param_1 + 0x54);
    uVar4 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar3 = (int)uVar2;
    if ((*(int *)(iVar3 + 6) < local_4) ||
       ((*(int *)(iVar3 + 6) <= local_4 && (*(uint *)(iVar3 + 4) <= local_6)))) break;
    puVar1 = (undefined2 *)
             ((int)*(undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0xc) + local_6 * 4) +
             0x6c);
    (*(code *)*puVar1)();
    bVar5 = 0xfffe < local_6;
    local_6 = local_6 + 1;
    local_4 = local_4 + (uint)bVar5;
  }
  return;
}


