
/* ==== FUN_1008_1d2a @ 1008:1d2a ==== 
 * signature: undefined __cdecl16far FUN_1008_1d2a(int param_1, undefined2 param_2)
 * body: 1008:1d2a-1008:1e8b
 */

void __cdecl16far FUN_1008_1d2a(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  byte bVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 uVar7;
  bool bVar8;
  undefined4 uVar9;
  long lVar10;
  uint local_6;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x140);
  uVar2 = *(undefined2 *)(param_1 + 0x142);
  puVar3 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar9 = (*(code *)*puVar3)();
  *(undefined2 *)(iVar1 + 8) = (int)uVar9;
  *(undefined2 *)(iVar1 + 10) = (int)((ulong)uVar9 >> 0x10);
  puVar3 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar9 = (*(code *)*puVar3)();
  *(undefined2 *)(iVar1 + 0xc) = (int)uVar9;
  *(undefined2 *)(iVar1 + 0xe) = (int)((ulong)uVar9 >> 0x10);
  puVar3 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar9 = (*(code *)*puVar3)();
  *(undefined2 *)(iVar1 + 0x10) = (int)uVar9;
  *(undefined2 *)(iVar1 + 0x12) = (int)((ulong)uVar9 >> 0x10);
  puVar3 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar9 = (*(code *)*puVar3)();
  *(undefined2 *)(iVar1 + 0x14) = (int)uVar9;
  *(undefined2 *)(iVar1 + 0x16) = (int)((ulong)uVar9 >> 0x10);
  local_6 = 0xff80;
  local_4 = -1;
  for (iVar6 = 0; iVar6 < 0x100; iVar6 = iVar6 + 1) {
    lVar10 = FUN_1000_0764(local_6,local_4,0x66e9,1);
    *(int *)((int)*(undefined4 *)(iVar1 + 8) + iVar6 * 2) =
         (int)((ulong)lVar10 >> 0x10) + (uint)(0x7f < (byte)((ulong)lVar10 >> 8));
    lVar10 = FUN_1000_0764(local_6,local_4,0xc5a2,1);
    *(int *)((int)*(undefined4 *)(iVar1 + 0xc) + iVar6 * 2) =
         (int)((ulong)lVar10 >> 0x10) + (uint)(0x7f < (byte)((ulong)lVar10 >> 8));
    lVar10 = FUN_1000_0764(local_6,local_4,0x492e,-1);
    uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x10) >> 0x10);
    puVar5 = (undefined2 *)((int)*(undefined4 *)(iVar1 + 0x10) + iVar6 * 4);
    *puVar5 = (int)lVar10;
    puVar5[1] = (int)((ulong)lVar10 >> 0x10);
    lVar10 = FUN_1000_0764(local_6,local_4,0xa7e6,-1);
    bVar4 = (byte)((ulong)lVar10 >> 8);
    uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x14) >> 0x10);
    puVar5 = (undefined2 *)((int)*(undefined4 *)(iVar1 + 0x14) + iVar6 * 4);
    *puVar5 = CONCAT11(bVar4 + 0x80,(char)lVar10);
    puVar5[1] = (int)((ulong)lVar10 >> 0x10) + (uint)(0x7f < bVar4);
    bVar8 = 0xfffe < local_6;
    local_6 = local_6 + 1;
    local_4 = local_4 + (uint)bVar8;
  }
  return;
}


