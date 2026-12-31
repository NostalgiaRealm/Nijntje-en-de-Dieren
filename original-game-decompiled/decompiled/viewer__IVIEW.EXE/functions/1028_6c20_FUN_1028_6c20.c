
/* ==== FUN_1028_6c20 @ 1028:6c20 ==== 
 * signature: undefined __stdcall16far FUN_1028_6c20(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1028:6c20-1028:6cdd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1028_6c20(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    local_6 = 0;
  }
  else {
    local_6 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))();
  }
  GETWINDOWRECT(unaff_CS,&local_e,unaff_SS);
  if ((local_a < local_e + DAT_1058_5f84 + 0x14) || (local_8 < local_c + DAT_1058_5f84 + 0x14)) {
    DAT_1058_5f84 = 0;
  }
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  *(int *)(iVar1 + 0x10) = DAT_1058_5f84;
  *(int *)(iVar1 + 0xe) = DAT_1058_5f84;
  *(int *)(iVar1 + 0xc) = (local_a - local_e) - DAT_1058_5f84;
  *(int *)(iVar1 + 10) = (local_8 - local_c) - DAT_1058_5f84;
  DAT_1058_5f84 = DAT_1058_5f84 + 10;
  FUN_1030_6e62(param_1,param_2,param_3);
  return;
}


