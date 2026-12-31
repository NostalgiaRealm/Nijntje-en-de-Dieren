
/* ==== FUN_1028_14a0 @ 1028:14a0 ==== 
 * signature: undefined __stdcall16far FUN_1028_14a0(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 1028:14a0-1028:1585;1028:1592-1028:1604
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1028_14a0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int local_6;
  int local_4;
  
  local_4 = 0;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((char *)*(int *)(iVar2 + 8) == (char *)s_align_1058_270b + 4) goto LAB_1028_15a1;
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  switch(*(undefined2 *)(iVar2 + 8)) {
  case 0:
    if ((DAT_1058_6fe8 < *(float *)(iVar2 + 4)) || (*(float *)(iVar2 + 4) < _DAT_1058_6fec))
    goto code_r0x102814c2;
    iVar1 = FUN_1040_6878();
    iVar1 = *(int *)(iVar1 * 2 + 0x541e);
    break;
  case 1:
    local_6 = FUN_1040_6878();
    local_6 = local_6 + *(int *)((int)param_3 + 0x222);
    if (local_6 < 8) {
      if (local_6 < 0) {
        local_6 = 0;
      }
    }
    else {
      local_6 = 6;
    }
    iVar1 = *(int *)(local_6 * 2 + 0x5420);
    break;
  case 2:
    goto LAB_1028_1534;
  case 3:
LAB_1028_1534:
    local_4 = FUN_1040_6878();
    local_4 = local_4 * *param_2;
    goto switchD_1028_1581_default;
  case 4:
  case 5:
code_r0x102814c2:
    iVar1 = FUN_1040_6878();
    break;
  default:
    goto switchD_1028_1581_default;
  }
  local_4 = (iVar1 * *(int *)((int)param_3 + 0x242)) / -0x48;
switchD_1028_1581_default:
  if (local_4 < 0) {
    *param_2 = local_4;
  }
LAB_1028_15a1:
  if ((char *)*(int *)(iVar2 + 0x1e) != (char *)s_align_1058_270b + 4) {
    ((int *)param_2)[4] = *(int *)(iVar2 + 0x1e);
  }
  if (*(int *)(iVar2 + 0xc) != 0 || *(int *)(iVar2 + 10) != 0) {
    FUN_1040_2c52((char *)CONCAT22(param_2._2_2_,(int *)param_2 + 9),
                  (char *)CONCAT22(*(undefined2 *)(iVar2 + 0xc),(char *)*(undefined2 *)(iVar2 + 10))
                 );
  }
  if (*(int *)(iVar2 + 0x20) == 0) {
    *(undefined1 *)((int *)param_2 + 5) = 0;
  }
  else if (*(int *)(iVar2 + 0x20) == 1) {
    *(undefined1 *)((int *)param_2 + 5) = 1;
  }
  return;
}


