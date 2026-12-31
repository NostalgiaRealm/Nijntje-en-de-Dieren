
/* ==== FUN_1038_6848 @ 1038:6848 ==== 
 * signature: undefined __stdcall16far FUN_1038_6848(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1038:6848-1038:688f
 */

void __stdcall16far FUN_1038_6848(int param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  
  FUN_1038_628a(param_1,param_2,CONCAT22(param_4,param_3));
  puVar1 = (undefined4 *)
           FUN_1028_d17c(CONCAT22(param_2,param_1 + 0x48),(undefined2 *)0x0,0,param_3,param_4);
  FUN_1028_d0dc(param_1 + 0x48,param_2,(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10));
  return;
}


