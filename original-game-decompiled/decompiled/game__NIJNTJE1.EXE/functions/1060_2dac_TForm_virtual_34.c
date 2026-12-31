
/* ==== TForm_virtual_34 @ 1060:2dac ==== 
 * signature: undefined __stdcall16far TForm_virtual_34(undefined4 * param_1, undefined1 * param_2)
 * body: 1060:2dac-1060:2e1f
 */

void __stdcall16far TForm_virtual_34(undefined4 *param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 local_a [8];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = FUN_1058_626c(param_1);
  iVar2 = ISICONIC(0x1058,uVar1);
  if (iVar2 == 0) {
    puVar6 = (undefined1 *)CONCAT22(unaff_SS,local_a);
    TWinControl_virtual_34(param_1,puVar6);
    FUN_1070_32c3(8,param_2,puVar6);
  }
  else {
    uVar5 = 0;
    iVar2 = FUN_1060_2cdb(param_1,'\0');
    iVar2 = *(int *)((int)(undefined4 *)param_1 + 0x22) - iVar2;
    iVar3 = FUN_1060_2cdb(param_1,'\x01');
    SETRECT(0x1060,(char)(*(int *)((undefined4 *)param_1 + 9) - iVar3),iVar2,uVar5);
  }
  return;
}


