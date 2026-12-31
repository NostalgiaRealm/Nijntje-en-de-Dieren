
/* ==== TBrush_Destroy @ 1040:153c ==== 
 * signature: undefined __stdcall16far TBrush_Destroy(void)
 * body: 1040:153c-1040:1563
 */

void __stdcall16far TBrush_Destroy(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1040_0b21((int)DAT_1070_147e,(int)((ulong)DAT_1070_147e >> 0x10),
                *(undefined2 *)((int)param_1 + 0xc),*(undefined2 *)((int)param_1 + 0xe));
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


