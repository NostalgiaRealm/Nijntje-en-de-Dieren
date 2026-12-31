
/* ==== FUN_1040_367e @ 1040:367e ==== 
 * signature: undefined __stdcall16near FUN_1040_367e(void)
 * body: 1040:367e-1040:36c9
 */

void FUN_1040_367e(undefined2 param_1,undefined2 *param_2,int *param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  undefined1 local_2a [14];
  int local_1c;
  undefined2 local_16;
  undefined2 local_14;
  
  FUN_1040_356a(param_1,local_2a,unaff_SS,param_4);
  if (local_1c == 0x18) {
    *param_3 = 0x28;
  }
  else {
    *param_3 = (1 << ((byte)local_1c & 0x1f)) * 4 + 0x28;
  }
  *param_2 = local_16;
  ((undefined2 *)param_2)[1] = local_14;
  return;
}


