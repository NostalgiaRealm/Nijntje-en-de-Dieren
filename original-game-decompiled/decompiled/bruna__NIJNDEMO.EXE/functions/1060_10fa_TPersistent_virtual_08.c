
/* ==== TPersistent_virtual_08 @ 1060:10fa ==== 
 * signature: undefined __stdcall16far TPersistent_virtual_08(void)
 * body: 1060:10fa-1060:1129
 */

void __stdcall16far TPersistent_virtual_08(undefined4 param_1,undefined4 *param_2)

{
  if ((undefined4 *)param_2 == (undefined4 *)0x0 && param_2._2_2_ == 0) {
    FUN_1060_112e((int)param_1,(int)((ulong)param_1 >> 0x10),0,0);
  }
  else {
    (*(code *)*(undefined2 *)(undefined2 *)*param_2)();
  }
  return;
}


