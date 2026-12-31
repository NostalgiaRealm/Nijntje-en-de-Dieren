
/* ==== FUN_1000_2df0 @ 1000:2df0 ==== 
 * signature: undefined __stdcall16far FUN_1000_2df0(void)
 * body: 1000:2df0-1000:2e88
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_2df0(void)

{
  int unaff_SS;
  undefined4 uVar1;
  undefined2 local_34;
  undefined2 local_32 [20];
  long local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  DAT_1058_7478 = 0;
  DAT_1058_7476 = 0;
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))();
  }
  local_34 = (undefined2)((ulong)uVar1 >> 0x10);
  local_6 = (undefined2)uVar1;
  local_4 = local_34;
  local_a = FUN_1030_6c1c(local_6,local_34,(undefined2 *)0x0);
  uVar1 = CONCAT22(DAT_1058_7478,DAT_1058_7476);
  if (local_a != 0) {
    uVar1 = FUN_1030_5906(local_a);
  }
  DAT_1058_7478 = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1058_7476 = (undefined2)uVar1;
  FUN_1028_6d84((undefined2 *)CONCAT22(unaff_SS,local_32),0,0);
  FUN_1028_afb0((undefined2 *)CONCAT22(unaff_SS,local_32));
  FUN_1028_add4(local_32,unaff_SS);
  return;
}


