
/* ==== TfrmStempel_PaintBox1MouseMove @ 1000:31b2 ==== 
 * signature: undefined __stdcall16far TfrmStempel_PaintBox1MouseMove(undefined4 param_1, int param_2, int param_3)
 * body: 1000:31b2-1000:345f
 */

void __stdcall16far TfrmStempel_PaintBox1MouseMove(undefined4 param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  byte *pbVar10;
  byte *pbVar11;
  int *piVar12;
  undefined2 in_stack_0000fe08;
  undefined4 in_stack_0000fe0a;
  byte local_102 [252];
  undefined4 *local_6;
  
  _local_6 = CONCAT22(unaff_CS,0x31bd);
  FUN_1070_288e();
  if (DAT_1078_0e3c == '\0') {
    pbVar11 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1070_0734(param_3,param_3 >> 0xf,pbVar11);
    FUN_1070_3483((byte *)0x107031ae,pbVar11);
    pbVar10 = (byte *)CONCAT22(unaff_SS,&stack0xfdfe);
    FUN_1070_0734(param_2,param_2 >> 0xf,pbVar10);
    FUN_1070_3483(pbVar10,pbVar11);
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    iVar4 = (int)param_1;
    FUN_1058_1d8c((undefined4 *)*(undefined4 *)(iVar4 + 0x1c4),pbVar11);
    FUN_1058_2279((undefined4 *)*(undefined4 *)(iVar4 + 0x1c4));
    cVar2 = FUN_1020_3f96(*(undefined4 *)(iVar4 + 0x188));
    if ((cVar2 == '\0') && (DAT_1078_0e3a != 0)) {
      piVar12 = &DAT_1078_0d12;
      uVar6 = FUN_1050_41a4(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x184) + 0x8e));
      puVar7 = (undefined4 *)FUN_1050_5a9e(uVar6);
      piVar9 = &DAT_1078_0d12;
      uVar6 = FUN_1050_41a4(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a8) + 0x8e));
      puVar8 = (undefined4 *)FUN_1050_5a9e(uVar6);
      FUN_1050_1ae2(puVar8,piVar9,puVar7,piVar12);
      if (((DAT_1078_0e3a != 0) &&
          (((0 < param_3 && (0 < param_2)) &&
           (param_3 <= *(int *)((int)*(undefined4 *)(iVar4 + 0x180) + 0x22))))) &&
         (param_2 <= *(int *)((int)*(undefined4 *)(iVar4 + 0x180) + 0x24))) {
        puVar7 = (undefined4 *)
                 FUN_1050_41a4(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c8) + 0x8e));
        puVar1 = (undefined2 *)((int)*puVar7 + 0x1c);
        iVar3 = (*(code *)*puVar1)();
        DAT_1078_0d12 = param_3 - iVar3 / 2;
        puVar7 = (undefined4 *)
                 FUN_1050_41a4(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c8) + 0x8e));
        puVar1 = (undefined2 *)((int)*puVar7 + 0x1c);
        iVar3 = (*(code *)*puVar1)();
        DAT_1078_0d16 = iVar3 / 2 + param_3;
        puVar7 = (undefined4 *)
                 FUN_1050_41a4(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c8) + 0x8e));
        puVar1 = (undefined2 *)((int)*puVar7 + 0x18);
        iVar3 = (*(code *)*puVar1)();
        DAT_1078_0d14 = param_2 - iVar3 / 2;
        puVar7 = (undefined4 *)
                 FUN_1050_41a4(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c8) + 0x8e));
        puVar1 = (undefined2 *)((int)*puVar7 + 0x18);
        iVar3 = (*(code *)*puVar1)();
        DAT_1078_0d18 = iVar3 / 2 + param_2;
        uVar6 = FUN_1050_41a4(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a8) + 0x8e));
        puVar8 = (undefined4 *)
                 FUN_1050_41a4(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c8) + 0x8e));
        puVar1 = (undefined2 *)((int)*puVar8 + 0x1c);
        iVar3 = (*(code *)*puVar1)(0x1050,(undefined4 *)puVar8,(int)((ulong)puVar8 >> 0x10),uVar6,
                                   puVar7);
        iVar3 = param_3 - iVar3 / 2;
        puVar7 = (undefined4 *)
                 FUN_1050_41a4(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c8) + 0x8e));
        puVar1 = (undefined2 *)((int)*puVar7 + 0x18);
        iVar3 = (*(code *)*puVar1)(0x1050,(undefined4 *)puVar7,(int)((ulong)puVar7 >> 0x10),iVar3);
        iVar3 = param_2 - iVar3 / 2;
        puVar7 = (undefined4 *)
                 FUN_1050_41a4(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c8) + 0x8e));
        FUN_1028_332f(0xffff,0xff,puVar7,iVar3,in_stack_0000fe08,in_stack_0000fe0a);
      }
      puVar7 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x180) + 0x8a);
      local_6 = (undefined4 *)puVar7;
      uVar6 = 0;
      puVar8 = (undefined4 *)
               FUN_1050_41a4(*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a8) + 0x8e));
      FUN_1050_1b6d((undefined4 *)CONCAT22((int)((ulong)puVar7 >> 0x10),local_6),puVar8,(int)uVar6,
                    (int)((ulong)uVar6 >> 0x10));
    }
  }
  return;
}


