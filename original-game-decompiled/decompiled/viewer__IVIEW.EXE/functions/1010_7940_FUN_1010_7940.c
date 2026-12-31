
/* ==== FUN_1010_7940 @ 1010:7940 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_7940(undefined4 param_1, int * param_2, int * param_3, uint param_4, int param_5, int param_6, undefined2 param_7, int param_8, undefined4 param_9)
 * body: 1010:7940-1010:7b73
 */

undefined2 __stdcall16far
FUN_1010_7940(undefined4 param_1,int *param_2,int *param_3,uint param_4,int param_5,int param_6,
             undefined2 param_7,int param_8,undefined4 param_9)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  bool bVar11;
  undefined4 uVar12;
  long lVar13;
  long lVar14;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_c;
  undefined2 local_a;
  int local_8;
  uint local_6;
  int local_4;
  
  local_c = param_8;
  local_a = param_7;
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    iVar9 = (int)((ulong)param_1 >> 0x10);
    iVar8 = (int)param_1;
    if ((*(int *)(iVar8 + 0x66) < local_4) ||
       ((*(int *)(iVar8 + 0x66) <= local_4 && (*(uint *)(iVar8 + 100) <= local_6)))) break;
    lVar13 = FUN_1040_5224(local_6,local_4,0xe,0);
    piVar4 = (int *)((int)lVar13 + *(int *)(iVar8 + 0x68));
    uVar1 = *(undefined2 *)(iVar8 + 0x6a);
    uVar2 = piVar4[1];
    uVar10 = (undefined2)((ulong)param_9 >> 0x10);
    uVar3 = *(uint *)((int)param_9 + 0x24c);
    uVar5 = (uVar3 + uVar2) - param_4;
    uVar7 = ((((int)uVar3 >> 0xf) + piVar4[2] + (uint)CARRY2(uVar3,uVar2)) - param_5) -
            (uint)(uVar3 + uVar2 < param_4);
    if (((int)uVar7 < 1) &&
       (((((int)uVar7 < 0 || (uVar5 < 32000)) && (-2 < (int)uVar7)) &&
        ((uVar7 < 0x8000 || (0x8300 < uVar5)))))) {
      local_20 = (*piVar4 + *(int *)((int)param_9 + 0x24a)) - param_6;
      local_1e = (uVar3 + uVar2) - param_4;
      local_1a = local_1e + *(int *)(iVar8 + 0x5c);
      local_1c = local_20 + piVar4[3];
      local_18 = local_20;
      local_16 = local_1e;
      iVar6 = FUN_1028_0632((int *)CONCAT22(unaff_SS,&local_c),(int *)CONCAT22(unaff_SS,&local_20));
      if (iVar6 != 0) {
        iVar6 = *(int *)(iVar8 + 0x66) - (uint)(*(int *)(iVar8 + 100) == 0);
        if ((iVar6 < local_4) || ((iVar6 <= local_4 && (*(int *)(iVar8 + 100) - 1U <= local_6)))) {
          lVar13 = FUN_1040_5224(local_6,local_4,0xe,0);
          local_8 = *(int *)(iVar8 + 0x58) - *(int *)((int)lVar13 + *(int *)(iVar8 + 0x68) + 10);
        }
        else {
          lVar13 = FUN_1040_5224(local_6 + 1,local_4 + (uint)(0xfffe < local_6),0xe,0);
          lVar14 = FUN_1040_5224(local_6,local_4,0xe,0);
          local_8 = *(int *)((int)lVar13 + *(int *)(iVar8 + 0x68) + 10) -
                    *(int *)((int)lVar14 + *(int *)(iVar8 + 0x68) + 10);
        }
        *param_3 = iVar8;
        ((int *)param_3)[1] = iVar9;
        lVar13 = FUN_1040_5224(local_6,local_4,0xe,0);
        iVar6 = (int)lVar13 + *(int *)(iVar8 + 0x68);
        uVar1 = *(undefined2 *)(iVar8 + 0x6a);
        lVar13 = (long)(local_c - local_18) * (long)local_8;
        uVar12 = FUN_1040_518a((uint)lVar13,(uint)((ulong)lVar13 >> 0x10),*(uint *)(iVar6 + 6),
                               (int)*(uint *)(iVar6 + 6) >> 0xf);
        uVar2 = *(uint *)(iVar6 + 10);
        iVar8 = *(int *)(iVar6 + 0xc);
        *param_2 = (uint)uVar12 + *(uint *)(iVar6 + 10);
        ((int *)param_2)[1] =
             (int)((ulong)uVar12 >> 0x10) + iVar8 + (uint)CARRY2((uint)uVar12,uVar2);
        return 1;
      }
    }
    bVar11 = 0xfffe < local_6;
    local_6 = local_6 + 1;
    local_4 = local_4 + (uint)bVar11;
  }
  return 0;
}


