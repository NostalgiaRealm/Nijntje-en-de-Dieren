
/* ==== TPrinter_Destroy @ 1020:2c5e ==== 
 * signature: undefined __stdcall16far TPrinter_Destroy(void)
 * body: 1020:2c5e-1020:2cd5
 */

void __stdcall16far TPrinter_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0x18) != '\0') {
    FUN_1020_2f0f(iVar1,uVar2);
  }
  FUN_1020_2cd6(iVar1,uVar2,0);
  FUN_1020_35c3(iVar1,uVar2);
  FUN_1020_3643(iVar1,uVar2);
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 4),(int)((ulong)*(undefined4 *)(iVar1 + 4) >> 0x10));
  if (*(int *)(iVar1 + 0x23) != 0) {
    FREELIBRARY(0x1068,*(undefined2 *)(iVar1 + 0x23));
  }
  TClipboard_Destroy(iVar1,uVar2,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


