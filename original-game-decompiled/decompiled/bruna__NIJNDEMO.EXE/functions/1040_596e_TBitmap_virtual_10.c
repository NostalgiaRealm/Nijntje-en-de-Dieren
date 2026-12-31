
/* ==== TBitmap_virtual_10 @ 1040:596e ==== 
 * signature: undefined __stdcall16far TBitmap_virtual_10(void)
 * body: 1040:596e-1040:5a19
 */

void __stdcall16far TBitmap_virtual_10(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined2 uVar14;
  
  uVar14 = 0xf;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  uVar11 = FUN_1040_5a9e(iVar6,uVar8);
  FUN_1040_21a8(uVar11,uVar14);
  cVar3 = FUN_1040_5b83(iVar6,uVar8);
  iVar7 = (int)param_3;
  uVar14 = (undefined2)((ulong)param_3 >> 0x10);
  if (cVar3 == '\0') {
    FUN_1040_20b8(iVar7,uVar14);
    SETSTRETCHBLTMODE(0x1040,3);
  }
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  piVar1 = (int *)param_2;
  uVar10 = (undefined2)((ulong)*(undefined4 *)(iVar6 + 0xe) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar6 + 0xe);
  FUN_1040_20b8(iVar7,uVar14);
  iVar13 = *param_2;
  iVar12 = piVar1[1];
  iVar4 = piVar1[2] - *param_2;
  iVar5 = piVar1[3] - piVar1[1];
  uVar11 = FUN_1040_5a9e(iVar6,uVar8);
  STRETCHBLT(0x1040,*(undefined2 *)(iVar7 + 0x17),*(undefined2 *)(iVar7 + 0x19),
             *(undefined2 *)(iVar2 + 0x10),*(undefined2 *)(iVar2 + 0xe),0,0,
             *(undefined2 *)((int)uVar11 + 4),iVar5,iVar4,iVar12,iVar13);
  return;
}


