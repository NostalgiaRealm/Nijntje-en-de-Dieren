
/* ==== FUN_1008_e95e @ 1008:e95e ==== 
 * signature: undefined __cdecl16far FUN_1008_e95e(undefined4 param_1)
 * body: 1008:e95e-1008:ea15
 */

void __cdecl16far FUN_1008_e95e(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  int local_e;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  iVar1 = *(int *)(iVar5 + 0x144);
  iVar2 = *(int *)(iVar5 + 0x146);
  iVar8 = 0;
  iVar4 = iVar2;
  do {
    if (*(int *)(iVar5 + 0x46) <= iVar8) {
      return;
    }
    iVar3 = *(int *)(iVar1 + 0x1c + iVar8 * 2);
    local_e = 0;
    for (iVar7 = 0; iVar7 < iVar8; iVar7 = iVar7 + 1) {
      if (*(int *)(iVar1 + 0x1c + iVar7 * 2) == iVar3) {
        piVar6 = (int *)(iVar1 + 0x26 + iVar7 * 4);
        iVar7 = *piVar6;
        iVar4 = piVar6[1];
        local_e = iVar4;
        goto LAB_1008_e9cf;
      }
    }
    iVar7 = 0;
LAB_1008_e9cf:
    if (local_e == 0 && iVar7 == 0) {
      iVar7 = FUN_1008_e8ca(iVar5,uVar9,iVar3);
      local_e = iVar4;
    }
    *(int *)(iVar1 + iVar8 * 4 + 0x26) = iVar7;
    *(int *)(iVar1 + iVar8 * 4 + 0x28) = local_e;
    iVar8 = iVar8 + 1;
  } while( true );
}


