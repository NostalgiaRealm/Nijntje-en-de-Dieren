
/* ==== FUN_1000_c848 @ 1000:c848 ==== 
 * signature: undefined __stdcall16far FUN_1000_c848(undefined2 param_1, undefined2 param_2)
 * body: 1000:c848-1000:c87e
 */

void __stdcall16far FUN_1000_c848(undefined2 param_1,undefined2 param_2)

{
  int unaff_SS;
  undefined2 local_2e [22];
  
  DAT_1058_7476 = param_1;
  DAT_1058_7478 = param_2;
  FUN_1020_7518((undefined2 *)CONCAT22(unaff_SS,local_2e),0,0);
  FUN_1028_afb0((undefined2 *)CONCAT22(unaff_SS,local_2e));
  FUN_1028_add4(local_2e,unaff_SS);
  return;
}


