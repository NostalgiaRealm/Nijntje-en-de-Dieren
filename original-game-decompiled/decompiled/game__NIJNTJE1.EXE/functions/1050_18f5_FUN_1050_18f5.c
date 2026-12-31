
/* ==== FUN_1050_18f5 @ 1050:18f5 ==== 
 * signature: undefined __stdcall16far FUN_1050_18f5(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int * param_4, undefined4 param_5, int * param_6)
 * body: 1050:18f5-1050:1ac6
 */

void __stdcall16far
FUN_1050_18f5(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int *param_4,long param_5,
             int *param_6)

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
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  
  if (param_5 == 0) {
    FUN_1050_1ade();
    return;
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  (*(code *)*puVar1)();
  puVar8 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  DAT_1078_0c6c = &stack0xffe6;
  puVar1 = (undefined2 *)((int)*puVar8 + 8);
  (*(code *)*puVar1)(0x1050,(undefined4 *)puVar8,(int)((ulong)puVar8 >> 0x10),param_5);
  uVar9 = FUN_1050_5a9e(puVar8);
  FUN_1050_1656(*(undefined4 *)((int)uVar9 + 0xf),param_2,param_3);
  FUN_1050_62b5(puVar8,'\0');
  FUN_1050_62b5(puVar8,'\x01');
  bVar14 = 1;
  puVar10 = (undefined4 *)FUN_1050_5a9e(param_5);
  FUN_1050_21a8(puVar10,bVar14);
  bVar14 = 1;
  puVar10 = (undefined4 *)FUN_1050_5a9e(puVar8);
  FUN_1050_21a8(puVar10,bVar14);
  FUN_1050_21a8(param_1,9);
  uVar6 = (undefined2)((ulong)param_6 >> 0x10);
  piVar4 = (int *)param_6;
  iVar13 = *param_6;
  iVar12 = piVar4[1];
  iVar2 = piVar4[2] - *param_6;
  iVar3 = piVar4[3] - piVar4[1];
  uVar9 = FUN_1050_5a9e(param_5);
  uVar7 = (undefined2)((ulong)param_4 >> 0x10);
  piVar5 = (int *)param_4;
  STRETCHBLT(0x1050,0x20,0xcc,piVar5[3] - piVar5[1],piVar5[2] - *param_4,piVar5[1],*param_4,
             *(undefined2 *)((int)uVar9 + 4),iVar3,iVar2,iVar12,iVar13);
  uVar9 = SETTEXTCOLOR(0x13a0,0,0);
  SETBKCOLOR(0x13a0,0xffff,0xff);
  iVar13 = *param_6;
  iVar12 = piVar4[1];
  iVar2 = piVar4[2] - *param_6;
  iVar3 = piVar4[3] - piVar4[1];
  uVar11 = FUN_1050_5a9e(puVar8);
  STRETCHBLT(0x1050,0x746,0xe2,piVar5[3] - piVar5[1],piVar5[2] - *param_4,piVar5[1],*param_4,
             *(undefined2 *)((int)uVar11 + 4),iVar3,iVar2,iVar12,iVar13);
  SETTEXTCOLOR(0x13a0,uVar9);
  uVar6 = *(undefined2 *)((undefined4 *)param_1 + 1);
  SETBKCOLOR();
  DAT_1078_0c6c = (undefined1 *)uVar6;
  FUN_1070_3953(puVar8);
  return;
}


