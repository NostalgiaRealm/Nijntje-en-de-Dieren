
/* ==== FUN_1018_4b00 @ 1018:4b00 ==== 
 * signature: undefined __stdcall16far FUN_1018_4b00(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined4 param_9)
 * body: 1018:4b00-1018:4ce1
 */

void __stdcall16far
FUN_1018_4b00(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined4 param_9)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  bool bVar10;
  uint local_6;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  uVar7 = (undefined2)((ulong)param_9 >> 0x10);
  if ((*(int *)((int)puVar3 + 0x4e) != 0 || *(int *)(puVar3 + 0x13) != 0) &&
     (*(int *)((int)param_9 + 0x22e) != 0)) {
    if ((*(int *)((int)puVar3 + 0x36) != 0 || *(int *)(puVar3 + 0xd) != 0) ||
       (*(int *)((int)puVar3 + 0x32) != 0 || *(int *)(puVar3 + 0xc) != 0)) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
      (*(code *)*puVar1)();
    }
    if (*(int *)((int)puVar3 + 0x4a) != 0 || *(int *)(puVar3 + 0x12) != 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x50);
      (*(code *)*puVar1)();
    }
    if ((*(int *)((int)puVar3 + 0x36) != 0 || *(int *)(puVar3 + 0xd) != 0) ||
       (*(int *)((int)puVar3 + 0x4a) != 0 || *(int *)(puVar3 + 0x12) != 0)) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x58);
      (*(code *)*puVar1)();
    }
  }
  FUN_1010_5254(param_1);
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    uVar8 = (undefined2)((ulong)puVar3[0x15] >> 0x10);
    iVar4 = (int)puVar3[0x15];
    if ((*(int *)(iVar4 + 6) < local_4) ||
       ((*(int *)(iVar4 + 6) <= local_4 && (*(uint *)(iVar4 + 4) <= local_6)))) break;
    iVar5 = local_6 * 4;
    uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0xc) >> 0x10);
    iVar4 = (int)*(undefined4 *)(iVar4 + 0xc);
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + iVar5) + 0x18);
    (*(code *)*puVar1)((char *)s_Text_Files____txt__1058_1008 + 8,*(undefined2 *)(iVar4 + iVar5),
                       *(undefined2 *)(iVar4 + iVar5 + 2),param_2,param_3,param_4,param_5,param_6,
                       param_7,param_8,param_9);
    bVar10 = 0xfffe < local_6;
    local_6 = local_6 + 1;
    local_4 = local_4 + (uint)bVar10;
  }
  uVar8 = (undefined2)((ulong)puVar3[0x15] >> 0x10);
  iVar4 = (int)puVar3[0x15];
  if ((-1 < *(int *)(iVar4 + 6)) && ((0 < *(int *)(iVar4 + 6) || (*(int *)(iVar4 + 4) != 0)))) {
    *(undefined2 *)(puVar3 + 3) =
         *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0xc) + 0xc);
    uVar2 = *(undefined4 *)*(undefined4 *)((int)puVar3[0x15] + 0xc);
    uVar9 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar4 = (int)uVar2;
    uVar8 = *(undefined2 *)(iVar4 + 0x10);
    *(undefined2 *)((int)puVar3 + 0xe) = *(undefined2 *)(iVar4 + 0xe);
    *(undefined2 *)(puVar3 + 4) = uVar8;
  }
  if ((*(int *)((int)puVar3 + 0x4e) != 0 || *(int *)(puVar3 + 0x13) != 0) &&
     (*(int *)((int)param_9 + 0x22e) != 0)) {
    if ((*(int *)((int)puVar3 + 0x36) != 0 || *(int *)(puVar3 + 0xd) != 0) ||
       (*(int *)((int)puVar3 + 0x32) != 0 || *(int *)(puVar3 + 0xc) != 0)) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
      (*(code *)*puVar1)((char *)s_Text_Files____txt__1058_1008 + 8,param_1,param_7,param_8,param_9)
      ;
    }
    if (*(int *)((int)puVar3 + 0x4a) != 0 || *(int *)(puVar3 + 0x12) != 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x54);
      (*(code *)*puVar1)((char *)s_Text_Files____txt__1058_1008 + 8,param_1,param_5,param_6,param_7,
                         param_8,param_9);
    }
  }
  return;
}


