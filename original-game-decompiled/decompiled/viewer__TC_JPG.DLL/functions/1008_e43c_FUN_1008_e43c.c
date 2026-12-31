
/* ==== FUN_1008_e43c @ 1008:e43c ==== 
 * signature: uint __cdecl16far FUN_1008_e43c(undefined4 * param_1, int param_2, undefined2 param_3)
 * body: 1008:e43c-1008:e56a
 */

/* WARNING: Removing unreachable block (ram,0x1008e540) */

uint __cdecl16far FUN_1008_e43c(undefined4 *param_1,int param_2,undefined2 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  undefined2 unaff_SS;
  uint local_c;
  uint local_a;
  uint local_8;
  int local_6;
  undefined2 local_4;
  
  iVar3 = *(int *)((int)(undefined4 *)param_1 + 0x46);
  uVar4 = *(uint *)((int)(undefined4 *)param_1 + 0x3a);
  local_a = 1;
  uVar2 = local_a;
  do {
    local_a = uVar2;
    uVar2 = local_a + 1;
    local_4 = 1;
    local_8 = uVar2;
    local_6 = (int)uVar2 >> 0xf;
    for (iVar8 = 1; iVar8 < iVar3; iVar8 = iVar8 + 1) {
      FUN_1000_06a8((uint *)CONCAT22(unaff_SS,&local_8),uVar2,(int)uVar2 >> 0xf);
    }
  } while ((local_6 < (int)uVar4 >> 0xf) || ((local_6 <= (int)uVar4 >> 0xf && (local_8 <= uVar4))));
  if ((int)local_a < 2) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x35;
    *(uint *)((int)*param_1 + 0x16) = local_8;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  local_c = 1;
  for (iVar8 = 0; iVar8 < iVar3; iVar8 = iVar8 + 1) {
    *(uint *)(iVar8 * 2 + param_2) = local_a;
    local_c = local_a * local_c;
  }
  do {
    bVar7 = false;
    for (iVar8 = 0; iVar8 < iVar3; iVar8 = iVar8 + 1) {
      iVar9 = iVar8;
      if (*(int *)((undefined4 *)param_1 + 7) == 2) {
        iVar9 = *(int *)(iVar8 * 2 + 0x434);
      }
      iVar5 = *(int *)(iVar9 * 2 + param_2);
      lVar6 = (long)((int)local_c / iVar5) * (long)(iVar5 + 1);
      if ((int)uVar4 < lVar6) break;
      piVar1 = (int *)(param_2 + iVar9 * 2);
      *piVar1 = *piVar1 + 1;
      bVar7 = true;
      local_c = (uint)lVar6;
    }
    if (!bVar7) {
      return local_c;
    }
  } while( true );
}


