
/* ==== FUN_1050_38db @ 1050:38db ==== 
 * signature: undefined __cdecl16far FUN_1050_38db(int param_1, int param_2, undefined4 * param_3)
 * body: 1050:38db-1050:3940
 */

void __cdecl16far FUN_1050_38db(int param_1,int param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  undefined2 unaff_SS;
  char in_stack_00000002;
  int local_6 [2];
  
  FUN_1050_37c8((int *)CONCAT22(unaff_SS,local_6),0,param_1,param_2);
  DAT_1078_0c6c = (undefined4 *)&stack0xffee;
  puVar2 = &stack0xffee;
  if (in_stack_00000002 != '\0') {
    puVar1 = (undefined2 *)((int)*param_3 + 4);
    (*(code *)*puVar1)();
    puVar2 = (undefined1 *)DAT_1078_0c6c;
  }
  DAT_1078_0c6c = (undefined4 *)puVar2;
  puVar1 = (undefined2 *)((int)*param_3 + 4);
  (*(code *)*puVar1)();
  DAT_1078_0c6c = (undefined4 *)param_3;
  FUN_1070_25e6();
  return;
}


