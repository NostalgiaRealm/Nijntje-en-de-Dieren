
/* ==== TfrmStempel_PaintBox1MouseMove @ 1008:1933 ==== 
 * signature: undefined __stdcall16far TfrmStempel_PaintBox1MouseMove(void)
 * body: 1008:1933-1008:1bcd
 */

void __stdcall16far TfrmStempel_PaintBox1MouseMove(undefined4 param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined1 *puVar11;
  undefined2 *puVar12;
  undefined2 uVar13;
  undefined2 local_202;
  undefined2 uStack_200;
  undefined4 uStack_1fe;
  int iStack_1fa;
  undefined1 local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x193e;
  FUN_1068_27e3();
  puVar11 = local_102;
  uVar10 = unaff_SS;
  FUN_1068_06df(param_3,param_3 >> 0xf);
  FUN_1068_33d8(0x192f,0x1068);
  puVar9 = &local_202;
  FUN_1068_06df(param_2,param_2 >> 0xf);
  FUN_1068_33d8(puVar9,unaff_SS);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  FUN_1050_1d8c((int)*(undefined4 *)(iVar4 + 0x1c0),
                (int)((ulong)*(undefined4 *)(iVar4 + 0x1c0) >> 0x10),puVar11,uVar10);
  FUN_1050_2279((int)*(undefined4 *)(iVar4 + 0x1c0),
                (int)((ulong)*(undefined4 *)(iVar4 + 0x1c0) >> 0x10));
  cVar2 = FUN_1020_272a((int)*(undefined4 *)(iVar4 + 0x184),
                        (int)((ulong)*(undefined4 *)(iVar4 + 0x184) >> 0x10));
  if ((cVar2 == '\0') && (DAT_1070_1388 != 0)) {
    uVar13 = 0x1070;
    puVar12 = (undefined2 *)&DAT_1070_12b0;
    uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x180) + 0x8e);
    uVar6 = FUN_1040_41a4((int)uVar6,(int)((ulong)uVar6 >> 0x10));
    uVar7 = FUN_1040_5a9e(uVar6);
    uVar10 = 0x1070;
    puVar9 = (undefined2 *)&DAT_1070_12b0;
    uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a4) + 0x8e);
    uVar6 = FUN_1040_41a4((int)uVar6,(int)((ulong)uVar6 >> 0x10));
    uVar6 = FUN_1040_5a9e(uVar6);
    FUN_1040_1ae2(uVar6,puVar9,uVar10,uVar7,puVar12,uVar13);
    if (((DAT_1070_1388 != 0) &&
        (((uStack_1fe = CONCAT22(uStack_1fe._2_2_,(undefined2)uStack_1fe), 0 < param_3 &&
          (uStack_1fe = CONCAT22(uStack_1fe._2_2_,(undefined2)uStack_1fe), 0 < param_2)) &&
         (uStack_1fe = CONCAT22(uStack_1fe._2_2_,(undefined2)uStack_1fe),
         param_3 <= *(int *)((int)*(undefined4 *)(iVar4 + 0x1c4) + 0x22))))) &&
       (uStack_1fe = CONCAT22(uStack_1fe._2_2_,(undefined2)uStack_1fe),
       param_2 <= *(int *)((int)*(undefined4 *)(iVar4 + 0x1c4) + 0x24))) {
      uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c8) + 0x8e);
      puVar8 = (undefined4 *)FUN_1040_41a4((int)uVar6,(int)((ulong)uVar6 >> 0x10));
      puVar1 = (undefined2 *)((int)*puVar8 + 0x1c);
      iVar3 = (*(code *)*puVar1)(0x1040,puVar8);
      DAT_1070_12b0 = param_3 - iVar3 / 2;
      uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c8) + 0x8e);
      puVar8 = (undefined4 *)FUN_1040_41a4((int)uVar6,(int)((ulong)uVar6 >> 0x10));
      puVar1 = (undefined2 *)((int)*puVar8 + 0x1c);
      iVar3 = (*(code *)*puVar1)(0x1040,puVar8);
      DAT_1070_12b4 = iVar3 / 2 + param_3;
      uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c8) + 0x8e);
      puVar8 = (undefined4 *)FUN_1040_41a4((int)uVar6,(int)((ulong)uVar6 >> 0x10));
      puVar1 = (undefined2 *)((int)*puVar8 + 0x18);
      iVar3 = (*(code *)*puVar1)(0x1040,puVar8);
      DAT_1070_12b2 = param_2 - iVar3 / 2;
      uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c8) + 0x8e);
      puVar8 = (undefined4 *)FUN_1040_41a4((int)uVar6,(int)((ulong)uVar6 >> 0x10));
      puVar1 = (undefined2 *)((int)*puVar8 + 0x18);
      iVar3 = (*(code *)*puVar1)(0x1040,puVar8);
      DAT_1070_12b6 = iVar3 / 2 + param_2;
      uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a4) + 0x8e);
      uVar7 = FUN_1040_41a4((int)uVar6,(int)((ulong)uVar6 >> 0x10));
      uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c8) + 0x8e);
      puVar8 = (undefined4 *)FUN_1040_41a4((int)uVar6,(int)((ulong)uVar6 >> 0x10));
      puVar1 = (undefined2 *)((int)*puVar8 + 0x1c);
      iVar3 = (*(code *)*puVar1)(0x1040,puVar8,uVar7);
      param_3 = param_3 - iVar3 / 2;
      uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c8) + 0x8e);
      puVar8 = (undefined4 *)FUN_1040_41a4((int)uVar6,(int)((ulong)uVar6 >> 0x10));
      puVar1 = (undefined2 *)((int)*puVar8 + 0x18);
      iVar3 = (*(code *)*puVar1)(0x1040,puVar8,param_3);
      iStack_1fa = param_2 - iVar3 / 2;
      uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c8) + 0x8e);
      uStack_1fe._2_2_ = (undefined2)((ulong)uVar6 >> 0x10);
      uStack_1fe._0_2_ = (undefined2)uVar6;
      uStack_200 = 0x1040;
      local_202 = 0x1b8e;
      uStack_1fe = FUN_1040_41a4();
      uStack_200 = 0xff;
      local_202 = 0xffff;
      FUN_1018_32da();
    }
    uVar13 = 0;
    uVar10 = 0;
    uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a4) + 0x8e);
    uVar7 = FUN_1040_41a4((int)uVar6,(int)((ulong)uVar6 >> 0x10));
    uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c4) + 0x8a);
    FUN_1040_1b6d((int)uVar6,(int)((ulong)uVar6 >> 0x10),uVar7,uVar10,uVar13);
  }
  return;
}


