
/* ==== FUN_1040_2a67 @ 1040:2a67 ==== 
 * signature: undefined __stdcall16near FUN_1040_2a67(void)
 * body: 1040:2a67-1040:2b86
 */

void FUN_1040_2a67(undefined4 local_res2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined2 uStack_1e;
  int local_c;
  
  uVar5 = (undefined2)((ulong)local_res2 >> 0x10);
  iVar4 = (int)local_res2;
  iVar1 = FUN_1040_25fd();
  if (iVar1 != 0) {
    uStack_1e = 0x2aa2;
    puVar6 = (undefined2 *)FUN_1040_2495();
    uVar3 = (undefined2)((ulong)puVar6 >> 0x10);
    puVar2 = (undefined2 *)puVar6;
    uStack_1e = 0;
    FUN_1068_3821();
    uStack_1e = DAT_1070_0bbe;
    DAT_1070_0bbe = &uStack_1e;
    puVar2[1] = iVar1;
    *puVar6 = 0x300;
    if (-1 < iVar1 + -1) {
      local_c = 0;
      while( true ) {
        *(undefined1 *)(puVar2 + local_c * 2 + 2) = *(undefined1 *)(iVar4 + local_c * 3 + 0xe);
        *(undefined1 *)((int)puVar2 + local_c * 4 + 5) = *(undefined1 *)(iVar4 + local_c * 3 + 0xd);
        *(undefined1 *)(puVar2 + local_c * 2 + 3) = *(undefined1 *)(iVar4 + local_c * 3 + 0xc);
        *(undefined1 *)((int)puVar2 + local_c * 4 + 7) = 0;
        if (local_c == iVar1 + -1) break;
        local_c = local_c + 1;
      }
    }
    uVar5 = uVar3;
    CREATEPALETTE(0x1068,puVar2);
    DAT_1070_0bbe = (undefined2 *)uVar5;
    uStack_1e = uVar3;
    FUN_1068_253b((iVar1 + -1) * 4 + 8,puVar2);
    return;
  }
  FUN_1040_2b96();
  return;
}


