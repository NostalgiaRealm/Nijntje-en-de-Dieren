
/* ==== FUN_1050_2638 @ 1050:2638 ==== 
 * signature: undefined2 __stdcall16near FUN_1050_2638(undefined4 param_1)
 * body: 1050:2638-1050:27d4
 */

undefined2 FUN_1050_2638(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined1 *puStack_72;
  undefined1 *puStack_70;
  undefined2 uStack_66;
  uint local_c;
  int local_a;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(int *)(iVar5 + 0x20) == 0 && *(int *)(iVar5 + 0x22) == 0) {
    local_a = FUN_1050_25fd(*(int *)(iVar5 + 0xe));
  }
  else {
    local_a = *(int *)(iVar5 + 0x20);
  }
  if (local_a < 3) {
    uVar6 = FUN_1050_2809();
    return uVar6;
  }
  iVar2 = (local_a + -1) * 4 + 8;
  uStack_66 = 0x268f;
  puVar7 = (undefined2 *)FUN_1050_2495(iVar2,iVar2 >> 0xf);
  uVar4 = (undefined2)((ulong)puVar7 >> 0x10);
  puVar1 = (undefined2 *)puVar7;
  uStack_66 = DAT_1078_0c6c;
  puStack_70 = (undefined1 *)0x1050;
  puStack_72 = (undefined1 *)0x26b2;
  DAT_1078_0c6c = (undefined1 **)&uStack_66;
  FUN_1070_38cc(0,iVar2,(undefined1 *)puVar7);
  puVar1[1] = local_a;
  *puVar7 = 0x300;
  GETFOCUS();
  uVar3 = GETDC();
  puStack_72 = (undefined1 *)DAT_1078_0c6c;
  uVar8 = 0x13a0;
  DAT_1078_0c6c = &puStack_72;
  puStack_70 = &stack0xfffe;
  iVar2 = GETDEVICECAPS(0x13a0,0x68);
  if ((local_a == 0x10) && (0xf < iVar2)) {
    GETSYSTEMPALETTEENTRIES(0x13a0,puVar1 + 2,uVar4,8,0);
    uVar6 = uVar3;
    GETSYSTEMPALETTEENTRIES(0x13a0,puVar1 + 0x12,uVar4,8,iVar2 + -8);
    DAT_1078_0c6c = (undefined1 **)uVar6;
  }
  else {
    DAT_1078_0c6c = (undefined1 **)uVar8;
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
  puStack_72 = (undefined1 *)0x13a0;
  uVar6 = RELEASEDC(0x13a0,uVar3);
  return uVar6;
}


