
/* ==== FUN_1058_5952 @ 1058:5952 ==== 
 * signature: undefined __stdcall16far FUN_1058_5952(void)
 * body: 1058:5952-1058:5994
 */

undefined2 __stdcall16far FUN_1058_5952(undefined4 *param_1)

{
  undefined2 *puVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined4 in_stack_0000000e;
  undefined1 *puVar2;
  undefined1 local_106 [258];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1070;
  puVar2 = local_106;
  FUN_1068_0aee((int)in_stack_0000000e + 0x12,(int)((ulong)in_stack_0000000e >> 0x10));
  puVar1 = (undefined2 *)((int)*param_1 + 0x24);
  (*(code *)*puVar1)(0x1068,(undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),puVar2);
  return 1;
}


