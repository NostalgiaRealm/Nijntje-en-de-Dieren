
/* ==== TFont_Destroy @ 1040:0eec ==== 
 * signature: undefined __stdcall16far TFont_Destroy(void)
 * body: 1040:0eec-1040:0f13
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far TFont_Destroy(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1040_0b21((int)_DAT_1070_1476,(int)((ulong)_DAT_1070_1476 >> 0x10),
                *(undefined2 *)((int)param_1 + 0xc),*(undefined2 *)((int)param_1 + 0xe));
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


