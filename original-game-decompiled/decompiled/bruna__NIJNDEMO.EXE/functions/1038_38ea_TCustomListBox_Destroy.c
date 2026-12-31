
/* ==== TCustomListBox_Destroy @ 1038:38ea ==== 
 * signature: undefined __stdcall16far TCustomListBox_Destroy(void)
 * body: 1038:38ea-1038:3935
 */

void __stdcall16far TCustomListBox_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0xdd),
                (int)((ulong)*(undefined4 *)(iVar1 + 0xdd) >> 0x10));
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0xd8),
                (int)((ulong)*(undefined4 *)(iVar1 + 0xd8) >> 0x10));
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0xea),
                (int)((ulong)*(undefined4 *)(iVar1 + 0xea) >> 0x10));
  TTabPage_Destroy(iVar1,uVar2,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


