
/* ==== FUN_1010_350e @ 1010:350e ==== 
 * signature: undefined __cdecl16far FUN_1010_350e(undefined4 * param_1, undefined2 param_2, uint param_3, uint param_4, uint param_5)
 * body: 1010:350e-1010:35dc
 */

void __cdecl16far
FUN_1010_350e(undefined4 *param_1,undefined2 param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined2 uVar11;
  
  piVar8 = (int *)*(undefined4 *)((int)param_1 + 0x4e);
  uVar11 = (undefined2)((ulong)piVar8 >> 0x10);
  piVar9 = (int *)piVar8;
  iVar1 = *piVar8;
  iVar2 = piVar9[1];
  iVar3 = piVar9[2];
  iVar4 = piVar9[3];
  iVar5 = piVar9[4];
  iVar6 = piVar9[5];
  iVar7 = *(int *)(param_1 + 0x13);
  iVar10 = 0;
  while( true ) {
    if (iVar7 <= iVar10) {
      if (0xff < iVar7) {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x36;
        *(undefined2 *)((int)*param_1 + 0x16) = 0x100;
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
      }
      *(undefined1 *)(iVar1 + iVar7) = (undefined1)param_3;
      *(undefined1 *)(iVar3 + iVar7) = (undefined1)param_4;
      *(undefined1 *)(iVar5 + iVar7) = (undefined1)param_5;
      *(int *)(param_1 + 0x13) = *(int *)(param_1 + 0x13) + 1;
      return;
    }
    if (((*(byte *)(iVar1 + iVar10) == param_3) && (*(byte *)(iVar10 + iVar3) == param_4)) &&
       (*(byte *)(iVar10 + iVar5) == param_5)) break;
    iVar10 = iVar10 + 1;
  }
  return;
}


