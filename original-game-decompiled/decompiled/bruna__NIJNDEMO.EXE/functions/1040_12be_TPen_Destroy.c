
/* ==== TPen_Destroy @ 1040:12be ==== 
 * signature: undefined __stdcall16far TPen_Destroy(void)
 * body: 1040:12be-1040:12e5
 */

void __stdcall16far TPen_Destroy(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1040_0b21((int)DAT_1070_147a,(int)((ulong)DAT_1070_147a >> 0x10),
                *(undefined2 *)((int)param_1 + 0xc),*(undefined2 *)((int)param_1 + 0xe));
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


