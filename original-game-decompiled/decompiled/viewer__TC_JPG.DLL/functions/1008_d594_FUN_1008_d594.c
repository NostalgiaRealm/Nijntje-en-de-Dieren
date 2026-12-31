
/* ==== FUN_1008_d594 @ 1008:d594 ==== 
 * signature: undefined __cdecl16far FUN_1008_d594(undefined4 * param_1, undefined2 param_2)
 * body: 1008:d594-1008:d8ed
 */

/* WARNING: Removing unreachable block (ram,0x1008d76a) */
/* WARNING: Removing unreachable block (ram,0x1008d6e5) */
/* WARNING: Removing unreachable block (ram,0x1008d84d) */
/* WARNING: Removing unreachable block (ram,0x1008d6ad) */

void __cdecl16far FUN_1008_d594(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint local_e;
  uint local_c;
  int local_a;
  
  iVar2 = *(int *)(param_1 + 1);
  uVar3 = *(undefined2 *)((int)param_1 + 6);
  lVar13 = 0;
  lVar14 = 0;
  iVar10 = *(int *)(iVar2 + 0x42);
  piVar4 = (int *)*(undefined2 *)(iVar2 + 0x40);
  while (iVar10 != 0 || piVar4 != (int *)0x0) {
    if (piVar4[1] == 0 && *piVar4 == 0) {
      uVar9 = piVar4[3];
      lVar12 = FUN_1000_0764(uVar9,0,piVar4[4],0);
      lVar13 = lVar12 + lVar13;
      lVar12 = FUN_1000_0764(piVar4[2],0,uVar9,0);
      lVar14 = lVar12 + lVar14;
    }
    piVar1 = piVar4 + 0xc;
    iVar10 = piVar4[0xd];
    piVar4 = (int *)*piVar1;
  }
  uVar9 = *(uint *)(iVar2 + 0x46);
  piVar4 = (int *)*(undefined2 *)(iVar2 + 0x44);
  while( true ) {
    local_c = (uint)((ulong)lVar13 >> 0x10);
    local_e = (uint)lVar13;
    if (uVar9 == 0 && piVar4 == (int *)0x0) break;
    if (piVar4[1] == 0 && *piVar4 == 0) {
      uVar6 = piVar4[3];
      lVar12 = FUN_1000_0764(uVar6,0,piVar4[4],0);
      uVar8 = (undefined2)((ulong)lVar12 >> 0x10);
      uVar5 = FUN_1000_0836();
      lVar13 = lVar13 + CONCAT22(uVar8,uVar5);
      lVar12 = FUN_1000_0764(piVar4[2],0,uVar6,0);
      uVar8 = (undefined2)((ulong)lVar12 >> 0x10);
      uVar5 = FUN_1000_0836();
      lVar14 = lVar14 + CONCAT22(uVar8,uVar5);
    }
    piVar1 = piVar4 + 0xc;
    uVar9 = piVar4[0xd];
    piVar4 = (int *)*piVar1;
  }
  if (0 < lVar13) {
    uVar6 = FUN_1008_e404();
    if (CONCAT22(uVar9,uVar6) < lVar14) {
      lVar13 = FUN_1000_06ca(uVar6,uVar9,local_e,local_c);
      if (((int)((ulong)lVar13 >> 0x10) == 0 || lVar13 < 0) && ((lVar13 < 0 || ((int)lVar13 == 0))))
      {
        lVar13 = 1;
      }
    }
    else {
      lVar13 = 1000000000;
    }
    iVar10 = *(int *)(iVar2 + 0x42);
    piVar4 = (int *)*(undefined2 *)(iVar2 + 0x40);
    while (local_a = (int)lVar13, iVar10 != 0 || piVar4 != (int *)0x0) {
      if (piVar4[1] == 0 && *piVar4 == 0) {
        lVar14 = FUN_1000_06ca(piVar4[2] - 1,-(uint)(piVar4[2] == 0),piVar4[4],0);
        iVar11 = (int)((ulong)(lVar14 + 1) >> 0x10);
        if (lVar13 < lVar14 + 1) {
          piVar4[5] = piVar4[4] * local_a;
          iVar11 = (int)((ulong)(uint)piVar4[2] * (ulong)(uint)piVar4[3] >> 0x10);
          FUN_1008_e410(param_1,param_2);
          piVar4[0xb] = 1;
        }
        else {
          piVar4[5] = piVar4[2];
        }
        iVar7 = FUN_1008_d228(param_1,param_2,1,piVar4[3],piVar4[5]);
        *piVar4 = iVar7;
        piVar4[1] = iVar11;
        piVar4[6] = *(int *)(iVar2 + 0x4c);
        piVar4[7] = 0;
        piVar4[8] = 0;
        piVar4[10] = 0;
      }
      piVar1 = piVar4 + 0xc;
      iVar10 = piVar4[0xd];
      piVar4 = (int *)*piVar1;
    }
    iVar10 = *(int *)(iVar2 + 0x46);
    piVar4 = (int *)*(undefined2 *)(iVar2 + 0x44);
    while (iVar10 != 0 || piVar4 != (int *)0x0) {
      if (piVar4[1] == 0 && *piVar4 == 0) {
        lVar14 = FUN_1000_06ca(piVar4[2] - 1,-(uint)(piVar4[2] == 0),piVar4[4],0);
        iVar11 = (int)((ulong)(lVar14 + 1) >> 0x10);
        if (lVar13 < lVar14 + 1) {
          piVar4[5] = piVar4[4] * local_a;
          iVar11 = (int)((ulong)(uint)piVar4[2] * (ulong)(uint)piVar4[3] >> 0x10);
          FUN_1000_0836();
          FUN_1008_e410(param_1,param_2);
          piVar4[0xb] = 1;
        }
        else {
          piVar4[5] = piVar4[2];
        }
        iVar7 = FUN_1008_d326(param_1,param_2,1,piVar4[3],piVar4[5]);
        *piVar4 = iVar7;
        piVar4[1] = iVar11;
        piVar4[6] = *(int *)(iVar2 + 0x4c);
        piVar4[7] = 0;
        piVar4[8] = 0;
        piVar4[10] = 0;
      }
      piVar1 = piVar4 + 0xc;
      iVar10 = piVar4[0xd];
      piVar4 = (int *)*piVar1;
    }
  }
  return;
}


