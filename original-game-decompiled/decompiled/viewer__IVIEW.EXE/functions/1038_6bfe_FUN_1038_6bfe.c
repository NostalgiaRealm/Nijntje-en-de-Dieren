
/* ==== FUN_1038_6bfe @ 1038:6bfe ==== 
 * signature: undefined __stdcall16far FUN_1038_6bfe(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1038:6bfe-1038:6c67
 */

void __stdcall16far FUN_1038_6bfe(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  uint extraout_DX;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  if (param_2 == 0) {
    FUN_1028_a34e(param_1);
  }
  else {
    GETWINDOWLONG(unaff_CS,0xfff0);
    uVar3 = (undefined2)((ulong)param_3 >> 0x10);
    if ((extraout_DX & 0x20) != 0) {
      iVar2 = DAT_1058_82aa;
      if ((extraout_DX & 0x80) != 0) {
        iVar2 = DAT_1058_82aa + -1;
      }
      piVar1 = (int *)((int)param_3 + 4);
      *piVar1 = *piVar1 + iVar2;
    }
    if ((extraout_DX & 0x10) != 0) {
      iVar2 = DAT_1058_82ac;
      if ((extraout_DX & 0x80) != 0) {
        iVar2 = DAT_1058_82ac + -1;
      }
      piVar1 = (int *)((int)param_3 + 6);
      *piVar1 = *piVar1 + iVar2;
    }
  }
  return;
}


