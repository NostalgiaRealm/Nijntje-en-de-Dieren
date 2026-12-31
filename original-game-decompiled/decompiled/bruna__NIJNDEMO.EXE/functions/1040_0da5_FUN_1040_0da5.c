
/* ==== FUN_1040_0da5 @ 1040:0da5 ==== 
 * signature: undefined __stdcall16far FUN_1040_0da5(void)
 * body: 1040:0da5-1040:0e07
 */

undefined1 __stdcall16far
FUN_1040_0da5(undefined2 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 unaff_SS;
  undefined1 *puVar1;
  undefined1 local_106 [256];
  int local_6;
  undefined1 local_3;
  
  local_6 = 0;
  while ((*(int *)(local_6 * 8 + 0x31e) != param_4 || (*(int *)(local_6 * 8 + 0x31c) != param_3))) {
    if (local_6 == 0x24) {
      return 0;
    }
    local_6 = local_6 + 1;
  }
  local_3 = 1;
  puVar1 = local_106;
  FUN_1068_0aee(*(undefined2 *)(local_6 * 8 + 800),*(undefined2 *)(local_6 * 8 + 0x322));
  FUN_1068_3373(param_1,(int)param_2,(int)((ulong)param_2 >> 0x10),puVar1,unaff_SS);
  return local_3;
}


