
/* ==== FUN_1030_10bc @ 1030:10bc ==== 
 * signature: undefined __stdcall16far FUN_1030_10bc(void)
 * body: 1030:10bc-1030:1564
 */

void __stdcall16far FUN_1030_10bc(undefined4 param_1,char param_2)

{
  undefined2 *puVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int *piStack_4e;
  char local_21;
  undefined4 local_20 [2];
  int local_18;
  int local_16;
  undefined2 local_10;
  int local_e;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  iVar5 = (int)param_1;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_2 == '\x02') && (*(char *)(iVar5 + 0x18) < '\x03')) {
    param_2 = '\0';
  }
  local_4 = *(int *)(iVar5 + param_2 * 2 + 0xc);
  if (local_4 != -1) {
    FUN_1030_15a7();
    return;
  }
  puVar8 = (undefined4 *)*(undefined4 *)(iVar5 + 4);
  puVar1 = (undefined2 *)((int)*puVar8 + 0x1c);
  local_e = (*(code *)*puVar1)();
  local_e = local_e / (int)(undefined4 *)puVar8;
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + 4) + 0x18);
  local_10 = (*(code *)*puVar1)();
  if (*(int *)(iVar5 + 8) == 0 && *(int *)(iVar5 + 10) == 0) {
    if ((int)DAT_1070_1462 == 0 && DAT_1070_1462._2_2_ == 0) {
      DAT_1070_1462 = FUN_1030_0c83();
    }
    uVar7 = FUN_1030_0d00();
    *(undefined2 *)(iVar5 + 8) = (int)uVar7;
    *(undefined2 *)(iVar5 + 10) = (int)((ulong)uVar7 >> 0x10);
  }
  local_8 = (int *)TBitmap_virtual_0c();
  DAT_1070_0bbe = (int **)&stack0xffc6;
  puVar1 = (undefined2 *)((int)*(undefined4 *)local_8 + 0x28);
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*(undefined4 *)local_8 + 0x24);
  (*(code *)*puVar1)();
  piStack_4e = (int *)0x0;
  FUN_1060_0688(local_10,local_e);
  piStack_4e = &local_18;
  FUN_1068_3218(8);
  piStack_4e = (int *)local_8;
  uVar7 = FUN_1040_5a9e();
  piStack_4e = (int *)(int *)*(undefined4 *)((int)uVar7 + 0xf);
  FUN_1040_1656();
  local_21 = param_2;
  if (*(char *)(iVar5 + 0x18) <= param_2) {
    local_21 = '\0';
  }
  piStack_4e = (int *)0x0;
  FUN_1060_0688(local_10,(local_21 + 1) * local_e);
  piStack_4e = (int *)local_20;
  FUN_1068_3218(8);
  uVar3 = (undefined2)((ulong)local_8 >> 0x10);
  if ((param_2 == '\0') || (param_2 == '\x02')) {
    piStack_4e = (int *)*(undefined2 *)(iVar5 + 4);
    puVar9 = local_20;
    uVar10 = *(undefined2 *)(iVar5 + 0x16);
    uVar11 = *(undefined2 *)(iVar5 + 0x14);
    uVar7 = FUN_1040_5a9e((int *)local_8,uVar3);
    FUN_1040_18f5(uVar7,uVar11,uVar10,puVar9);
    uVar3 = FUN_1030_0be0((int)*(undefined4 *)(iVar5 + 8),
                          (int)((ulong)*(undefined4 *)(iVar5 + 8) >> 0x10),0,0,(int *)local_8,
                          local_8._2_2_);
    *(undefined2 *)(iVar5 + param_2 * 2 + 0xc) = uVar3;
    FUN_1030_1570();
    return;
  }
  if (param_2 == '\x03') {
    piStack_4e = (int *)(int *)*(undefined4 *)(iVar5 + 4);
    piStack_4e = (int *)FUN_1040_5a9e();
    puVar9 = local_20;
    uVar7 = FUN_1040_5a9e((int *)local_8,(int)((ulong)local_8 >> 0x10));
    FUN_1040_1ae2(uVar7,puVar9,unaff_SS);
    piStack_4e = (int *)*(undefined2 *)(iVar5 + 0x14);
    uVar3 = FUN_1030_0c18((int)*(undefined4 *)(iVar5 + 8),
                          (int)((ulong)*(undefined4 *)(iVar5 + 8) >> 0x10));
    *(undefined2 *)(iVar5 + 0x12) = uVar3;
    FUN_1030_1570();
    return;
  }
  if (param_2 != '\x01') {
    FUN_1030_1570();
    return;
  }
  if ('\x01' < *(char *)(iVar5 + 0x18)) {
    piStack_4e = (int *)*(undefined2 *)(iVar5 + 4);
    puVar9 = local_20;
    uVar10 = *(undefined2 *)(iVar5 + 0x16);
    uVar11 = *(undefined2 *)(iVar5 + 0x14);
    uVar7 = FUN_1040_5a9e((int *)local_8,uVar3);
    FUN_1040_18f5(uVar7,uVar11,uVar10,puVar9);
    uVar3 = FUN_1030_0be0((int)*(undefined4 *)(iVar5 + 8),
                          (int)((ulong)*(undefined4 *)(iVar5 + 8) >> 0x10),0,0,(int *)local_8,
                          local_8._2_2_);
    *(undefined2 *)(iVar5 + 0xe) = uVar3;
    FUN_1030_1570();
    return;
  }
  piStack_4e = (int *)0x1068;
  puVar8 = (undefined4 *)TBitmap_virtual_0c();
  puVar9 = (undefined4 *)puVar8;
  piStack_4e = (int *)DAT_1070_0bbe;
  puVar1 = (undefined2 *)((int)*puVar8 + 8);
  DAT_1070_0bbe = &piStack_4e;
  local_c = puVar8;
  (*(code *)*puVar1)(0x1040,puVar8,*(undefined2 *)(iVar5 + 4),*(undefined2 *)(iVar5 + 6));
  uVar10 = 0;
  uVar3 = 0;
  uVar7 = FUN_1040_5a9e(puVar8);
  uVar7 = *(undefined4 *)((int)uVar7 + 0xf);
  FUN_1040_1656((int)uVar7,(int)((ulong)uVar7 >> 0x10),uVar3,uVar10);
  puVar1 = (undefined2 *)((int)*puVar8 + 0x28);
  (*(code *)*puVar1)(0x1040,puVar8,local_e);
  cVar2 = FUN_1040_5b83(puVar8);
  if (cVar2 != '\0') {
    uVar10 = 0xff;
    uVar3 = 0xffff;
    uVar7 = FUN_1040_5a9e(puVar8);
    uVar7 = *(undefined4 *)((int)uVar7 + 7);
    FUN_1040_0fdf((int)uVar7,(int)((ulong)uVar7 >> 0x10),uVar3,uVar10);
    FUN_1040_62b5(puVar8,0);
    uVar10 = 0xff;
    uVar3 = 0xffff;
    uVar7 = FUN_1040_5a9e(puVar8);
    uVar7 = *(undefined4 *)((int)uVar7 + 0xf);
    FUN_1040_1656((int)uVar7,(int)((ulong)uVar7 >> 0x10),uVar3,uVar10);
  }
  FUN_1040_62b5(puVar8,1);
  uVar7 = FUN_1040_5a9e((int *)local_8,(int)((ulong)local_8 >> 0x10));
  uVar3 = (undefined2)((ulong)uVar7 >> 0x10);
  iVar4 = (int)uVar7;
  FUN_1040_1656((int)*(undefined4 *)(iVar4 + 0xf),(int)((ulong)*(undefined4 *)(iVar4 + 0xf) >> 0x10)
                ,0xfff0,0xffff);
  FUN_1040_1c74(uVar7,&local_18,unaff_SS);
  FUN_1040_1656((int)*(undefined4 *)(iVar4 + 0xf),(int)((ulong)*(undefined4 *)(iVar4 + 0xf) >> 0x10)
                ,0,0);
  FUN_1040_0fdf((int)*(undefined4 *)(iVar4 + 7),(int)((ulong)*(undefined4 *)(iVar4 + 7) >> 0x10),
                0xffff,0xff);
  *(undefined2 *)(iVar4 + 0x17) = 0x226;
  *(undefined2 *)(iVar4 + 0x19) = 0xbb;
  FUN_1040_1b6d(uVar7,(undefined4 *)local_c,local_c._2_2_,local_16 + 1,local_18 + 1);
  *(undefined2 *)(iVar4 + 0x17) = 0xc6;
  *(undefined2 *)(iVar4 + 0x19) = 0x88;
  FUN_1040_1b6d(uVar7,(undefined4 *)local_c,local_c._2_2_,local_16,local_18);
  FUN_1040_1656((int)*(undefined4 *)(iVar4 + 0xf),(int)((ulong)*(undefined4 *)(iVar4 + 0xf) >> 0x10)
                ,0xffef,0xffff);
  FUN_1040_0fdf((int)*(undefined4 *)(iVar4 + 7),(int)((ulong)*(undefined4 *)(iVar4 + 7) >> 0x10),0,0
               );
  *(undefined2 *)(iVar4 + 0x17) = 0x86;
  *(undefined2 *)(iVar4 + 0x19) = 0xee;
  FUN_1040_1b6d(uVar7,(undefined4 *)local_c,local_c._2_2_,local_16,local_18);
  *(undefined2 *)(iVar4 + 0x17) = 0x20;
  *(undefined2 *)(iVar4 + 0x19) = 0xcc;
  uVar3 = FUN_1030_0be0((int)*(undefined4 *)(iVar5 + 8),
                        (int)((ulong)*(undefined4 *)(iVar5 + 8) >> 0x10),0,0,(int *)local_8,
                        local_8._2_2_);
  DAT_1070_0bbe = (int **)puVar9;
  *(undefined2 *)(iVar5 + 0xe) = uVar3;
  FUN_1068_38a8((undefined4 *)local_c,(int)((ulong)local_c >> 0x10));
  return;
}


