
/* ==== FUN_1010_0c2e @ 1010:0c2e ==== 
 * signature: undefined __cdecl16far FUN_1010_0c2e(undefined4 param_1, int * param_2, undefined2 param_3, int param_4)
 * body: 1010:0c2e-1010:0dfc
 */

void __cdecl16far FUN_1010_0c2e(undefined4 param_1,int *param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  uint *puVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  bool bVar22;
  long lVar23;
  undefined4 uVar24;
  uint local_10;
  uint local_e;
  
  uVar20 = (undefined2)((ulong)param_1 >> 0x10);
  iVar13 = (int)param_1;
  uVar21 = (undefined2)((ulong)*(undefined4 *)(iVar13 + 0x144) >> 0x10);
  iVar14 = (int)*(undefined4 *)(iVar13 + 0x144);
  iVar1 = *(int *)(iVar14 + 0x16);
  uVar21 = *(undefined2 *)(iVar14 + 0x18);
  local_e = 0;
  local_10 = 0;
  lVar9 = 0;
  lVar10 = 0;
  lVar11 = 0;
  iVar14 = param_2[1];
  iVar2 = param_2[2];
  iVar3 = param_2[3];
  iVar4 = param_2[4];
  iVar5 = param_2[5];
  for (iVar16 = *param_2; iVar15 = iVar2, iVar16 <= iVar14; iVar16 = iVar16 + 1) {
    for (; iVar15 <= iVar3; iVar15 = iVar15 + 1) {
      piVar17 = (int *)(iVar16 * 4 + iVar1);
      iVar6 = piVar17[1];
      puVar19 = (uint *)(*piVar17 + (iVar15 * 0x20 + iVar4) * 2);
      for (iVar18 = iVar4; iVar18 <= iVar5; iVar18 = iVar18 + 1) {
        uVar7 = *puVar19;
        if (uVar7 != 0) {
          bVar22 = CARRY2(local_10,uVar7);
          local_10 = local_10 + uVar7;
          local_e = local_e + bVar22;
          uVar12 = iVar16 * 8 + 4;
          lVar23 = FUN_1000_0764(uVar12,(int)uVar12 >> 0xf,uVar7,0);
          lVar9 = lVar23 + lVar9;
          uVar12 = iVar15 * 4 + 2;
          lVar23 = FUN_1000_0764(uVar12,(int)uVar12 >> 0xf,uVar7,0);
          lVar10 = lVar23 + lVar10;
          uVar12 = iVar18 * 8 + 4;
          lVar23 = FUN_1000_0764(uVar12,(int)uVar12 >> 0xf,uVar7,0);
          lVar11 = lVar23 + lVar11;
        }
        puVar19 = puVar19 + 1;
      }
    }
  }
  uVar8 = *(undefined4 *)*(undefined4 *)(iVar13 + 0x4e);
  lVar23 = CONCAT22((int)local_e >> 1,(int)(CONCAT12((local_e & 1) != 0,local_10) >> 1));
  uVar24 = FUN_1000_06ca((uint)(lVar9 + lVar23),(uint)((ulong)(lVar9 + lVar23) >> 0x10),local_10,
                         local_e);
  *(undefined1 *)((int)uVar8 + param_4) = (char)uVar24;
  uVar8 = *(undefined4 *)((int)*(undefined4 *)(iVar13 + 0x4e) + 4);
  uVar24 = FUN_1000_06ca((uint)(lVar10 + lVar23),(uint)((ulong)(lVar10 + lVar23) >> 0x10),local_10,
                         local_e);
  *(undefined1 *)((int)uVar8 + param_4) = (char)uVar24;
  uVar8 = *(undefined4 *)((int)*(undefined4 *)(iVar13 + 0x4e) + 8);
  uVar24 = FUN_1000_06ca((uint)(lVar11 + lVar23),(uint)((ulong)(lVar11 + lVar23) >> 0x10),local_10,
                         local_e);
  *(undefined1 *)((int)uVar8 + param_4) = (char)uVar24;
  return;
}


