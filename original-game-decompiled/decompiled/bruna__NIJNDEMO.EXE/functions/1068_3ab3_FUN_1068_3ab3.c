
/* ==== FUN_1068_3ab3 @ 1068:3ab3 ==== 
 * signature: undefined __stdcall16far FUN_1068_3ab3(void)
 * body: 1068:3ab3-1068:3b02
 */

void __stdcall16far FUN_1068_3ab3(undefined4 param_1,int param_2,int param_3,byte *param_4)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  
  iVar10 = (int)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  do {
    piVar8 = (int *)*(int *)(iVar7 + -0x1c);
    if (piVar8 != (int *)0x0) {
      iVar5 = *piVar8;
      piVar8 = piVar8 + 1;
      do {
        if ((param_2 == *piVar8) && (param_3 == piVar8[1])) {
          pbVar9 = (byte *)param_4;
          pbVar3 = (byte *)((int)piVar8 + 5);
          bVar4 = *(byte *)(piVar8 + 2);
          *param_4 = bVar4;
          for (uVar6 = (uint)bVar4; pbVar9 = pbVar9 + 1, uVar6 != 0; uVar6 = uVar6 - 1) {
            pbVar2 = pbVar3;
            pbVar3 = pbVar3 + 1;
            *pbVar9 = *pbVar2;
          }
          return;
        }
        piVar8 = (int *)((int)piVar8 + *(byte *)(piVar8 + 2) + 5);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    puVar1 = (undefined4 *)(iVar7 + -0x14);
    iVar10 = (int)((ulong)*puVar1 >> 0x10);
    iVar7 = (int)*puVar1;
    if (iVar10 == 0 && iVar7 == 0) {
      *param_4 = 0;
      return;
    }
  } while( true );
}


