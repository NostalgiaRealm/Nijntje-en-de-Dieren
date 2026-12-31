
/* ==== FUN_1040_38db @ 1040:38db ==== 
 * signature: undefined __cdecl16far FUN_1040_38db(void)
 * body: 1040:38db-1040:3940
 */

void __cdecl16far FUN_1040_38db(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char in_stack_00000002;
  undefined2 local_6 [2];
  
  uVar4 = FUN_1040_37c8(local_6);
  DAT_1070_0bbe = (undefined4 *)&stack0xffee;
  puVar2 = &stack0xffee;
  if (in_stack_00000002 != '\0') {
    puVar1 = (undefined2 *)((int)*param_3 + 4);
    (*(code *)*puVar1)();
    puVar2 = (undefined1 *)DAT_1070_0bbe;
  }
  DAT_1070_0bbe = (undefined4 *)puVar2;
  puVar1 = (undefined2 *)((int)*param_3 + 4);
  puVar3 = (undefined4 *)param_3;
  (*(code *)*puVar1)();
  DAT_1070_0bbe = puVar3;
  FUN_1068_253b(local_6[0],uVar4);
  return;
}


