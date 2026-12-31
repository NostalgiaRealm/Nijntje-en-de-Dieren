
/* ==== FUN_1040_2ea0 @ 1040:2ea0 ==== 
 * signature: undefined FUN_1040_2ea0(void)
 * body: 1040:2ea0-1040:2fab
 */

void FUN_1040_2ea0(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 extraout_DX;
  int iVar7;
  int iVar8;
  undefined1 *puStack_34;
  undefined1 *puStack_32;
  int iStack_30;
  int iStack_2e;
  int iStack_2c;
  undefined2 uStack_2a;
  undefined1 *puStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  
  uStack_1e = 0x2eab;
  uVar1 = GETSYSTEMMETRICS();
  uStack_1e = 0xc;
  uStack_20 = 0x1340;
  uStack_22 = 0x2eb5;
  uVar2 = GETSYSTEMMETRICS();
  iVar8 = (int)((ulong)param_4 >> 0x10);
  iVar7 = (int)param_4;
  uVar6 = *(undefined2 *)(iVar7 + 10);
  uStack_22 = 0x1340;
  uStack_24 = 0x2ed3;
  uVar3 = FUN_1068_3313();
  *(undefined2 *)(iVar7 + 8) = uVar3;
  *(undefined2 *)(iVar7 + 10) = uVar6;
  uVar6 = 0;
  uStack_22 = 0x1068;
  uStack_24 = 0x2ef1;
  uStack_24 = FUN_1068_3230();
  uStack_26 = 0x2ef6;
  uStack_22 = uVar6;
  FUN_1040_2e26();
  uStack_22 = 0x1068;
  uStack_24 = 0x2f06;
  uVar6 = extraout_DX;
  uVar3 = FUN_1068_3230();
  *(undefined2 *)(iVar7 + 0x14) = uVar3;
  *(undefined2 *)(iVar7 + 0x16) = uVar6;
  uStack_22 = *(undefined2 *)(iVar7 + 0xe);
  uStack_24 = 0x2f18;
  iVar4 = FUN_1040_25fd();
  uStack_22 = 0;
  uStack_24 = 0x1068;
  uStack_26 = 0x2f22;
  iStack_2c = GETDC();
  if (iStack_2c == 0) {
                    /* WARNING: Subroutine does not return */
    uStack_24 = 0x2f2e;
    FUN_1040_246a();
  }
  uStack_24 = 0x1340;
  uStack_26 = 0x2e9a;
  uStack_2a = DAT_1070_0bbe;
  uVar5 = iVar4 * 4;
  puStack_32 = (undefined1 *)0x0;
  puStack_34 = (undefined1 *)0x4;
  DAT_1070_0bbe = (undefined1 **)&uStack_2a;
  iStack_30 = iVar7;
  iStack_2e = iVar8;
  puStack_28 = &stack0xfffe;
  iVar4 = CREATEDIBITMAP(0x1340,0,iVar7,iVar8,iVar7 + 0x28U + uVar5,
                         iVar8 + ((int)uVar5 >> 0xf) + (uint)CARRY2(iVar7 + 0x28U,uVar5));
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    iStack_2e = 0x2f7e;
    FUN_1040_246a();
  }
  iStack_2e = 0x1340;
  iStack_30 = 0x2e8e;
  puStack_34 = (undefined1 *)DAT_1070_0bbe;
  DAT_1070_0bbe = &puStack_34;
  puStack_32 = &stack0xfffe;
  uVar6 = FUN_1040_24e7(0,uVar1,uVar2,iVar4);
  DAT_1070_0bbe = (undefined1 **)uVar1;
  *param_3 = uVar6;
  puStack_34 = (undefined1 *)0x1340;
  DELETEOBJECT(0x1340,iVar4,0x2fb5);
  return;
}


