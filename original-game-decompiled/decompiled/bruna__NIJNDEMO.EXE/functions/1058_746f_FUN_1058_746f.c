
/* ==== FUN_1058_746f @ 1058:746f ==== 
 * signature: undefined __stdcall16far FUN_1058_746f(void)
 * body: 1058:746f-1058:775c
 */

void __stdcall16far FUN_1058_746f(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined4 uVar12;
  undefined4 uVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined1 local_432 [256];
  char local_332 [248];
  undefined1 local_23a [8];
  int local_232;
  int iStack_230;
  undefined1 local_22e [256];
  undefined1 local_12e [4];
  int local_12a;
  int local_128;
  char local_125;
  char local_124 [256];
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  int local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if ((*(char *)(iVar5 + 0x47) != '\0') &&
     (*(int *)(iVar5 + 0x35) != 0 || *(int *)(iVar5 + 0x37) != 0)) {
    local_24 = *(undefined2 *)(iVar5 + 0x35);
    local_22 = *(undefined2 *)(iVar5 + 0x37);
    puVar3 = (undefined4 *)*(undefined4 *)(iVar5 + 0x35);
    uVar9 = (undefined2)((ulong)puVar3 >> 0x10);
    puVar6 = (undefined4 *)puVar3;
    puVar2 = (undefined2 *)((int)*puVar3 + 0x30);
    uVar12 = (*(code *)*puVar2)();
    local_20 = (undefined2)uVar12;
    local_1e = (int)((ulong)uVar12 >> 0x10) +
               *(int *)((int)*(undefined4 *)(iVar5 + 0x35) + 0x24) + 6;
    local_1c = FUN_1058_5acf((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10));
    local_1a = *(undefined2 *)(iVar5 + 0x31);
    local_18 = *(undefined2 *)(iVar5 + 0x33);
    puVar15 = local_23a;
    uVar10 = unaff_SS;
    FUN_1050_1803((int)*(undefined4 *)(iVar5 + 0x35),
                  (int)((ulong)*(undefined4 *)(iVar5 + 0x35) >> 0x10));
    uVar11 = 0x1068;
    FUN_1068_3218(8,&local_16,unaff_SS,puVar15,uVar10);
    puVar3 = (undefined4 *)*(undefined4 *)(iVar5 + 0x35);
    puVar2 = (undefined2 *)((int)*puVar3 + 0x30);
    local_6 = (*(code *)*puVar2)(0x1068,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),puVar6,
                                 uVar9);
    uVar10 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x35) >> 0x10);
    iVar7 = (int)*(undefined4 *)(iVar5 + 0x35);
    if (*(int *)(iVar7 + 0x1a) == 0 && *(int *)(iVar7 + 0x1c) == 0) {
      uVar11 = 0x1060;
      uVar13 = FUN_1060_066e(0,0);
      uVar12 = local_6;
    }
    else {
      puVar3 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x35) + 0x1a);
      puVar2 = (undefined2 *)((int)*puVar3 + 0x30);
      uVar13 = (*(code *)*puVar2)(0x1068,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
      uVar12 = local_6;
    }
    local_a._2_2_ = (int)((ulong)uVar13 >> 0x10);
    local_a._0_2_ = (int)uVar13;
    local_6._2_2_ = (int)((ulong)uVar12 >> 0x10);
    local_6._0_2_ = (int)uVar12;
    iVar7 = (int)local_a - (int)local_6;
    iVar4 = local_a._2_2_ - local_6._2_2_;
    local_a = uVar13;
    local_6 = uVar12;
    OFFSETRECT(uVar11,iVar4,iVar7,&local_16);
    local_e = FUN_1050_1a06((int)*(undefined4 *)(iVar5 + 0x35),
                            (int)((ulong)*(undefined4 *)(iVar5 + 0x35) >> 0x10),param_2,param_3);
    iStack_230 = *(int *)(iVar5 + 0x37);
    local_232 = *(int *)(iVar5 + 0x35);
    while( true ) {
      uVar10 = 0x1050;
      FUN_1050_1fe5(local_232,iStack_230);
      if ((local_332[0] != '\0') ||
         (*(int *)(local_232 + 0x1a) == 0 && *(int *)(local_232 + 0x1c) == 0)) break;
      piVar1 = (int *)(local_232 + 0x1a);
      iStack_230 = *(int *)(local_232 + 0x1c);
      local_232 = *piVar1;
    }
    if (local_232 == 0 && iStack_230 == 0) {
      local_124[0] = '\0';
    }
    else {
      puVar15 = local_432;
      pcVar14 = local_332;
      uVar10 = unaff_SS;
      uVar9 = unaff_SS;
      FUN_1050_1fe5(local_232,iStack_230);
      FUN_1050_0cae(pcVar14,uVar10);
      uVar10 = 0x1068;
      FUN_1068_3373(0xff,local_124,unaff_SS,puVar15,uVar9);
    }
    local_125 = '\x01';
    if (*(int *)(iVar5 + 0x9f) != 0) {
      (*(code *)*(undefined2 *)(iVar5 + 0x9d))
                (uVar10,*(undefined2 *)(iVar5 + 0xa1),*(undefined2 *)(iVar5 + 0xa3),&local_24);
    }
    if ((local_125 == '\0') || (local_124[0] == '\0')) {
      if (local_125 == '\0') {
        *(undefined1 *)(iVar5 + 0x30) = 0;
      }
    }
    else {
      puVar15 = local_23a;
      uVar10 = unaff_SS;
      FUN_1060_06ae(0,local_1c,0,0);
      FUN_1068_3218(8,local_12e,unaff_SS,puVar15,uVar10);
      uVar12 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x43) + 0xd8);
      FUN_1040_20b8((int)uVar12,(int)((ulong)uVar12 >> 0x10));
      uVar12 = FUN_1068_09cc(local_124,unaff_SS,local_22e,unaff_SS);
      DRAWTEXT(0x1068,0xc10,local_12e,unaff_SS,0xffff,uVar12);
      OFFSETRECT(0x1340,local_1e,local_20,local_12e);
      local_12a = local_12a + 6;
      local_128 = local_128 + 2;
      uVar12 = FUN_1050_19d4((int)*(undefined4 *)(iVar5 + 0x35),
                             (int)((ulong)*(undefined4 *)(iVar5 + 0x35) >> 0x10),local_16,local_14);
      *(undefined2 *)(iVar5 + 0x39) = (int)uVar12;
      *(undefined2 *)(iVar5 + 0x3b) = (int)((ulong)uVar12 >> 0x10);
      uVar12 = FUN_1050_19d4((int)*(undefined4 *)(iVar5 + 0x35),
                             (int)((ulong)*(undefined4 *)(iVar5 + 0x35) >> 0x10),local_12,local_10);
      *(undefined2 *)(iVar5 + 0x3d) = (int)uVar12;
      *(undefined2 *)(iVar5 + 0x3f) = (int)((ulong)uVar12 >> 0x10);
      FUN_1050_1ed5((int)*(undefined4 *)(iVar5 + 0x43),
                    (int)((ulong)*(undefined4 *)(iVar5 + 0x43) >> 0x10),local_1a,local_18);
      puVar3 = (undefined4 *)*(undefined4 *)(iVar5 + 0x43);
      puVar2 = (undefined2 *)((int)*puVar3 + 0x80);
      (*(code *)*puVar2)(0x1050,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),local_124);
      *(undefined1 *)(iVar5 + 0x30) = 1;
    }
    FUN_1058_77be(iVar5,uVar8);
  }
  return;
}


