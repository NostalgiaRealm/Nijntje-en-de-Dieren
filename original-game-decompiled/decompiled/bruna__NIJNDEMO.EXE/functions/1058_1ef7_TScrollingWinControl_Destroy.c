
/* ==== TScrollingWinControl_Destroy @ 1058:1ef7 ==== 
 * signature: undefined __stdcall16far TScrollingWinControl_Destroy(void)
 * body: 1058:1ef7-1058:1f33
 */

void __stdcall16far TScrollingWinControl_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0xd8),
                (int)((ulong)*(undefined4 *)(iVar1 + 0xd8) >> 0x10));
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0xdc),
                (int)((ulong)*(undefined4 *)(iVar1 + 0xdc) >> 0x10));
  TTabPage_Destroy(iVar1,uVar2,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


