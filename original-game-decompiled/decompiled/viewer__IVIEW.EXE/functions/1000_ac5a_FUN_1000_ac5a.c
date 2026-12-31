
/* ==== FUN_1000_ac5a @ 1000:ac5a ==== 
 * signature: undefined __stdcall16far FUN_1000_ac5a(undefined4 param_1, uint param_2, int param_3, undefined4 param_4)
 * body: 1000:ac5a-1000:ad68
 */

void __stdcall16far FUN_1000_ac5a(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  bool bVar15;
  uint local_6;
  int local_4;
  
  local_6 = param_2;
  local_4 = param_3;
  do {
    uVar11 = (undefined2)((ulong)param_4 >> 0x10);
    iVar7 = (int)param_4;
    if ((*(int *)(iVar7 + 6) < local_4) ||
       ((*(int *)(iVar7 + 6) <= local_4 && (*(uint *)(iVar7 + 4) <= local_6)))) {
      return;
    }
    uVar12 = (undefined2)((ulong)param_1 >> 0x10);
    iVar8 = (int)param_1;
    if (((*(int *)(iVar8 + 0x254) == 0) && (*(int *)(iVar8 + 0x256) == 0)) &&
       (DAT_1058_747c != 0 || DAT_1058_747a != 0)) {
      uVar13 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0xc) >> 0x10);
      iVar9 = (int)*(undefined4 *)(iVar7 + 0xc);
      if ((*(int *)(iVar9 + local_6 * 4) == DAT_1058_747a) &&
         (*(int *)(iVar9 + local_6 * 4 + 2) == DAT_1058_747c)) {
        return;
      }
    }
    uVar13 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0xc) >> 0x10);
    iVar9 = (int)*(undefined4 *)(iVar7 + 0xc);
    iVar10 = local_6 * 4;
    if (*(int *)(iVar9 + iVar10 + 2) != 0 || *(int *)(iVar9 + iVar10) != 0) {
      if (*(int *)(iVar8 + 0x254) == 0) {
        uVar14 = (undefined2)((ulong)*(undefined4 *)(iVar9 + iVar10) >> 0x10);
        iVar9 = (int)*(undefined4 *)(iVar9 + iVar10);
        uVar5 = *(uint *)(iVar9 + 0xe);
        uVar4 = uVar5 - *(uint *)(iVar8 + 0x24);
        uVar1 = *(uint *)(iVar8 + 0x240);
        uVar6 = uVar4 + uVar1;
        uVar2 = *(uint *)(iVar8 + 0x24c);
        iVar9 = ((*(int *)(iVar9 + 0x10) - *(int *)(iVar8 + 0x26)) -
                (uint)(uVar5 < *(uint *)(iVar8 + 0x24))) + ((int)uVar1 >> 0xf) +
                (uint)CARRY2(uVar4,uVar1) + ((int)uVar2 >> 0xf) + (uint)CARRY2(uVar6,uVar2);
        uVar5 = *(int *)(iVar8 + 0x250) + 500;
        iVar8 = (int)uVar5 >> 0xf;
        if (iVar8 <= iVar9) {
          if (iVar8 < iVar9) {
            return;
          }
          if (uVar5 < uVar6 + uVar2) {
            return;
          }
        }
      }
      puVar3 = (undefined2 *)
               ((int)*(undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar7 + 0xc) + local_6 * 4)
               + 0x2c);
      (*(code *)*puVar3)();
    }
    bVar15 = 0xfffe < local_6;
    local_6 = local_6 + 1;
    local_4 = local_4 + (uint)bVar15;
  } while( true );
}


