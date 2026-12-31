
/* ==== TForm_msg_0210 @ 1058:4d5f ==== 
 * signature: undefined __stdcall16far TForm_msg_0210(void)
 * body: 1058:4d5f-1058:4d9a
 */

void __stdcall16far TForm_msg_0210(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  TWinControl_msg_0210(iVar3,uVar4,(undefined2)param_2,param_2._2_2_);
  if (*(int *)(iVar3 + 0x11a) != 0 || *(int *)(iVar3 + 0x11c) != 0) {
    puVar2 = (undefined4 *)*(undefined4 *)(iVar3 + 0x11a);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x14);
    (*(code *)*puVar1)(0x1050,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),(undefined2)param_2,
                       param_2._2_2_);
  }
  return;
}


