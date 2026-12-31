
/* ==== TWinControl_msg_2104 @ 1050:5b9a ==== 
 * signature: undefined __stdcall16far TWinControl_msg_2104(void)
 * body: 1050:5b9a-1050:5bc2
 */

void __stdcall16far TWinControl_msg_2104(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  cVar1 = FUN_1050_58ed((int)param_1,(int)((ulong)param_1 >> 0x10),iVar2,uVar3);
  if (cVar1 != '\0') {
    *(undefined2 *)(iVar2 + 8) = 1;
    *(undefined2 *)(iVar2 + 10) = 0;
  }
  return;
}


