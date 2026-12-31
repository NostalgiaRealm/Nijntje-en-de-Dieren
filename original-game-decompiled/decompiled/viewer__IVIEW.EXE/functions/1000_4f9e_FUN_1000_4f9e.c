
/* ==== FUN_1000_4f9e @ 1000:4f9e ==== 
 * signature: undefined __stdcall16far FUN_1000_4f9e(undefined4 param_1, int param_2, int param_3)
 * body: 1000:4f9e-1000:50a0
 */

void __stdcall16far FUN_1000_4f9e(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  uVar3 = *(undefined2 *)(iVar4 + 0x70);
  uVar10 = *(undefined2 *)(iVar4 + 0x72);
  do {
    *(undefined2 *)(iVar4 + 0x74) = uVar3;
    *(undefined2 *)(iVar4 + 0x76) = uVar10;
    while( true ) {
      if (*(int *)(iVar4 + 0x76) == 0 && *(int *)(iVar4 + 0x74) == 0) {
        uVar3 = *(undefined2 *)(iVar4 + 0x72);
        *(undefined2 *)(iVar4 + 0x74) = *(undefined2 *)(iVar4 + 0x70);
        *(undefined2 *)(iVar4 + 0x76) = uVar3;
        return;
      }
      piVar1 = (int *)*(undefined4 *)(iVar4 + 0x74);
      iVar8 = (int)((ulong)piVar1 >> 0x10);
      piVar5 = (int *)piVar1;
      if ((*piVar1 != param_2) || (piVar5[1] != param_3)) break;
      if (((int *)*(undefined2 *)(iVar4 + 0x70) == piVar5) && (*(int *)(iVar4 + 0x72) == iVar8)) {
        iVar6 = piVar5[7];
        *(int *)(iVar4 + 0x74) = piVar5[6];
        *(int *)(iVar4 + 0x76) = iVar6;
        FUN_1040_2858(CONCAT22(*(undefined2 *)(iVar4 + 0x72),*(undefined2 *)(iVar4 + 0x70)));
        uVar3 = *(undefined2 *)(iVar4 + 0x76);
        *(undefined2 *)(iVar4 + 0x70) = *(undefined2 *)(iVar4 + 0x74);
        *(undefined2 *)(iVar4 + 0x72) = uVar3;
      }
      else {
        uVar10 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0x74) >> 0x10);
        iVar8 = (int)*(undefined4 *)(iVar4 + 0x74);
        uVar3 = *(undefined2 *)(iVar8 + 0xe);
        uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar8 + 8) >> 0x10);
        iVar6 = (int)*(undefined4 *)(iVar8 + 8);
        *(undefined2 *)(iVar6 + 0xc) = *(undefined2 *)(iVar8 + 0xc);
        *(undefined2 *)(iVar6 + 0xe) = uVar3;
        uVar2 = *(undefined4 *)(iVar4 + 0x74);
        uVar10 = (undefined2)((ulong)uVar2 >> 0x10);
        uVar3 = *(undefined2 *)((int)uVar2 + 0xe);
        *(undefined2 *)(iVar4 + 0x74) = *(undefined2 *)((int)uVar2 + 0xc);
        *(undefined2 *)(iVar4 + 0x76) = uVar3;
        FUN_1040_2858(uVar2);
      }
    }
    uVar10 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0x74) >> 0x10);
    iVar8 = (int)*(undefined4 *)(iVar4 + 0x74);
    uVar3 = *(undefined2 *)(iVar8 + 0xc);
    uVar10 = *(undefined2 *)(iVar8 + 0xe);
  } while( true );
}


