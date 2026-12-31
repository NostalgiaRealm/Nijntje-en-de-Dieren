
/* ==== EPrinter_Destroy @ 1068:13d6 ==== 
 * signature: undefined __stdcall16far EPrinter_Destroy(void)
 * body: 1068:13d6-1068:13f7
 */

void __stdcall16far EPrinter_Destroy(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1068_0548(*(undefined2 *)((int)param_1 + 4),*(undefined2 *)((int)param_1 + 6));
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


