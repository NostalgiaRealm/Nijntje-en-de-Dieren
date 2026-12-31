
/* ==== TSlider_virtual_7c @ 1008:331b ==== 
 * signature: undefined __stdcall16far TSlider_virtual_7c(void)
 * body: 1008:331b-1008:36af
 */

void __stdcall16far TSlider_virtual_7c(undefined4 param_1)

{
  undefined2 *puVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined1 extraout_AH;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined1 local_21c [256];
  undefined1 local_11c [248];
  undefined1 local_24 [6];
  int local_1e;
  undefined4 local_1c;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  undefined4 *local_6;
  
  _local_6 = (undefined4 *)CONCAT22(unaff_CS,0x3326);
  FUN_1068_27e3();
  _local_6 = (undefined4 *)TBitmap_virtual_0c(0x83f,0x1040,CONCAT11(extraout_AH,1));
  puVar1 = (undefined2 *)((int)*_local_6 + 0x24);
  (*(code *)*puVar1)(0x1040,_local_6,0x19);
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  puVar1 = (undefined2 *)((int)*_local_6 + 0x28);
  (*(code *)*puVar1)(0x1040,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                     *(undefined2 *)(iVar7 + 0x22));
  uVar14 = *(undefined2 *)(iVar7 + 0x36);
  uVar4 = *(undefined2 *)(iVar7 + 0x34);
  uVar11 = FUN_1040_5a9e((undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10));
  FUN_1040_1fa3(uVar11,uVar4,uVar14);
  local_1c = FUN_1040_5a9e((undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10));
  uVar11 = *(undefined4 *)((int)local_1c + 0xf);
  FUN_1040_1656((int)uVar11,(int)((ulong)uVar11 >> 0x10),*(undefined2 *)(iVar7 + 0x38),
                *(undefined2 *)(iVar7 + 0x3a));
  uVar15 = 0;
  uVar13 = 0;
  uVar14 = *(undefined2 *)(iVar7 + 0x22);
  uVar10 = (undefined2)((ulong)_local_6 >> 0x10);
  puVar8 = (undefined4 *)_local_6;
  puVar1 = (undefined2 *)((int)*_local_6 + 0x18);
  uVar4 = (*(code *)*puVar1)(0x1040,puVar8,uVar10,uVar14,0,0,local_24);
  FUN_1060_0688(uVar4,puVar8,uVar10,uVar14);
  FUN_1040_1c74(local_1c,uVar13,uVar15);
  puVar12 = local_11c;
  uVar14 = unaff_SS;
  FUN_1068_06df(*(int *)(iVar7 + 0xf7),*(int *)(iVar7 + 0xf7) >> 0xf);
  iVar5 = FUN_1040_1f0d(local_1c,puVar12,uVar14);
  iVar5 = 10 - iVar5;
  uVar4 = 3;
  puVar12 = local_21c;
  uVar14 = unaff_SS;
  FUN_1068_06df(*(int *)(iVar7 + 0xf7),*(int *)(iVar7 + 0xf7) >> 0xf);
  FUN_1040_1e9e(local_1c,puVar12,uVar14,uVar4,iVar5);
  iVar5 = *(int *)(iVar7 + 0x22) + -0xf;
  uVar14 = 3;
  puVar12 = local_11c;
  FUN_1068_06df(*(int *)(iVar7 + 0xf9),*(int *)(iVar7 + 0xf9) >> 0xf);
  FUN_1040_1e9e(local_1c,puVar12,unaff_SS,uVar14,iVar5);
  local_12 = 8;
  local_e = *(int *)(iVar7 + 0xf3) + 8;
  local_14 = 0x14;
  local_10 = *(int *)(iVar7 + 0x22) + -0x14;
  FUN_1040_13ac((int)*(undefined4 *)((int)local_1c + 0xb),
                (int)((ulong)*(undefined4 *)((int)local_1c + 0xb) >> 0x10),0xffeb,0xffff);
  FUN_1040_1e00(local_1c,local_e,local_10,local_12,local_14);
  FUN_1040_13ac((int)*(undefined4 *)((int)local_1c + 0xb),
                (int)((ulong)*(undefined4 *)((int)local_1c + 0xb) >> 0x10),0xffef,0xffff);
  FUN_1040_1d96(local_1c,local_12,local_14);
  FUN_1040_1d59(local_1c,local_12,local_10 + -1);
  FUN_1040_1d96(local_1c,local_12,local_14);
  FUN_1040_1d59(local_1c,local_e + -1,local_14);
  FUN_1040_13ac((int)*(undefined4 *)((int)local_1c + 0xb),
                (int)((ulong)*(undefined4 *)((int)local_1c + 0xb) >> 0x10),0,0);
  FUN_1040_1d96(local_1c,local_12 + 1,local_14 + 1);
  FUN_1040_1d59(local_1c,local_12 + 1,local_10 + -2);
  FUN_1040_13ac((int)*(undefined4 *)((int)local_1c + 0xb),
                (int)((ulong)*(undefined4 *)((int)local_1c + 0xb) >> 0x10),0,0);
  local_1e = *(int *)(iVar7 + 0xf9);
  iVar5 = *(int *)(iVar7 + 0xf7);
  if (*(int *)(iVar7 + 0xf7) <= local_1e) {
    while( true ) {
      local_16 = iVar5;
      iVar5 = *(int *)(iVar7 + 0xf9) - *(int *)(iVar7 + 0xf7);
      FUN_1068_3230(iVar5,iVar5 >> 0xf);
      local_18 = FUN_1068_326d();
      local_18 = local_18 + 0x14;
      iVar5 = *(int *)(iVar7 + 0xf5) / 2 + local_18;
      puVar8 = (undefined4 *)_local_6;
      puVar1 = (undefined2 *)((int)*_local_6 + 0x18);
      iVar6 = (*(code *)*puVar1)(0x1068,puVar8,(int)((ulong)_local_6 >> 0x10),iVar5);
      FUN_1040_1d96(local_1c,iVar6 + -2,puVar8);
      puVar1 = (undefined2 *)((int)*_local_6 + 0x18);
      uVar14 = (*(code *)*puVar1)(0x1040,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                                  *(int *)(iVar7 + 0xf5) / 2 + local_18);
      FUN_1040_1d59(local_1c,uVar14,iVar5);
      if (local_16 == local_1e) break;
      iVar5 = local_16 + 1;
    }
  }
  iVar5 = *(int *)(iVar7 + 0xf9) - *(int *)(iVar7 + 0xf7);
  FUN_1068_3230(iVar5,iVar5 >> 0xf);
  local_18 = FUN_1068_326d();
  local_18 = local_18 + 0x14;
  *(int *)(iVar7 + 0xe0) = local_18;
  *(int *)(iVar7 + 0xe4) = *(int *)(iVar7 + 0xe0) + *(int *)(iVar7 + 0xf5);
  *(undefined2 *)(iVar7 + 0xe2) = 1;
  *(int *)(iVar7 + 0xe6) = *(int *)(iVar7 + 0xe2) + 0x10;
  FUN_1040_1b6d(local_1c,*(undefined2 *)(iVar7 + 0xdc),*(undefined2 *)(iVar7 + 0xde),
                *(undefined2 *)(iVar7 + 0xe2),*(undefined2 *)(iVar7 + 0xe0));
  puVar3 = _local_6;
  uVar2 = (ulong)_local_6 >> 0x10;
  uVar14 = (int)uVar2;
  local_6 = (undefined4 *)puVar3;
  puVar8 = local_6;
  _local_6 = puVar3;
  FUN_1040_1b6d((int)*(undefined4 *)(iVar7 + 0xd8),
                (int)((ulong)*(undefined4 *)(iVar7 + 0xd8) >> 0x10),puVar8,uVar14,0,0);
  FUN_1068_38a8((undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10));
  return;
}


