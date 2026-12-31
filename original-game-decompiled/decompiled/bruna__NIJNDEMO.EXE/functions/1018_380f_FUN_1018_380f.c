
/* ==== FUN_1018_380f @ 1018:380f ==== 
 * signature: undefined __stdcall16far FUN_1018_380f(void)
 * body: 1018:380f-1018:387c
 */

undefined4 __stdcall16far FUN_1018_380f(uint *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  byte *pbVar8;
  uint *puVar9;
  int iVar10;
  bool bVar11;
  
  iVar10 = (int)((ulong)param_2 >> 0x10);
  iVar7 = (int)param_2;
  do {
    iVar7 = (uint)*(byte *)(iVar7 + 1) + iVar7;
    iVar4 = *(int *)((uint)*(byte *)(iVar7 + 0xc) + iVar7 + 2 + 0xb);
    if (iVar4 != 0) {
      iVar2 = (uint)*(byte *)(iVar7 + 0xc) + iVar7 + 2 + 0xd;
      do {
        uVar5 = *(uint *)(iVar2 + 0x18) & 0xdfff;
        if (uVar5 == (*param_1 & 0xdfff)) {
          pbVar8 = (byte *)(iVar2 + 0x18);
          puVar9 = (uint *)param_1;
          uVar3 = *param_1 & 0xff;
          do {
            pbVar8 = pbVar8 + 1;
            puVar9 = (uint *)((int)puVar9 + 1);
            bVar6 = *pbVar8 ^ (byte)*puVar9;
            uVar5 = CONCAT11(bVar6,(char)uVar5) & 0xdfff;
            bVar11 = (bVar6 & 0xdf) == 0;
            if (!bVar11) break;
            uVar3 = uVar3 - 1;
            bVar11 = uVar3 == 0;
          } while (!bVar11);
          if (bVar11) goto LAB_1018_3878;
        }
        iVar2 = (uVar5 & 0xff) + iVar2 + 0x19;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    puVar1 = (undefined4 *)(iVar7 + 6);
    iVar10 = (int)((ulong)*puVar1 >> 0x10);
    iVar7 = (int)*puVar1;
  } while (iVar10 != 0 || iVar7 != 0);
  iVar2 = 0;
  iVar10 = 0;
LAB_1018_3878:
  return CONCAT22(iVar10,iVar2);
}


