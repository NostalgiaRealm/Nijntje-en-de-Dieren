
/* ==== FUN_1030_c774 @ 1030:c774 ==== 
 * signature: undefined __stdcall16far FUN_1030_c774(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, uint param_5)
 * body: 1030:c774-1030:c7fe
 */

void __stdcall16far
FUN_1030_c774(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             uint param_5)

{
  char cVar1;
  int iVar2;
  int local_6;
  int local_4;
  
  GETCURSORPOS();
  iVar2 = GETKEYSTATE((char *)s_Show_Status_Bar_1058_1326 + 2,0x11);
  if (iVar2 < 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0x10;
  }
  if (param_5 == 0x28) {
    local_4 = iVar2 + local_4;
LAB_1030_c7f5:
    SETCURSORPOS((char *)s_Show_Status_Bar_1058_1326 + 2,local_4,local_6);
  }
  else {
    if (0x28 < param_5) {
LAB_1030_c7b4:
      FUN_1028_8f02(param_1,param_2);
      return;
    }
    cVar1 = (char)param_5;
    if (cVar1 == '\r') {
      iVar2 = 1;
    }
    else {
      if (cVar1 != '\x1b') {
        if (cVar1 == '%') {
          local_6 = -(iVar2 - local_6);
        }
        else if (cVar1 == '&') {
          local_4 = -(iVar2 - local_4);
        }
        else {
          if (cVar1 != '\'') goto LAB_1030_c7b4;
          local_6 = iVar2 + local_6;
        }
        goto LAB_1030_c7f5;
      }
      iVar2 = 0;
    }
    FUN_1030_b63c(param_1,param_2,iVar2);
  }
  return;
}


