
/* ==== TForm_WMPaint @ 1058:4714 ==== 
 * signature: undefined __stdcall16far TForm_WMPaint(void)
 * body: 1058:4714-1058:4784
 */

void __stdcall16far TForm_WMPaint(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined1 local_24 [32];
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar3 = (undefined2)param_1;
  uVar1 = FUN_1050_61ac(uVar3,uVar4);
  iVar2 = ISICONIC(0x1050,uVar1);
  if (iVar2 == 0) {
    FUN_1050_467e(uVar3,uVar4,(int)param_2,(int)((ulong)param_2 >> 0x10));
  }
  else {
    uVar1 = FUN_1050_61ac(uVar3,uVar4);
    local_4 = BEGINPAINT(0x1050,local_24,unaff_SS,uVar1);
    uVar6 = 0;
    uVar5 = 0;
    uVar1 = FUN_1058_4653(uVar3,uVar4);
    DRAWICON(0x1058,uVar1,uVar5,uVar6);
    FUN_1050_61ac(uVar3,uVar4);
    ENDPAINT(0x1050,local_24,unaff_SS);
  }
  return;
}


