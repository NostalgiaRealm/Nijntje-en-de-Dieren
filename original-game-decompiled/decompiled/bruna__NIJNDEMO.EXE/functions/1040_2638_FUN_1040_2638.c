
/* ==== FUN_1040_2638 @ 1040:2638 ==== 
 * signature: undefined __stdcall16near FUN_1040_2638(void)
 * body: 1040:2638-1040:27d4
 */

void FUN_1040_2638(undefined4 local_res2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined1 *puStack_72;
  undefined1 *puStack_70;
  undefined2 uStack_6e;
  int iStack_6c;
  undefined4 uStack_6a;
  undefined2 uStack_66;
  uint local_c;
  int local_a;
  
  uVar6 = (undefined2)((ulong)local_res2 >> 0x10);
  iVar5 = (int)local_res2;
  if (*(int *)(iVar5 + 0x20) == 0 && *(int *)(iVar5 + 0x22) == 0) {
    local_a = FUN_1040_25fd();
  }
  else {
    local_a = *(int *)(iVar5 + 0x20);
  }
  if (local_a < 3) {
    FUN_1040_2809();
    return;
  }
  uStack_66 = 0x268f;
  puVar7 = (undefined2 *)FUN_1040_2495();
  uVar4 = (undefined2)((ulong)puVar7 >> 0x10);
  puVar1 = (undefined2 *)puVar7;
  uStack_66 = DAT_1070_0bbe;
  uStack_6e = 0;
  puStack_70 = (undefined1 *)0x1040;
  puStack_72 = (undefined1 *)0x26b2;
  DAT_1070_0bbe = (undefined1 **)&uStack_66;
  iStack_6c = (local_a + -1) * 4 + 8;
  uStack_6a = puVar7;
  FUN_1068_3821();
  puVar1[1] = local_a;
  *puVar7 = 0x300;
  uStack_6a._2_2_ = 0x1068;
  uStack_6a._0_2_ = (undefined2 *)0x26cc;
  uStack_6a._0_2_ = (undefined2 *)GETFOCUS();
  iStack_6c = 0x1340;
  uStack_6e = 0x26d7;
  uVar2 = GETDC();
  iStack_6c = 0x1340;
  uStack_6e = 0x262c;
  puStack_72 = (undefined1 *)DAT_1070_0bbe;
  uVar8 = 0x1340;
  DAT_1070_0bbe = &puStack_72;
  puStack_70 = &stack0xfffe;
  iVar3 = GETDEVICECAPS(0x1340,0x68);
  if ((local_a == 0x10) && (0xf < iVar3)) {
    GETSYSTEMPALETTEENTRIES(0x1340,puVar1 + 2,uVar4,8,0);
    uVar6 = uVar2;
    GETSYSTEMPALETTEENTRIES(0x1340,puVar1 + 0x12,uVar4,8,iVar3 + -8);
    DAT_1070_0bbe = (undefined1 **)uVar6;
  }
  else {
    DAT_1070_0bbe = (undefined1 **)uVar8;
    if (local_a - 1U < 0x8000) {
      local_c = 0;
      while( true ) {
        *(undefined1 *)(puVar1 + local_c * 2 + 2) = *(undefined1 *)(iVar5 + local_c * 4 + 0x2a);
        *(undefined1 *)((int)puVar1 + local_c * 4 + 5) = *(undefined1 *)(iVar5 + local_c * 4 + 0x29)
        ;
        *(undefined1 *)(puVar1 + local_c * 2 + 3) = *(undefined1 *)(iVar5 + local_c * 4 + 0x28);
        *(undefined1 *)((int)puVar1 + local_c * 4 + 7) = 0;
        if (local_c == local_a - 1U) break;
        local_c = local_c + 1;
      }
    }
  }
  puStack_72 = (undefined1 *)0x1340;
  RELEASEDC(0x1340,uVar2);
  return;
}


