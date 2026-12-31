
/* ==== TfrmMenu_FormKeyUp @ 1000:2f5d ==== 
 * signature: undefined __stdcall16far TfrmMenu_FormKeyUp(void)
 * body: 1000:2f5d-1000:3063
 */

void __stdcall16far TfrmMenu_FormKeyUp(undefined4 param_1,byte param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1068_27e3();
  iVar2 = (int)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (((*param_3 == 0x70) && ((param_2 & 1) != 0)) && ((param_2 & 2) != 0)) {
    FUN_1058_575a((int)DAT_1070_1396,(int)((ulong)DAT_1070_1396 >> 0x10));
    FUN_1000_2c6f(iVar2,uVar3);
  }
  else if (DAT_1070_1423 != '\x03') {
    if (DAT_1070_1423 == '\0') {
      if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1a4) + 0x1a) == '\0') {
        FUN_1000_323d(iVar2,uVar3);
      }
    }
    else if (DAT_1070_1423 == '\x01') {
      if (*param_3 == 0x20) {
        FUN_1000_323d(iVar2,uVar3);
      }
    }
    else if (DAT_1070_1423 == '\x02') {
      iVar1 = *param_3;
      if (iVar1 == 0x20) {
        FUN_1000_323d(iVar2,uVar3);
      }
      else if (iVar1 == 0x25) {
        if (DAT_1070_1424 != '\0') {
          DAT_1070_1390 = DAT_1070_1390 + -1;
        }
        if (DAT_1070_1390 < 1) {
          DAT_1070_1390 = 4;
        }
        FUN_1000_32db(iVar2,uVar3);
      }
      else if (iVar1 == 0x27) {
        if (DAT_1070_1424 != '\0') {
          DAT_1070_1390 = DAT_1070_1390 + 1;
        }
        if (4 < DAT_1070_1390) {
          DAT_1070_1390 = 1;
        }
        FUN_1000_32db(iVar2,uVar3);
      }
      else if ((iVar1 != 0x26) && (iVar1 == 0x28)) {
        FUN_1000_30b5(iVar2,uVar3);
      }
    }
  }
  return;
}


