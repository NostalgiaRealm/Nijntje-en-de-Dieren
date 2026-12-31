
/* ==== TApplication_Destroy @ 1058:6208 ==== 
 * signature: undefined __stdcall16far TApplication_Destroy(void)
 * body: 1058:6208-1058:6272
 */

void __stdcall16far TApplication_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined1 *)(iVar1 + 0x5a) = 0;
  TComponent_Destroy(iVar1,uVar2,0);
  if (DAT_1070_0bdc != 0) {
    if (*(int *)(iVar1 + 0x1a) != 0) {
      DESTROYWINDOW(0x1060,*(undefined2 *)(iVar1 + 0x1a));
    }
  }
  if (*(int *)(iVar1 + 0x1c) != 0 || *(int *)(iVar1 + 0x1e) != 0) {
    FUN_1058_150c(*(undefined2 *)(iVar1 + 0x1c),*(undefined2 *)(iVar1 + 0x1e));
  }
  FUN_1058_139b();
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0x5b),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x5b) >> 0x10));
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


