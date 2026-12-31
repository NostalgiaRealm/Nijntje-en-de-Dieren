
/* ==== TBrush_virtual_08 @ 1040:1564 ==== 
 * signature: undefined __stdcall16far TBrush_virtual_08(void)
 * body: 1040:1564-1040:15af
 */

void __stdcall16far TBrush_virtual_08(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_1068_3b7e(0x4d4,0x1040,(int)param_2,param_2._2_2_);
  if (cVar1 == '\0') {
    TPersistent_virtual_08((undefined2)param_1,param_1._2_2_,(int)param_2,param_2._2_2_);
  }
  else {
    FUN_1040_0c47((int)DAT_1070_147e,(int)((ulong)DAT_1070_147e >> 0x10),
                  *(undefined2 *)((int)param_2 + 0xc),*(undefined2 *)((int)param_2 + 0xe),
                  (undefined2)param_1,param_1._2_2_);
  }
  return;
}


