
/* ==== TForm_msg_0002 @ 1058:4965 ==== 
 * signature: undefined __stdcall16far TForm_msg_0002(void)
 * body: 1058:4965-1058:49d1
 */

void __stdcall16far TForm_msg_0002(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if ((*(int *)(iVar3 + 0x100) != 0 || *(int *)(iVar3 + 0x102) != 0) &&
     (*(char *)(iVar3 + 0xf2) != '\x01')) {
    FUN_1050_61ac(iVar3,uVar4);
    SETMENU(0x1050,0);
    unaff_CS = 0x1048;
    FUN_1048_1db6((int)*(undefined4 *)(iVar3 + 0x100),
                  (int)((ulong)*(undefined4 *)(iVar3 + 0x100) >> 0x10),0);
  }
  if (*(int *)(iVar3 + 0x11a) != 0 || *(int *)(iVar3 + 0x11c) != 0) {
    puVar2 = (undefined4 *)*(undefined4 *)(iVar3 + 0x11a);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x10);
    (*(code *)*puVar1)(unaff_CS,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),0);
  }
  TWinControl_msg_0002(iVar3,uVar4,param_2,param_3);
  return;
}


