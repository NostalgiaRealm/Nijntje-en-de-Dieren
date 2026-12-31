
/* ==== TCustomPanel_Destroy @ 1050:6bcf ==== 
 * signature: undefined __stdcall16far TCustomPanel_Destroy(void)
 * body: 1050:6bcf-1050:6bfc
 */

void __stdcall16far TCustomPanel_Destroy(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0xd8);
  FUN_1068_38a8((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  TTabPage_Destroy((int)param_1,uVar2,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


