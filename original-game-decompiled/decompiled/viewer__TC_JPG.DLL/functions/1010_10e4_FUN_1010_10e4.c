
/* ==== FUN_1010_10e4 @ 1010:10e4 ==== 
 * signature: undefined __cdecl16far FUN_1010_10e4(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined2 param_7, undefined1 * param_8, undefined2 param_9)
 * body: 1010:10e4-1010:1323
 */

void __cdecl16far
FUN_1010_10e4(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
             undefined2 param_7,undefined1 *param_8,undefined2 param_9)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  bool bVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  uint local_232 [256];
  uint local_32;
  undefined1 *local_30;
  undefined2 local_2e;
  int local_2c;
  int local_2a;
  uint *local_28;
  int local_24;
  undefined2 local_1a;
  int local_18;
  uint local_a;
  int local_8;
  uint local_6;
  uint local_4;
  
  iVar10 = 0x7f;
  puVar11 = local_232;
  do {
    *puVar11 = 0xffff;
    puVar11[1] = 0x7fff;
    iVar10 = iVar10 + -1;
    puVar11 = puVar11 + 2;
  } while (-1 < iVar10);
  iVar10 = 0;
  while (iVar10 < param_5) {
    uVar7 = (uint)*(byte *)(param_6 + iVar10);
    puVar1 = (undefined4 *)*(undefined4 *)((int)param_1 + 0x4e);
    uVar12 = (undefined2)((ulong)puVar1 >> 0x10);
    uVar2 = ((undefined4 *)puVar1)[1];
    uVar6 = ((uint)*(byte *)((int)uVar2 + uVar7) - param_3) * -3;
    iVar8 = (int)uVar6 >> 0xf;
    local_32 = uVar7;
    lVar14 = FUN_1000_0764(uVar6,iVar8,uVar6,iVar8);
    uVar3 = (param_2 - (uint)*(byte *)((int)*puVar1 + uVar7)) * 2;
    local_18 = (int)uVar3 >> 0xf;
    lVar15 = FUN_1000_0764(uVar3,local_18,uVar3,local_18);
    uVar2 = ((undefined4 *)puVar1)[2];
    uVar7 = param_4 - (uint)*(byte *)((int)uVar2 + uVar7);
    iVar9 = (int)uVar7 >> 0xf;
    lVar16 = FUN_1000_0764(uVar7,iVar9,uVar7,iVar9);
    lVar16 = lVar15 + lVar14 + lVar16;
    lVar14 = FUN_1000_0764(uVar6 + 6,iVar8 + (uint)(0xfff9 < uVar6),0x18,0);
    iVar9 = iVar9 + (uint)(0xfffb < uVar7);
    uVar7 = FUN_1000_0836();
    local_28 = local_232;
    local_30 = param_8;
    local_2e = param_9;
    local_18 = local_18 + (uint)(0xfff7 < uVar3);
    local_1a = FUN_1000_0836();
    for (local_2a = 3; -1 < local_2a; local_2a = local_2a + -1) {
      local_24 = 7;
      lVar15 = lVar14;
      lVar4 = lVar16;
      do {
        iVar8 = 3;
        local_a = uVar7;
        local_8 = iVar9;
        lVar5 = lVar4;
        while( true ) {
          local_4 = (uint)((ulong)lVar5 >> 0x10);
          local_6 = (uint)lVar5;
          if (iVar8 < 0) break;
          if (((int)local_4 <= (int)local_28[1]) &&
             (((int)local_4 < (int)local_28[1] || (local_6 < *local_28)))) {
            *local_28 = local_6;
            local_28[1] = local_4;
            *local_30 = (undefined1)local_32;
          }
          lVar5 = lVar5 + CONCAT22(local_8,local_a);
          bVar13 = 0xff7f < local_a;
          local_a = local_a + 0x80;
          local_8 = local_8 + (uint)bVar13;
          local_28 = local_28 + 2;
          local_30 = local_30 + 1;
          iVar8 = iVar8 + -1;
        }
        lVar4 = lVar15 + lVar4;
        lVar15 = lVar15 + 0x120;
        local_24 = local_24 + -1;
      } while (-1 < local_24);
      lVar16 = lVar16 + CONCAT22(local_18,local_1a);
      bVar13 = 0xfd < local_1a._1_1_;
      local_1a = CONCAT11(local_1a._1_1_ + 2,(undefined1)local_1a);
      local_18 = local_18 + (uint)bVar13;
    }
    iVar10 = iVar10 + 1;
    local_2c = iVar10;
  }
  return;
}


