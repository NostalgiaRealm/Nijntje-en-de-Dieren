
/* ==== FUN_1028_0170 @ 1028:0170 ==== 
 * signature: undefined __cdecl16far FUN_1028_0170(undefined4 param_1, undefined4 param_2)
 * body: 1028:0170-1028:049f
 */

void __cdecl16far FUN_1028_0170(undefined4 param_1,undefined4 param_2)

{
  double dVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  int iVar5;
  undefined2 uVar6;
  undefined8 local_2c;
  undefined4 local_10;
  int local_4;
  
  local_4 = 0;
  while( true ) {
    uVar6 = (undefined2)((ulong)param_2 >> 0x10);
    iVar5 = (int)param_2;
    if ((*(double *)(iVar5 + local_4 * 0x10) == DAT_1058_6fe0) || (99 < local_4)) break;
    local_4 = local_4 + 1;
  }
  dVar1 = *(double *)((int)param_1 + 8);
  local_10 = (double *)CONCAT22(uVar6,(double *)(iVar5 + 8));
  pdVar4 = (double *)(iVar5 + local_4 * 0x10);
  do {
    while( true ) {
      pdVar3 = local_10;
      pdVar2 = (double *)local_10;
      local_10._0_2_ = (double *)local_10 + 2;
      local_2c = (double)CONCAT26(*(undefined2 *)((int)pdVar2 + 6),
                                  CONCAT24(*(undefined2 *)((int)pdVar2 + 4),
                                           CONCAT22(*(undefined2 *)((int)pdVar2 + 2),
                                                    *(undefined2 *)pdVar3)));
      if (pdVar4 <= (double *)local_10) {
        return;
      }
      if (local_2c < dVar1) break;
      while( true ) {
        if ((pdVar4 <= (double *)local_10) || (*local_10 < dVar1)) break;
        local_10 = (double *)CONCAT22(local_10._2_2_,(double *)local_10 + 2);
      }
      if (pdVar4 <= (double *)local_10) {
        return;
      }
    }
    while( true ) {
      if ((pdVar4 <= (double *)local_10) || (dVar1 <= *local_10)) break;
      local_10 = (double *)CONCAT22(local_10._2_2_,(double *)local_10 + 2);
    }
  } while ((double *)local_10 < pdVar4);
  return;
}


