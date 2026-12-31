
/* ==== TfrmMenu_FormKeyUp @ 1008:342e ==== 
 * signature: undefined __stdcall16far TfrmMenu_FormKeyUp(undefined4 * param_1, byte param_2, int * param_3)
 * body: 1008:342e-1008:35c3
 */

void __stdcall16far TfrmMenu_FormKeyUp(undefined4 *param_1,byte param_2,int *param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  FUN_1070_288e();
  if (((*param_3 == 0x70) && ((param_2 & 1) != 0)) && ((param_2 & 2) != 0)) {
    puVar3 = (undefined4 *)
             TForm_virtual_2c((undefined4 *)&UNK_1010_2708,'\x01',(undefined4 *)param_1,
                              param_1._2_2_);
    uVar2 = FUN_1058_626c(puVar3);
    SETSYSMODALWINDOW(0x58,uVar2);
    FUN_1070_3953(puVar3);
    FUN_1058_1c77((undefined4 *)((undefined4 *)DAT_1078_14b2)[0x79],'\0');
    FUN_1060_5743(DAT_1078_14b2);
    FUN_1008_2e4e(param_1);
    if (DAT_1078_1625 != '\0') {
      uVar2 = FUN_1058_626c(DAT_1078_1490);
      SETSYSMODALWINDOW(0x1058,uVar2);
    }
  }
  else if (DAT_1078_1635 != '\x03') {
    if (DAT_1078_1635 == '\0') {
      if (*(char *)((int)((undefined4 *)param_1)[0x69] + 0x1a) == '\0') {
        FUN_1008_386e(param_1);
      }
    }
    else if (DAT_1078_1635 == '\x01') {
      if ((*param_3 == 0x20) && (*(char *)((int)((undefined4 *)param_1)[0x69] + 0x1a) == '\0')) {
        FUN_1008_386e(param_1);
      }
    }
    else if (DAT_1078_1635 == '\x02') {
      iVar1 = *param_3;
      if (iVar1 == 0x20) {
        if (*(char *)((int)((undefined4 *)param_1)[0x69] + 0x1a) == '\0') {
          FUN_1008_386e(param_1);
        }
      }
      else if (iVar1 == 0x25) {
        if (DAT_1078_1637 != '\0') {
          DAT_1078_1494 = DAT_1078_1494 + -1;
        }
        if (DAT_1078_1494 < 1) {
          DAT_1078_1494 = 4;
        }
        FUN_1008_390c(param_1);
      }
      else if (iVar1 == 0x27) {
        if (DAT_1078_1637 != '\0') {
          DAT_1078_1494 = DAT_1078_1494 + 1;
        }
        if (4 < DAT_1078_1494) {
          DAT_1078_1494 = 1;
        }
        FUN_1008_390c(param_1);
      }
      else if (((iVar1 != 0x26) && (iVar1 == 0x28)) && (DAT_1078_1624 != '\0')) {
        FUN_1008_362a(param_1);
      }
    }
  }
  return;
}


