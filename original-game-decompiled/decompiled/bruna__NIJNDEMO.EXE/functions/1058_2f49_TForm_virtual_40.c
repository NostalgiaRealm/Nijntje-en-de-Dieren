
/* ==== TForm_virtual_40 @ 1058:2f49 ==== 
 * signature: undefined __stdcall16far TForm_virtual_40(void)
 * body: 1058:2f49-1058:307c
 */

void __stdcall16far TForm_virtual_40(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined4 uVar6;
  long lVar7;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  piVar2 = (int *)param_2;
  iVar1 = *param_2;
  if (((iVar1 == 0xc) || (iVar1 == 0x85)) || (iVar1 == 0x86)) {
    cVar3 = FUN_1050_63ed((int)param_1,param_1._2_2_);
    if (((cVar3 != '\0') && (*(char *)((int)param_1 + 0xed) == '\x03')) &&
       ((*(char *)((int)param_1 + 0xa5) != '\0' &&
        (DAT_1070_08c4 != (code *)0x0 || DAT_1070_08c6 != 0)))) {
      uVar4 = FUN_1050_61ac((int)param_1,param_1._2_2_);
      uVar6 = (*DAT_1070_08c4)(0x1050,piVar2[2],piVar2[3],piVar2[1],*param_2,uVar4);
      piVar2[4] = (int)uVar6;
      piVar2[5] = (int)((ulong)uVar6 >> 0x10);
      return;
    }
  }
  else if (((iVar1 == 6) || (iVar1 == 7)) || (iVar1 == 8)) {
    if (DAT_1070_08d0 == '\0') {
      return;
    }
    if ((*param_2 == 7) && ((*(byte *)((int)param_1 + 0x18) & 0x10) == 0)) {
      local_4 = 0;
      if (*(char *)((int)param_1 + 0xf2) == '\x02') {
        unaff_CS = 0x1058;
        lVar7 = FUN_1058_3215((int)param_1,param_1._2_2_);
        if (lVar7 != 0) {
          uVar6 = FUN_1058_3215((int)param_1,param_1._2_2_);
          unaff_CS = 0x1050;
          local_4 = FUN_1050_61ac(uVar6);
        }
      }
      else if ((*(int *)((int)param_1 + 0xe4) != 0 || *(int *)((int)param_1 + 0xe6) != 0) &&
              ((*(int *)((int)param_1 + 0xe6) != param_1._2_2_ ||
               (*(int *)((int)param_1 + 0xe4) != (int)param_1)))) {
        unaff_CS = 0x1050;
        local_4 = FUN_1050_61ac((int)*(undefined4 *)((int)param_1 + 0xe4),
                                (int)((ulong)*(undefined4 *)((int)param_1 + 0xe4) >> 0x10));
      }
      if (local_4 != 0) {
        SETFOCUS(unaff_CS,local_4);
        return;
      }
    }
  }
  TWinControl_virtual_40((int)param_1,param_1._2_2_,piVar2,uVar5);
  return;
}


