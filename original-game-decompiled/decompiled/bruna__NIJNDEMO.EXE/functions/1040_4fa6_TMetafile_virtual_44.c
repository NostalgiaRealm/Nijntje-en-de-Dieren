
/* ==== TMetafile_virtual_44 @ 1040:4fa6 ==== 
 * signature: undefined TMetafile_virtual_44(void)
 * body: 1040:4fa6-1040:50ce
 */

void TMetafile_virtual_44
               (undefined2 param_1,undefined4 param_2,undefined2 *param_3,undefined2 *param_4,
               undefined2 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  undefined1 *puStack_24;
  undefined1 *puStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  int local_8;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar5 = (int)param_2;
  if (*(int *)(iVar5 + 0xe) == 0 && *(int *)(iVar5 + 0x10) == 0) {
    FUN_1040_50f9();
    return;
  }
  *param_5 = 3;
  uStack_1a = 0x4fcd;
  uVar3 = GLOBALALLOC();
  *param_4 = uVar3;
  *param_3 = 0;
  uStack_1a = DAT_1070_0bbe;
  uStack_1c = *param_4;
  uStack_1e = 0x1340;
  uStack_20 = 0x4ff4;
  DAT_1070_0bbe = (undefined1 **)&uStack_1a;
  puVar8 = (undefined2 *)GLOBALLOCK();
  uVar3 = (undefined2)((ulong)puVar8 >> 0x10);
  puVar4 = (undefined2 *)puVar8;
  uStack_1e = 0x1340;
  uStack_20 = 0x4f96;
  puStack_24 = (undefined1 *)DAT_1070_0bbe;
  uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0xe) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar5 + 0xe);
  DAT_1070_0bbe = &puStack_24;
  *puVar8 = 3;
  iVar5 = *(int *)((int)DAT_1070_1584 + 0x1e);
  if ((iVar5 < 0) || (*(int *)(iVar2 + 0xc) != iVar5)) {
    local_8 = 0;
    while( true ) {
      uVar1 = *(uint *)(local_8 * 2 + 0x696);
      if ((0 < (int)uVar1 >> 0xf) ||
         ((-1 < (int)uVar1 || 0 < (int)uVar1 >> 0xf && (*(uint *)(iVar2 + 0xc) <= uVar1)))) break;
      if (local_8 == 4) goto LAB_1040_5090;
      local_8 = local_8 + 1;
    }
    *puVar8 = *(undefined2 *)(local_8 * 2 + 0x6a0);
  }
  else {
    *puVar8 = 1;
  }
LAB_1040_5090:
  puVar4[1] = *(undefined2 *)(iVar2 + 8);
  puVar4[2] = *(undefined2 *)(iVar2 + 10);
  uVar6 = *(undefined2 *)(iVar2 + 6);
  puStack_22 = &stack0xfffe;
  uVar7 = COPYMETAFILE(0x1340,0,0);
  DAT_1070_0bbe = (undefined1 **)uVar6;
  puVar4[3] = uVar7;
  uStack_20 = 0x1340;
  puStack_22 = (undefined1 *)0x50db;
  puStack_24 = (undefined1 *)*param_4;
  GLOBALUNLOCK(0x1340);
  return;
}


