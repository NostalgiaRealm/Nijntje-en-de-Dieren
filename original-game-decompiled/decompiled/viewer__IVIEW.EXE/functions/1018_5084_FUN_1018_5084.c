
/* ==== FUN_1018_5084 @ 1018:5084 ==== 
 * signature: undefined __stdcall16far FUN_1018_5084(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1018:5084-1018:51c2
 */

void __stdcall16far
FUN_1018_5084(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  bool bVar7;
  uint local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  uVar5 = (undefined2)((ulong)param_4 >> 0x10);
  if ((*(int *)((int)puVar2 + 0x4e) != 0 || *(int *)(puVar2 + 0x13) != 0) &&
     (*(int *)((int)param_4 + 0x22e) != 0)) {
    if ((*(int *)((int)puVar2 + 0x36) != 0 || *(int *)(puVar2 + 0xd) != 0) ||
       (*(int *)((int)puVar2 + 0x32) != 0 || *(int *)(puVar2 + 0xc) != 0)) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
      (*(code *)*puVar1)();
    }
    if ((*(int *)((int)puVar2 + 0x3a) != 0 || *(int *)(puVar2 + 0xe) != 0) ||
       (*(int *)((int)puVar2 + 0x3e) != 0 || *(int *)(puVar2 + 0xf) != 0)) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x60);
      (*(code *)*puVar1)();
    }
  }
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    uVar6 = (undefined2)((ulong)puVar2[0x15] >> 0x10);
    iVar3 = (int)puVar2[0x15];
    if ((*(int *)(iVar3 + 6) < local_4) ||
       ((*(int *)(iVar3 + 6) <= local_4 && (*(uint *)(iVar3 + 4) <= local_6)))) break;
    puVar1 = (undefined2 *)
             ((int)*(undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0xc) + local_6 * 4) +
             0x2c);
    (*(code *)*puVar1)();
    bVar7 = 0xfffe < local_6;
    local_6 = local_6 + 1;
    local_4 = local_4 + (uint)bVar7;
  }
  if ((*(int *)((int)puVar2 + 0x4e) != 0 || *(int *)(puVar2 + 0x13) != 0) &&
     (*(int *)((int)param_4 + 0x22e) != 0)) {
    if ((*(int *)((int)puVar2 + 0x36) != 0 || *(int *)(puVar2 + 0xd) != 0) ||
       (*(int *)((int)puVar2 + 0x32) != 0 || *(int *)(puVar2 + 0xc) != 0)) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
      (*(code *)*puVar1)();
    }
    if ((*(int *)((int)puVar2 + 0x3a) != 0 || *(int *)(puVar2 + 0xe) != 0) ||
       (*(int *)((int)puVar2 + 0x3e) != 0 || *(int *)(puVar2 + 0xf) != 0)) {
      puVar1 = (undefined2 *)((int)*param_1 + 100);
      (*(code *)*puVar1)();
    }
  }
  return;
}


