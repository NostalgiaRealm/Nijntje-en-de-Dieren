
/* ==== TForm_WMSysCommand @ 1058:4db9 ==== 
 * signature: undefined __stdcall16far TForm_WMSysCommand(void)
 * body: 1058:4db9-1058:4e3e
 */

void __stdcall16far TForm_WMSysCommand(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  if ((((*(uint *)((int)param_2 + 2) & 0xfff0) == 0xf020) &&
      (uVar4 = (undefined2)((ulong)DAT_1070_1580 >> 0x10), iVar2 = (int)DAT_1070_1580,
      *(int *)(iVar2 + 0x22) == param_1._2_2_)) &&
     ((undefined4 *)*(int *)(iVar2 + 0x20) == (undefined4 *)param_1)) {
    FUN_1058_6a26(iVar2,uVar4);
  }
  else if ((((*(byte *)((undefined4 *)param_1 + 6) & 0x10) == 0) &&
           (*(char *)((int)(undefined4 *)param_1 + 0xf2) != '\x01')) &&
          ((*(int *)((undefined4 *)param_1 + 0x40) != 0 ||
            *(int *)((int)(undefined4 *)param_1 + 0x102) != 0 &&
           (*(char *)((int)((undefined4 *)param_1)[0x40] + 0x2a) == '\0')))) {
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)();
  }
  else {
    TWinControl_WMSysCommand((undefined4 *)param_1,param_1._2_2_,(int)param_2,uVar3);
  }
  return;
}


