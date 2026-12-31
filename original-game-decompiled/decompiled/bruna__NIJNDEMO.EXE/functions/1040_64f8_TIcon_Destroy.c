
/* ==== TIcon_Destroy @ 1040:64f8 ==== 
 * signature: undefined __stdcall16far TIcon_Destroy(void)
 * body: 1040:64f8-1040:6524
 */

void __stdcall16far TIcon_Destroy(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  FUN_1040_53b6((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  TClipboard_Destroy((int)param_1,uVar2,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


