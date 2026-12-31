
/* ==== TCommonDialogList_Destroy @ 1030:003c ==== 
 * signature: undefined __stdcall16far TCommonDialogList_Destroy(void)
 * body: 1030:003c-1030:0081
 */

void __stdcall16far TCommonDialogList_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0xc) != 0 || *(int *)(iVar1 + 0xe) != 0) {
    UNHOOKWINDOWSHOOKEX();
    *(undefined2 *)(iVar1 + 0xc) = 0;
    *(undefined2 *)(iVar1 + 0xe) = 0;
  }
  THandleCache_Destroy(iVar1,uVar2,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


