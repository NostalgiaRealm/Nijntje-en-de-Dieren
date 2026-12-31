
/* ==== FUN_1038_1d5a @ 1038:1d5a ==== 
 * signature: int __stdcall16far FUN_1038_1d5a(undefined4 param_1, char param_2)
 * body: 1038:1d5a-1038:2202
 */

int __stdcall16far FUN_1038_1d5a(undefined4 param_1,char param_2)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  int *piVar15;
  undefined1 *puVar16;
  undefined2 uVar17;
  int *piVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 local_2a [4];
  undefined4 local_26;
  char local_21;
  int local_20 [4];
  int local_18;
  int local_16;
  int local_10;
  int local_e;
  undefined4 *local_c;
  undefined4 local_8;
  int local_4;
  
  iVar3 = (int)param_1;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_2 == '\x02') && (*(char *)(iVar3 + 0x18) < '\x03')) {
    param_2 = '\0';
  }
  local_4 = *(int *)(iVar3 + param_2 * 2 + 0xc);
  if (local_4 != -1) {
    iVar3 = FUN_1038_2245();
    return iVar3;
  }
  puVar8 = (undefined4 *)*(undefined4 *)(iVar3 + 4);
  puVar1 = (undefined2 *)((int)*puVar8 + 0x1c);
  local_e = (*(code *)*puVar1)();
  local_e = local_e / (int)(undefined4 *)puVar8;
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 4) + 0x18);
  local_10 = (*(code *)*puVar1)();
  if (*(int *)(iVar3 + 8) == 0 && *(int *)(iVar3 + 10) == 0) {
    if ((int)DAT_1078_1674 == 0 && DAT_1078_1674._2_2_ == 0) {
      DAT_1078_1674 = FUN_1038_1921(&UNK_1038_14e1,'\x01');
    }
    uVar7 = FUN_1038_199e(DAT_1078_1674,local_10,local_e);
    *(undefined2 *)(iVar3 + 8) = (int)uVar7;
    *(undefined2 *)(iVar3 + 10) = (int)((ulong)uVar7 >> 0x10);
  }
  local_8 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  DAT_1078_0c6c = (undefined4 *)&stack0xffc6;
  puVar1 = (undefined2 *)((int)*local_8 + 0x28);
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*local_8 + 0x24);
  (*(code *)*puVar1)();
  puVar16 = local_2a;
  uVar19 = (undefined1)unaff_SS;
  uVar20 = (undefined1)((uint)unaff_SS >> 8);
  uVar10 = uVar19;
  uVar11 = uVar20;
  FUN_1068_0688(local_10,local_e,0,0,(undefined2 *)CONCAT13(uVar20,CONCAT12(uVar19,puVar16)));
  FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,&local_18),
                (undefined1 *)CONCAT13(uVar11,CONCAT12(uVar10,puVar16)));
  uVar10 = 0xff;
  uVar11 = 0xff;
  uVar17 = 0xfff0;
  uVar7 = FUN_1050_5a9e(local_8);
  FUN_1050_1656(*(undefined4 *)((int)uVar7 + 0xf),uVar17,CONCAT11(uVar11,uVar10));
  local_21 = param_2;
  if (*(char *)(iVar3 + 0x18) <= param_2) {
    local_21 = '\0';
  }
  puVar16 = local_2a;
  uVar10 = uVar19;
  uVar11 = uVar20;
  FUN_1068_0688(local_10,(local_21 + 1) * local_e,0,local_21 * local_e,
                (undefined2 *)CONCAT13(uVar20,CONCAT12(uVar19,puVar16)));
  FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_20),
                (undefined1 *)CONCAT13(uVar11,CONCAT12(uVar10,puVar16)));
  if ((param_2 == '\0') || (param_2 == '\x02')) {
    piVar18 = &local_18;
    uVar17 = *(undefined2 *)(iVar3 + 6);
    uVar12 = *(undefined2 *)(iVar3 + 4);
    piVar15 = (int *)CONCAT22(unaff_SS,local_20);
    uVar14 = *(undefined2 *)(iVar3 + 0x16);
    uVar13 = *(undefined2 *)(iVar3 + 0x14);
    puVar8 = (undefined4 *)FUN_1050_5a9e(local_8);
    FUN_1050_18f5(puVar8,uVar13,uVar14,piVar15,CONCAT22(uVar17,uVar12),
                  (int *)CONCAT13(uVar20,CONCAT12(uVar19,piVar18)));
    iVar4 = FUN_1038_187e(*(undefined4 *)(iVar3 + 8),(undefined4 *)0x0,0,(undefined4 *)local_8,
                          local_8._2_2_);
    *(int *)(iVar3 + param_2 * 2 + 0xc) = iVar4;
    iVar3 = FUN_1038_220e();
    return iVar3;
  }
  if (param_2 == '\x03') {
    piVar18 = &local_18;
    puVar8 = (undefined4 *)FUN_1050_5a9e(*(undefined4 *)(iVar3 + 4));
    piVar15 = (int *)CONCAT22(unaff_SS,local_20);
    puVar9 = (undefined4 *)FUN_1050_5a9e(local_8);
    FUN_1050_1ae2(puVar9,piVar15,puVar8,(int *)CONCAT13(uVar20,CONCAT12(uVar19,piVar18)));
    iVar4 = FUN_1038_18b6(*(undefined4 *)(iVar3 + 8),*(undefined2 *)(iVar3 + 0x14),
                          *(undefined2 *)(iVar3 + 0x16),(undefined4 *)local_8,local_8._2_2_);
    *(int *)(iVar3 + 0x12) = iVar4;
    iVar3 = FUN_1038_220e();
    return iVar3;
  }
  if (param_2 != '\x01') {
    iVar3 = FUN_1038_220e();
    return iVar3;
  }
  if ('\x01' < *(char *)(iVar3 + 0x18)) {
    piVar18 = &local_18;
    uVar17 = *(undefined2 *)(iVar3 + 6);
    uVar12 = *(undefined2 *)(iVar3 + 4);
    piVar15 = (int *)CONCAT22(unaff_SS,local_20);
    uVar14 = *(undefined2 *)(iVar3 + 0x16);
    uVar13 = *(undefined2 *)(iVar3 + 0x14);
    puVar8 = (undefined4 *)FUN_1050_5a9e(local_8);
    FUN_1050_18f5(puVar8,uVar13,uVar14,piVar15,CONCAT22(uVar17,uVar12),
                  (int *)CONCAT13(uVar20,CONCAT12(uVar19,piVar18)));
    iVar4 = FUN_1038_187e(*(undefined4 *)(iVar3 + 8),(undefined4 *)0x0,0,(undefined4 *)local_8,
                          local_8._2_2_);
    *(int *)(iVar3 + 0xe) = iVar4;
    iVar3 = FUN_1038_220e();
    return iVar3;
  }
  local_26 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  DAT_1078_0c6c = (undefined4 *)&stack0xffb2;
  puVar1 = (undefined2 *)((int)*local_26 + 8);
  local_c = local_26;
  (*(code *)*puVar1)(0x1050,(undefined4 *)local_26,(int)((ulong)local_26 >> 0x10),
                     *(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 6));
  uVar12 = 0;
  uVar17 = 0;
  uVar7 = FUN_1050_5a9e(local_26);
  FUN_1050_1656(*(undefined4 *)((int)uVar7 + 0xf),uVar17,uVar12);
  puVar5 = (undefined4 *)local_26;
  puVar1 = (undefined2 *)((int)*local_26 + 0x28);
  (*(code *)*puVar1)(0x50,puVar5,(int)((ulong)local_26 >> 0x10),local_e);
  cVar2 = FUN_1050_5b83(local_26);
  if (cVar2 != '\0') {
    uVar10 = 0xff;
    uVar11 = 0;
    iVar4 = -1;
    uVar7 = FUN_1050_5a9e(local_26);
    FUN_1050_0fdf(*(undefined4 *)((int)uVar7 + 7),iVar4,CONCAT11(uVar11,uVar10));
    FUN_1050_62b5(local_26,'\0');
    uVar10 = 0xff;
    uVar11 = 0;
    uVar17 = 0xffff;
    uVar7 = FUN_1050_5a9e(local_26);
    FUN_1050_1656(*(undefined4 *)((int)uVar7 + 0xf),uVar17,CONCAT11(uVar11,uVar10));
  }
  FUN_1050_62b5(local_26,'\x01');
  local_26 = (undefined4 *)FUN_1050_5a9e(local_8);
  FUN_1050_1656(*(undefined4 *)((int)(undefined4 *)local_26 + 0xf),0xfff0,0xffff);
  FUN_1050_1c74(local_26,CONCAT13(uVar20,CONCAT12(uVar19,&local_18)));
  FUN_1050_1656(*(undefined4 *)((int)(undefined4 *)local_26 + 0xf),0,0);
  FUN_1050_0fdf(*(undefined4 *)((int)(undefined4 *)local_26 + 7),-1,0xff);
  *(undefined2 *)((int)(undefined4 *)local_26 + 0x17) = 0x226;
  *(undefined2 *)((int)(undefined4 *)local_26 + 0x19) = 0xbb;
  FUN_1050_1b6d(local_26,local_c,local_16 + 1,local_18 + 1);
  *(undefined2 *)((int)(undefined4 *)local_26 + 0x17) = 0xc6;
  *(undefined2 *)((int)(undefined4 *)local_26 + 0x19) = 0x88;
  FUN_1050_1b6d(local_26,local_c,local_16,local_18);
  FUN_1050_1656(*(undefined4 *)((int)(undefined4 *)local_26 + 0xf),0xffef,0xffff);
  FUN_1050_0fdf(*(undefined4 *)((int)(undefined4 *)local_26 + 7),0,0);
  *(undefined2 *)((int)(undefined4 *)local_26 + 0x17) = 0x86;
  *(undefined2 *)((int)(undefined4 *)local_26 + 0x19) = 0xee;
  FUN_1050_1b6d(local_26,local_c,local_16,local_18);
  *(undefined2 *)((int)(undefined4 *)local_26 + 0x17) = 0x20;
  *(undefined2 *)((int)(undefined4 *)local_26 + 0x19) = 0xcc;
  iVar4 = FUN_1038_187e(*(undefined4 *)(iVar3 + 8),(undefined4 *)0x0,0,(undefined4 *)local_8,
                        local_8._2_2_);
  DAT_1078_0c6c = puVar5;
  *(int *)(iVar3 + 0xe) = iVar4;
  iVar3 = FUN_1070_3953(local_c);
  return iVar3;
}


