
/* ==== TWinControl_msg_0104 @ 1050:5085 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0104(void)
 * body: 1050:5085-1050:50b0
 */

void __stdcall16far TWinControl_msg_0104(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  cVar2 = FUN_1050_4f51((undefined4 *)param_1,uVar4,(int)param_2,uVar3);
  if (cVar2 == '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + -0x10);
    (*(code *)*puVar1)(0x1050,(undefined4 *)param_1,uVar4,(int)param_2,uVar3);
  }
  return;
}


