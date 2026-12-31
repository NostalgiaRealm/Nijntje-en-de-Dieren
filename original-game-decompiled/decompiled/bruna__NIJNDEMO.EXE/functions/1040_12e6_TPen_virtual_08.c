
/* ==== TPen_virtual_08 @ 1040:12e6 ==== 
 * signature: undefined __stdcall16far TPen_virtual_08(void)
 * body: 1040:12e6-1040:1343
 */

void __stdcall16far TPen_virtual_08(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 extraout_AH;
  
  cVar1 = FUN_1068_3b7e(0x411,0x1040,(int)param_2,param_2._2_2_);
  if (cVar1 == '\0') {
    TPersistent_virtual_08((undefined2)param_1,param_1._2_2_,(int)param_2,param_2._2_2_);
  }
  else {
    FUN_1040_0c47((int)DAT_1070_147a,(int)((ulong)DAT_1070_147a >> 0x10),
                  *(undefined2 *)((int)param_2 + 0xc),*(undefined2 *)((int)param_2 + 0xe),
                  (undefined2)param_1,param_1._2_2_);
    FUN_1040_1445((undefined2)param_1,param_1._2_2_,
                  CONCAT11(extraout_AH,*(undefined1 *)((int)param_2 + 0x10)));
  }
  return;
}


