
/* ==== FUN_1030_539a @ 1030:539a ==== 
 * signature: undefined __stdcall16far FUN_1030_539a(undefined4 * param_1, int param_2)
 * body: 1030:539a-1030:53ff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1030_539a(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  char *unaff_CS;
  
  if (*(int *)(param_1 + 8) != 0) {
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    iVar1 = GETMENU();
    if (*(int *)(param_1 + 8) != iVar1) {
      unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
      SETMENU((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 8));
    }
  }
  uVar2 = (undefined2)((ulong)_DAT_1058_6802 >> 0x10);
  if (((undefined4 *)*(int *)((int)_DAT_1058_6802 + 0x1e) == param_1) &&
     (*(int *)((int)_DAT_1058_6802 + 0x20) == param_2)) {
    WINHELP(unaff_CS,0,0,2,0,0);
  }
  FUN_1028_8f02(param_1,param_2);
  return;
}


