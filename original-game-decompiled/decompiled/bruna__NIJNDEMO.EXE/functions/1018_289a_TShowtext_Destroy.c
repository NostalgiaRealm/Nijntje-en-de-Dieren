
/* ==== TShowtext_Destroy @ 1018:289a ==== 
 * signature: undefined __stdcall16far TShowtext_Destroy(void)
 * body: 1018:289a-1018:28ce
 */

void __stdcall16far TShowtext_Destroy(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0x8e);
  FUN_1068_38a8((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  TTabButton_Destroy((int)param_1,uVar2,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


