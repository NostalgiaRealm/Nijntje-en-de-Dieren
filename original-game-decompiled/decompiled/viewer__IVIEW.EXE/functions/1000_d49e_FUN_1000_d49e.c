
/* ==== FUN_1000_d49e @ 1000:d49e ==== 
 * signature: undefined4 __stdcall16far FUN_1000_d49e(undefined4 param_1, int param_2, uint param_3, int param_4)
 * body: 1000:d49e-1000:d61e
 */

undefined4 __stdcall16far FUN_1000_d49e(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  bool bVar11;
  uint local_6;
  int local_4;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  iVar1 = *(int *)(iVar7 + 0x1c);
  uVar2 = *(undefined2 *)(iVar7 + 0x1e);
  if ((*(int *)(iVar1 + 0x6a) != 0 || *(int *)(iVar1 + 0x68) != 0) &&
     (uVar10 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x68) >> 0x10),
     iVar8 = (int)*(undefined4 *)(iVar1 + 0x68),
     *(int *)(iVar8 + 6) != 0 || *(int *)(iVar8 + 4) != 0)) {
    if (param_2 == 0) {
      local_6 = param_3;
      for (local_4 = param_4; -1 < local_4; local_4 = local_4 - (uint)bVar11) {
        uVar5 = *(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x68) + 0xc);
        uVar5 = *(undefined4 *)((int)uVar5 + local_6 * 4);
        uVar10 = (undefined2)((ulong)uVar5 >> 0x10);
        iVar8 = (int)uVar5;
        uVar3 = *(uint *)(iVar8 + 0xe);
        uVar6 = (*(int *)(iVar8 + 0x10) - *(int *)(iVar7 + 0x26)) -
                (uint)(uVar3 < *(uint *)(iVar7 + 0x24));
        if (((0x7fff < uVar6) && (((int)uVar6 < -1 || (uVar3 - *(uint *)(iVar7 + 0x24) < 0xfe0c))))
           && ((uVar5 = *(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x68) + 0xc),
               puVar4 = (undefined2 *)
                        ((int)*(undefined4 *)*(undefined4 *)((int)uVar5 + local_6 * 4) + 0x28),
               iVar8 = (*(code *)*puVar4)(), iVar8 == 0 || (local_4 == 0 && local_6 == 0))))
        goto LAB_1000_d619;
        bVar11 = local_6 == 0;
        local_6 = local_6 - 1;
      }
    }
    else {
      local_6 = param_3;
      local_4 = param_4;
      while( true ) {
        uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x68) >> 0x10);
        iVar8 = (int)*(undefined4 *)(iVar1 + 0x68);
        iVar7 = *(int *)(iVar8 + 6);
        if ((iVar7 < local_4) || ((iVar7 <= local_4 && (*(uint *)(iVar8 + 4) <= local_6)))) break;
        uVar5 = *(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x68) + 0xc);
        puVar4 = (undefined2 *)
                 ((int)*(undefined4 *)*(undefined4 *)((int)uVar5 + local_6 * 4) + 0x28);
        iVar7 = (*(code *)*puVar4)();
        if (iVar7 != 0) goto LAB_1000_d619;
        bVar11 = 0xfffe < local_6;
        local_6 = local_6 + 1;
        local_4 = local_4 + (uint)bVar11;
      }
    }
  }
  local_6 = 0;
  local_4 = 0;
LAB_1000_d619:
  return CONCAT22(local_4,local_6);
}


