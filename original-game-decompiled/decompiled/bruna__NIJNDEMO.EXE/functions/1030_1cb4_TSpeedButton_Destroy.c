
/* ==== TSpeedButton_Destroy @ 1030:1cb4 ==== 
 * signature: undefined __stdcall16far TSpeedButton_Destroy(void)
 * body: 1030:1cb4-1030:1cff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far TSpeedButton_Destroy(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0x90);
  FUN_1068_38a8((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  DAT_1070_146a = DAT_1070_146a + -1;
  if (DAT_1070_146a == 0) {
    FUN_1068_38a8((int)_DAT_1070_1466,(int)((ulong)_DAT_1070_1466 >> 0x10));
    _DAT_1070_1466 = 0;
  }
  TTabButton_Destroy((int)param_1,uVar2,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


