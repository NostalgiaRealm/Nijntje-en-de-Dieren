
/* ==== FUN_1000_50ee @ 1000:50ee ==== 
 * signature: undefined __stdcall16far FUN_1000_50ee(undefined2 param_1, undefined2 param_2)
 * body: 1000:50ee-1000:5131
 */

void __stdcall16far FUN_1000_50ee(undefined2 param_1,undefined2 param_2)

{
  int unaff_SS;
  undefined4 uVar1;
  undefined2 local_2e [22];
  
  DAT_1058_7478 = 0;
  DAT_1058_7476 = 0;
  uVar1 = FUN_1030_5906(CONCAT22(param_2,param_1));
  DAT_1058_7478 = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1058_7476 = (undefined2)uVar1;
  FUN_1020_7518((undefined2 *)CONCAT22(unaff_SS,local_2e),0,0);
  FUN_1028_afb0((undefined2 *)CONCAT22(unaff_SS,local_2e));
  FUN_1028_add4(local_2e,unaff_SS);
  return;
}


