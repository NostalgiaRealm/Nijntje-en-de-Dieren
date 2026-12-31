
/* ==== FUN_1040_18f5 @ 1040:18f5 ==== 
 * signature: undefined __stdcall16far FUN_1040_18f5(void)
 * body: 1040:18f5-1040:1ac6
 */

void __stdcall16far
FUN_1040_18f5(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int *param_4,
             undefined4 param_5,int *param_6)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined2 uVar14;
  
  if ((int)param_5 == 0 && param_5._2_2_ == 0) {
    FUN_1040_1ade();
    return;
  }
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  (*(code *)*puVar1)();
  puVar8 = (undefined4 *)TBitmap_virtual_0c();
  DAT_1070_0bbe = &stack0xffe6;
  puVar1 = (undefined2 *)((int)*puVar8 + 8);
  (*(code *)*puVar1)(0x1040,puVar8,(int)param_5,param_5._2_2_);
  uVar9 = FUN_1040_5a9e(puVar8);
  uVar9 = *(undefined4 *)((int)uVar9 + 0xf);
  FUN_1040_1656((int)uVar9,(int)((ulong)uVar9 >> 0x10),param_2,param_3);
  FUN_1040_62b5(puVar8,0);
  FUN_1040_62b5(puVar8,1);
  uVar14 = 1;
  uVar9 = FUN_1040_5a9e((int)param_5,param_5._2_2_);
  FUN_1040_21a8(uVar9,uVar14);
  uVar14 = 1;
  uVar9 = FUN_1040_5a9e(puVar8);
  FUN_1040_21a8(uVar9,uVar14);
  FUN_1040_21a8((undefined4 *)param_1,uVar6,9);
  uVar14 = (undefined2)((ulong)param_6 >> 0x10);
  piVar4 = (int *)param_6;
  iVar13 = *param_6;
  iVar12 = piVar4[1];
  iVar2 = piVar4[2] - *param_6;
  iVar3 = piVar4[3] - piVar4[1];
  uVar9 = FUN_1040_5a9e((int)param_5,param_5._2_2_);
  uVar7 = (undefined2)((ulong)param_4 >> 0x10);
  piVar5 = (int *)param_4;
  STRETCHBLT(0x1040,0x20,0xcc,piVar5[3] - piVar5[1],piVar5[2] - *param_4,piVar5[1],*param_4,
             *(undefined2 *)((int)uVar9 + 4),iVar3,iVar2,iVar12,iVar13);
  uVar9 = SETTEXTCOLOR(0x1340,0,0);
  uVar10 = SETBKCOLOR(0x1340,0xffff,0xff);
  iVar13 = *param_6;
  iVar12 = piVar4[1];
  iVar2 = piVar4[2] - *param_6;
  iVar3 = piVar4[3] - piVar4[1];
  uVar11 = FUN_1040_5a9e(puVar8);
  STRETCHBLT(0x1040,0x746,0xe2,piVar5[3] - piVar5[1],piVar5[2] - *param_4,piVar5[1],*param_4,
             *(undefined2 *)((int)uVar11 + 4),iVar3,iVar2,iVar12,iVar13);
  SETTEXTCOLOR(0x1340,uVar9);
  uVar6 = *(undefined2 *)((undefined4 *)param_1 + 1);
  SETBKCOLOR(0x1340,uVar10);
  DAT_1070_0bbe = (undefined1 *)uVar6;
  FUN_1068_38a8(puVar8);
  return;
}


