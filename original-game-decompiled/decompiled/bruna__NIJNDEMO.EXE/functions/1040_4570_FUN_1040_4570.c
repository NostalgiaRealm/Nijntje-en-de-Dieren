
/* ==== FUN_1040_4570 @ 1040:4570 ==== 
 * signature: undefined __stdcall16far FUN_1040_4570(void)
 * body: 1040:4570-1040:45a0;1040:45a3-1040:45c0
 */

undefined1 __stdcall16far FUN_1040_4570(undefined2 param_1,undefined2 param_2,int param_3)

{
  int *piVar1;
  int local_8;
  int iStack_6;
  
  local_8 = DAT_1070_0692;
  iStack_6 = DAT_1070_0694;
  while( true ) {
    if (local_8 == 0 && iStack_6 == 0) {
      return 0;
    }
    if (param_3 == *(int *)(local_8 + 4)) break;
    piVar1 = (int *)(local_8 + 6);
    iStack_6 = *(int *)(local_8 + 8);
    local_8 = *piVar1;
  }
  return 1;
}


