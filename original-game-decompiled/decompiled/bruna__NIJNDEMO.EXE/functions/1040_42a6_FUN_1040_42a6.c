
/* ==== FUN_1040_42a6 @ 1040:42a6 ==== 
 * signature: undefined __stdcall16far FUN_1040_42a6(void)
 * body: 1040:42a6-1040:43a1;1040:43b6-1040:4444
 */

void __stdcall16far FUN_1040_42a6(undefined4 param_1,byte *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int unaff_CS;
  bool bVar8;
  undefined4 *puVar9;
  int iStack_220;
  byte *pbStack_21e;
  undefined1 **ppuStack_21c;
  undefined1 *local_1a;
  undefined4 local_16;
  uint local_e;
  undefined4 *local_a;
  int iStack_8;
  undefined1 local_6 [4];
  
  local_e = (uint)*param_2;
  while( true ) {
    pbVar3 = (byte *)param_2;
    uVar6 = (undefined2)((ulong)param_2 >> 0x10);
    if (((int)local_e < 1) || (pbVar3[local_e] == 0x2e)) break;
    local_e = local_e - 1;
  }
  local_6[0] = 0;
  if ((pbVar3[local_e] == 0x2e) && ((int)(*param_2 - local_e) < 4)) {
    iStack_220 = local_e + 1;
    pbStack_21e = pbVar3;
    ppuStack_21c = (undefined1 **)uVar6;
    FUN_1068_3397(3);
    ppuStack_21c = (undefined1 **)0x1068;
    pbStack_21e = (byte *)0x4312;
    FUN_1068_05ac();
    ppuStack_21c = (undefined1 **)0x3;
    pbStack_21e = (byte *)0x1068;
    unaff_CS = 0x1068;
    iStack_220 = 0x431e;
    FUN_1068_3373();
  }
  local_a = DAT_1070_067a;
  iStack_8 = DAT_1070_067c;
  ppuStack_21c = (undefined1 **)unaff_CS;
  while( true ) {
    if (local_a == (undefined4 *)0x0 && iStack_8 == 0) {
      local_1a = local_6;
      pbStack_21e = (byte *)0x0;
      iStack_220 = (int)ppuStack_21c;
      ppuStack_21c = &local_1a;
      FUN_1068_07bb();
      ppuStack_21c = (undefined1 **)0x33;
      pbStack_21e = (byte *)0x1068;
      iStack_220 = 0x443a;
      FUN_1068_12f8();
      FUN_1068_2f96();
      return;
    }
    local_16 = (undefined4 *)CONCAT22(iStack_8,local_a);
    bVar8 = local_a == (undefined4 *)0xfffc;
    pbStack_21e = (byte *)0x434f;
    FUN_1068_344a();
    if (bVar8) break;
    puVar9 = local_a + 3;
    iStack_8 = *(int *)((int)local_a + 0xe);
    ppuStack_21c = (undefined1 **)0x1068;
    local_a = *(undefined4 **)puVar9;
  }
  puVar1 = (undefined2 *)((int)*local_16 + 0xc);
  ppuStack_21c = (undefined1 **)0x4374;
  puVar9 = (undefined4 *)(*(code *)*puVar1)();
  ppuStack_21c = (undefined1 **)0x429c;
  iStack_220 = (int)DAT_1070_0bbe;
  puVar1 = (undefined2 *)((int)*puVar9 + 0x30);
  DAT_1070_0bbe = &iStack_220;
  puVar2 = (undefined4 *)puVar9;
  pbStack_21e = &stack0xfffe;
  (*(code *)*puVar1)(0x1068,puVar9,pbVar3,uVar6);
  DAT_1070_0bbe = (int *)puVar2;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  FUN_1068_38a8((int)*(undefined4 *)(iVar4 + 4),(int)((ulong)*(undefined4 *)(iVar4 + 4) >> 0x10));
  *(undefined2 *)(iVar4 + 4) = (undefined4 *)puVar9;
  *(undefined2 *)(iVar4 + 6) = (int)((ulong)puVar9 >> 0x10);
  uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 4) >> 0x10);
  iVar5 = (int)*(undefined4 *)(iVar4 + 4);
  *(undefined2 *)(iVar5 + 4) = 0x4647;
  *(undefined2 *)(iVar5 + 6) = 0x1040;
  *(int *)(iVar5 + 8) = iVar4;
  *(undefined2 *)(iVar5 + 10) = uVar6;
  FUN_1040_4647(iVar4,uVar6,iVar4,uVar6);
  return;
}


